project('c-algorithms-lib', 'c',
  version : '0.1.0',
  default_options : [
    'c_std=c11',
    'warning_level=3',
    'werror=true',
    'buildtype=debug'
  ]
)

inc = include_directories('include')

public_headers = files(
  'include/calgo/status.h',
  'include/calgo/linear_search.h'
)

lib_sources = files(
  'src/status.c',
  'src/linear_search.c'
)

calgo_lib = library('calgo',
  lib_sources,
  include_directories : inc
)

unity_dep = dependency('unity', fallback : ['unity', 'unity_dep'])

test_exe = executable('test_linear_search',
  'tests/test_linear_search.c',
  include_directories : inc,
  link_with : calgo_lib,
  dependencies : [unity_dep]
)

test('test_linear_search', test_exe)