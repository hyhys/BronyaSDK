#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUADLL_LUA_CTOR_OFFSET UNITYSDK_OFFSET(0x16678EA0)
#define XLUA_LUADLL_LUA_CCTOR_OFFSET UNITYSDK_OFFSET(0x16678EB0)
#define XLUA_LUADLL_LUA_XLUA_REPORT_TABLE_SIZE_OFFSET UNITYSDK_OFFSET(0x166731B0)
#define XLUA_LUADLL_LUA_XLUA_REPORT_OBJECT_RELATIONSHIP_OFFSET UNITYSDK_OFFSET(0x166731C0)
#define XLUA_LUADLL_LUA_XLUA_REGISTRY_POINTER_OFFSET UNITYSDK_OFFSET(0x166731D0)
#define XLUA_LUADLL_LUA_XLUA_GLOBAL_POINTER_OFFSET UNITYSDK_OFFSET(0x166731E0)
#define XLUA_LUADLL_LUA_LUAL_TRACEBACK_OFFSET UNITYSDK_OFFSET(0x166731F0)
#define XLUA_LUADLL_LUA_LUAOPEN_PROTOLUA_OFFSET UNITYSDK_OFFSET(0x166732A0)
#define XLUA_LUADLL_LUA_LUA_TOTHREAD_OFFSET UNITYSDK_OFFSET(0x166732B0)
#define XLUA_LUADLL_LUA_XLUA_GET_LIB_VERSION_OFFSET UNITYSDK_OFFSET(0x16673340)
#define XLUA_LUADLL_LUA_LUA_GC_OFFSET UNITYSDK_OFFSET(0x166733C0)
#define XLUA_LUADLL_LUA_LUA_GETUPVALUE_OFFSET UNITYSDK_OFFSET(0x16673450)
#define XLUA_LUADLL_LUA_LUA_SETUPVALUE_OFFSET UNITYSDK_OFFSET(0x166734E0)
#define XLUA_LUADLL_LUA_LUA_PUSHTHREAD_OFFSET UNITYSDK_OFFSET(0x16673570)
#define XLUA_LUADLL_LUA_LUA_ISFUNCTION_OFFSET UNITYSDK_OFFSET(0x166735F0)
#define XLUA_LUADLL_LUA_LUA_ISLIGHTUSERDATA_OFFSET UNITYSDK_OFFSET(0x16673710)
#define XLUA_LUADLL_LUA_LUA_ISTABLE_OFFSET UNITYSDK_OFFSET(0x166737A0)
#define XLUA_LUADLL_LUA_LUA_ISTHREAD_OFFSET UNITYSDK_OFFSET(0x16673830)
#define XLUA_LUADLL_LUA_LUAL_ERROR_OFFSET UNITYSDK_OFFSET(0x166738C0)
#define XLUA_LUADLL_LUA_LUA_SETFENV_OFFSET UNITYSDK_OFFSET(0x16673A00)
#define XLUA_LUADLL_LUA_LUAL_NEWSTATE_OFFSET UNITYSDK_OFFSET(0x16673A90)
#define XLUA_LUADLL_LUA_LUA_CLOSE_OFFSET UNITYSDK_OFFSET(0x16673B10)
#define XLUA_LUADLL_LUA_LUAOPEN_XLUA_OFFSET UNITYSDK_OFFSET(0x16673B90)
#define XLUA_LUADLL_LUA_LUAL_OPENLIBS_OFFSET UNITYSDK_OFFSET(0x16673C10)
#define XLUA_LUADLL_LUA_XLUA_OBJLEN_OFFSET UNITYSDK_OFFSET(0x16673C90)
#define XLUA_LUADLL_LUA_LUA_CREATETABLE_OFFSET UNITYSDK_OFFSET(0x16673D20)
#define XLUA_LUADLL_LUA_LUA_NEWTABLE_OFFSET UNITYSDK_OFFSET(0x16673DB0)
#define XLUA_LUADLL_LUA_XLUA_GETGLOBAL_OFFSET UNITYSDK_OFFSET(0x16673E30)
#define XLUA_LUADLL_LUA_XLUA_SETGLOBAL_OFFSET UNITYSDK_OFFSET(0x16673ED0)
#define XLUA_LUADLL_LUA_XLUA_GETLOADERS_OFFSET UNITYSDK_OFFSET(0x16673F70)
#define XLUA_LUADLL_LUA_LUA_SETTOP_OFFSET UNITYSDK_OFFSET(0x16672CD0)
#define XLUA_LUADLL_LUA_LUA_POP_OFFSET UNITYSDK_OFFSET(0x16673060)
#define XLUA_LUADLL_LUA_LUA_INSERT_OFFSET UNITYSDK_OFFSET(0x16673FF0)
#define XLUA_LUADLL_LUA_LUA_REMOVE_OFFSET UNITYSDK_OFFSET(0x16674070)
#define XLUA_LUADLL_LUA_LUA_RAWGET_OFFSET UNITYSDK_OFFSET(0x166740F0)
#define XLUA_LUADLL_LUA_LUA_RAWSET_OFFSET UNITYSDK_OFFSET(0x16674180)
#define XLUA_LUADLL_LUA_LUA_SETMETATABLE_OFFSET UNITYSDK_OFFSET(0x16674200)
#define XLUA_LUADLL_LUA_LUA_RAWEQUAL_OFFSET UNITYSDK_OFFSET(0x16672C40)
#define XLUA_LUADLL_LUA_LUA_PUSHVALUE_OFFSET UNITYSDK_OFFSET(0x16674290)
#define XLUA_LUADLL_LUA_LUA_REPLACE_OFFSET UNITYSDK_OFFSET(0x16674310)
#define XLUA_LUADLL_LUA_LUA_GETTOP_OFFSET UNITYSDK_OFFSET(0x16672B10)
#define XLUA_LUADLL_LUA_LUA_TYPE_OFFSET UNITYSDK_OFFSET(0x16673680)
#define XLUA_LUADLL_LUA_LUA_ISNIL_OFFSET UNITYSDK_OFFSET(0x16674390)
#define XLUA_LUADLL_LUA_LUA_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x16674420)
#define XLUA_LUADLL_LUA_LUA_ISBOOLEAN_OFFSET UNITYSDK_OFFSET(0x166744B0)
#define XLUA_LUADLL_LUA_LUAL_REF_OFFSET UNITYSDK_OFFSET(0x16674540)
#define XLUA_LUADLL_LUA_LUAL_REF_OFFSET_2 UNITYSDK_OFFSET(0x166745D0)
#define XLUA_LUADLL_LUA_XLUA_RAWGETI_OFFSET UNITYSDK_OFFSET(0x166746B0)
#define XLUA_LUADLL_LUA_XLUA_RAWSETI_OFFSET UNITYSDK_OFFSET(0x16674740)
#define XLUA_LUADLL_LUA_LUA_GETREF_OFFSET UNITYSDK_OFFSET(0x16672B90)
#define XLUA_LUADLL_LUA_PCALL_PREPARE_OFFSET UNITYSDK_OFFSET(0x166747D0)
#define XLUA_LUADLL_LUA_LUAL_UNREF_OFFSET UNITYSDK_OFFSET(0x16674860)
#define XLUA_LUADLL_LUA_LUA_UNREF_OFFSET UNITYSDK_OFFSET(0x166748F0)
#define XLUA_LUADLL_LUA_LUA_ISSTRING_OFFSET UNITYSDK_OFFSET(0x166749A0)
#define XLUA_LUADLL_LUA_LUA_ISINTEGER_OFFSET UNITYSDK_OFFSET(0x16674A30)
#define XLUA_LUADLL_LUA_LUA_PUSHNIL_OFFSET UNITYSDK_OFFSET(0x16674AC0)
#define XLUA_LUADLL_LUA_LUA_PUSHSTDCALLCFUNCTION_OFFSET UNITYSDK_OFFSET(0x16674B40)
#define XLUA_LUADLL_LUA_XLUA_UPVALUEINDEX_OFFSET UNITYSDK_OFFSET(0x16674C70)
#define XLUA_LUADLL_LUA_LUA_PCALL_OFFSET UNITYSDK_OFFSET(0x16674CF0)
#define XLUA_LUADLL_LUA_LUA_TONUMBER_OFFSET UNITYSDK_OFFSET(0x16674D90)
#define XLUA_LUADLL_LUA_XLUA_TOINTEGER_OFFSET UNITYSDK_OFFSET(0x16674E10)
#define XLUA_LUADLL_LUA_XLUA_TOUINT_OFFSET UNITYSDK_OFFSET(0x16674EA0)
#define XLUA_LUADLL_LUA_LUA_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x16674F30)
#define XLUA_LUADLL_LUA_LUA_TOPOINTER_OFFSET UNITYSDK_OFFSET(0x16672FD0)
#define XLUA_LUADLL_LUA_LUA_TOLSTRING_OFFSET UNITYSDK_OFFSET(0x16674FC0)
#define XLUA_LUADLL_LUA_LUA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16675050)
#define XLUA_LUADLL_LUA_LUA_ATPANIC_OFFSET UNITYSDK_OFFSET(0x166751B0)
#define XLUA_LUADLL_LUA_LUA_PUSHNUMBER_OFFSET UNITYSDK_OFFSET(0x16675240)
#define XLUA_LUADLL_LUA_LUA_PUSHBOOLEAN_OFFSET UNITYSDK_OFFSET(0x166752D0)
#define XLUA_LUADLL_LUA_XLUA_PUSHINTEGER_OFFSET UNITYSDK_OFFSET(0x16675350)
#define XLUA_LUADLL_LUA_XLUA_PUSHUINT_OFFSET UNITYSDK_OFFSET(0x166753D0)
#define XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET UNITYSDK_OFFSET(0x16675450)
#define XLUA_LUADLL_LUA_XLUA_PUSHLSTRING_OFFSET UNITYSDK_OFFSET(0x16675840)
#define XLUA_LUADLL_LUA_XLUA_PUSHASCIISTRING_OFFSET UNITYSDK_OFFSET(0x166758D0)
#define XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET_2 UNITYSDK_OFFSET(0x16675B60)
#define XLUA_LUADLL_LUA_LUA_PUSHFIXSTRING_OFFSET UNITYSDK_OFFSET(0x16675C60)
#define XLUA_LUADLL_LUA_LUA_TOBYTES_OFFSET UNITYSDK_OFFSET(0x16675D60)
#define XLUA_LUADLL_LUA_LUAL_NEWMETATABLE_OFFSET UNITYSDK_OFFSET(0x16675EB0)
#define XLUA_LUADLL_LUA_XLUA_PGETTABLE_OFFSET UNITYSDK_OFFSET(0x16675F50)
#define XLUA_LUADLL_LUA_XLUA_PSETTABLE_OFFSET UNITYSDK_OFFSET(0x16675FE0)
#define XLUA_LUADLL_LUA_LUAL_GETMETATABLE_OFFSET UNITYSDK_OFFSET(0x16676070)
#define XLUA_LUADLL_LUA_XLUAL_LOADBUFFER_OFFSET UNITYSDK_OFFSET(0x16676120)
#define XLUA_LUADLL_LUA_LUAL_LOADBUFFER_OFFSET UNITYSDK_OFFSET(0x166761E0)
#define XLUA_LUADLL_LUA_XLUA_TOCSOBJ_SAFE_OFFSET UNITYSDK_OFFSET(0x16676340)
#define XLUA_LUADLL_LUA_XLUA_TOCSOBJ_FAST_OFFSET UNITYSDK_OFFSET(0x166763D0)
#define XLUA_LUADLL_LUA_LUA_ERROR_OFFSET UNITYSDK_OFFSET(0x16676460)
#define XLUA_LUADLL_LUA_LUA_CHECKSTACK_OFFSET UNITYSDK_OFFSET(0x16676560)
#define XLUA_LUADLL_LUA_LUA_NEXT_OFFSET UNITYSDK_OFFSET(0x166765F0)
#define XLUA_LUADLL_LUA_LUA_PUSHLIGHTUSERDATA_OFFSET UNITYSDK_OFFSET(0x16676680)
#define XLUA_LUADLL_LUA_LUA_NEWUSERDATADTOR_OFFSET UNITYSDK_OFFSET(0x16676700)
#define XLUA_LUADLL_LUA_XLUA_PUSH_TAG_CSOBJ_OFFSET UNITYSDK_OFFSET(0x16676790)
#define XLUA_LUADLL_LUA_LUA_SETUSERDATADTOR_OFFSET UNITYSDK_OFFSET(0x16676840)
#define XLUA_LUADLL_LUA_LUA_GETUSERDATADTOR_OFFSET UNITYSDK_OFFSET(0x166768D0)
#define XLUA_LUADLL_LUA_XLUAL_SET_CODEGEN_OFFSET UNITYSDK_OFFSET(0x16676960)
#define XLUA_LUADLL_LUA_XLUAL_SET_DEBUG_LEVEL_OFFSET UNITYSDK_OFFSET(0x166769E0)
#define XLUA_LUADLL_LUA_XLUAL_SET_OPTIMIZATION_LEVEL_OFFSET UNITYSDK_OFFSET(0x16676A60)
#define XLUA_LUADLL_LUA_LUA_BEYONDINT_OFFSET UNITYSDK_OFFSET(0x16676AE0)
#define XLUA_LUADLL_LUA_XLUA_TAG_OFFSET UNITYSDK_OFFSET(0x16676B70)
#define XLUA_LUADLL_LUA_LUAL_WHERE_OFFSET UNITYSDK_OFFSET(0x16676BF0)
#define XLUA_LUADLL_LUA_XLUA_TRYGET_CACHEDUD_OFFSET UNITYSDK_OFFSET(0x16676C70)
#define XLUA_LUADLL_LUA_XLUA_PUSHCSOBJ_OFFSET UNITYSDK_OFFSET(0x16676D00)
#define XLUA_LUADLL_LUA_GEN_OBJ_INDEXER_OFFSET UNITYSDK_OFFSET(0x16676DA0)
#define XLUA_LUADLL_LUA_GEN_OBJ_NEWINDEXER_OFFSET UNITYSDK_OFFSET(0x16676E20)
#define XLUA_LUADLL_LUA_GEN_CLS_INDEXER_OFFSET UNITYSDK_OFFSET(0x16676EA0)
#define XLUA_LUADLL_LUA_GEN_CLS_NEWINDEXER_OFFSET UNITYSDK_OFFSET(0x16676F20)
#define XLUA_LUADLL_LUA_GET_ERROR_FUNC_REF_OFFSET UNITYSDK_OFFSET(0x16676FA0)
#define XLUA_LUADLL_LUA_LOAD_ERROR_FUNC_OFFSET UNITYSDK_OFFSET(0x16677020)
#define XLUA_LUADLL_LUA_LUAOPEN_I64LIB_OFFSET UNITYSDK_OFFSET(0x166770B0)
#define XLUA_LUADLL_LUA_LUAOPEN_SOCKET_CORE_OFFSET UNITYSDK_OFFSET(0x16677130)
#define XLUA_LUADLL_LUA_LUA_PUSHINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x16677140)
#define XLUA_LUADLL_LUA_LUA_ISINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x166771C0)
#define XLUA_LUADLL_LUA_LUA_TOINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x16677250)
#define XLUA_LUADLL_LUA_LUA_PUSHUINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x166772E0)
#define XLUA_LUADLL_LUA_LUA_ISUINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x16677360)
#define XLUA_LUADLL_LUA_LUA_TOUINT64_USERDATA_OFFSET UNITYSDK_OFFSET(0x166773F0)
#define XLUA_LUADLL_LUA_LUA_PUSHINT64_OFFSET UNITYSDK_OFFSET(0x16677480)
#define XLUA_LUADLL_LUA_LUA_PUSHUINT64_OFFSET UNITYSDK_OFFSET(0x16677500)
#define XLUA_LUADLL_LUA_LUA_ISINT64_OFFSET UNITYSDK_OFFSET(0x16677580)
#define XLUA_LUADLL_LUA_LUA_ISUINT64_OFFSET UNITYSDK_OFFSET(0x16677610)
#define XLUA_LUADLL_LUA_LUA_TOINT64_OFFSET UNITYSDK_OFFSET(0x166776A0)
#define XLUA_LUADLL_LUA_LUA_TOUINT64_OFFSET UNITYSDK_OFFSET(0x16677730)
#define XLUA_LUADLL_LUA_XLUA_PUSH_CSHARP_FUNCTION_OFFSET UNITYSDK_OFFSET(0x16674BE0)
#define XLUA_LUADLL_LUA_XLUA_CSHARP_STR_ERROR_OFFSET UNITYSDK_OFFSET(0x16673960)
#define XLUA_LUADLL_LUA_XLUA_CSHARP_ERROR_OFFSET UNITYSDK_OFFSET(0x166764E0)
#define XLUA_LUADLL_LUA_XLUA_PACK_INT8_T_OFFSET UNITYSDK_OFFSET(0x166777C0)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_INT8_T_OFFSET UNITYSDK_OFFSET(0x16677850)
#define XLUA_LUADLL_LUA_XLUA_PACK_INT16_T_OFFSET UNITYSDK_OFFSET(0x166778E0)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_INT16_T_OFFSET UNITYSDK_OFFSET(0x16677970)
#define XLUA_LUADLL_LUA_XLUA_PACK_INT32_T_OFFSET UNITYSDK_OFFSET(0x16677A00)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_INT32_T_OFFSET UNITYSDK_OFFSET(0x16677A90)
#define XLUA_LUADLL_LUA_XLUA_PACK_INT64_T_OFFSET UNITYSDK_OFFSET(0x16677B20)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_INT64_T_OFFSET UNITYSDK_OFFSET(0x16677BB0)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT_OFFSET UNITYSDK_OFFSET(0x16677C40)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT_OFFSET UNITYSDK_OFFSET(0x16677CE0)
#define XLUA_LUADLL_LUA_XLUA_PACK_DOUBLE_OFFSET UNITYSDK_OFFSET(0x16677D70)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_DOUBLE_OFFSET UNITYSDK_OFFSET(0x16677E10)
#define XLUA_LUADLL_LUA_XLUA_PUSHSTRUCT_OFFSET UNITYSDK_OFFSET(0x16677EA0)
#define XLUA_LUADLL_LUA_XLUA_PUSHCSTABLE_OFFSET UNITYSDK_OFFSET(0x16677F30)
#define XLUA_LUADLL_LUA_LUA_TOUSERDATA_OFFSET UNITYSDK_OFFSET(0x16677FC0)
#define XLUA_LUADLL_LUA_XLUA_GETTYPEID_OFFSET UNITYSDK_OFFSET(0x16678050)
#define XLUA_LUADLL_LUA_XLUA_GET_REGISTRY_INDEX_OFFSET UNITYSDK_OFFSET(0x166780E0)
#define XLUA_LUADLL_LUA_XLUA_PGETTABLE_BYPATH_OFFSET UNITYSDK_OFFSET(0x16678160)
#define XLUA_LUADLL_LUA_XLUA_PSETTABLE_BYPATH_OFFSET UNITYSDK_OFFSET(0x16678210)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT2_OFFSET UNITYSDK_OFFSET(0x166782C0)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT2_OFFSET UNITYSDK_OFFSET(0x16678370)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT3_OFFSET UNITYSDK_OFFSET(0x16678410)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT3_OFFSET UNITYSDK_OFFSET(0x166784E0)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT4_OFFSET UNITYSDK_OFFSET(0x16678590)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT4_OFFSET UNITYSDK_OFFSET(0x16678690)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT5_OFFSET UNITYSDK_OFFSET(0x16678750)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT5_OFFSET UNITYSDK_OFFSET(0x16678870)
#define XLUA_LUADLL_LUA_XLUA_PACK_FLOAT6_OFFSET UNITYSDK_OFFSET(0x16678940)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT6_OFFSET UNITYSDK_OFFSET(0x16678A80)
#define XLUA_LUADLL_LUA_XLUA_PACK_DECIMAL_OFFSET UNITYSDK_OFFSET(0x16678B60)
#define XLUA_LUADLL_LUA_XLUA_UNPACK_DECIMAL_OFFSET UNITYSDK_OFFSET(0x16678BF0)
#define XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET UNITYSDK_OFFSET(0x16678CB0)
#define XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET_2 UNITYSDK_OFFSET(0x16678D70)
#define XLUA_LUADLL_LUA_XLUA_GL_OFFSET UNITYSDK_OFFSET(0x16678E20)

namespace XLua::LuaDLL {
namespace offsets {
struct Lua_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__lock = 0x37C70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16678EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16678EB0u;
    static constexpr ::std::uintptr_t kRva_xlua_report_table_size = 0x166731B0u;
    static constexpr ::std::uintptr_t kRva_xlua_report_object_relationship = 0x166731C0u;
    static constexpr ::std::uintptr_t kRva_xlua_registry_pointer = 0x166731D0u;
    static constexpr ::std::uintptr_t kRva_xlua_global_pointer = 0x166731E0u;
    static constexpr ::std::uintptr_t kRva_luaL_traceback = 0x166731F0u;
    static constexpr ::std::uintptr_t kRva_luaopen_protolua = 0x166732A0u;
    static constexpr ::std::uintptr_t kRva_lua_tothread = 0x166732B0u;
    static constexpr ::std::uintptr_t kRva_xlua_get_lib_version = 0x16673340u;
    static constexpr ::std::uintptr_t kRva_lua_gc = 0x166733C0u;
    static constexpr ::std::uintptr_t kRva_lua_getupvalue = 0x16673450u;
    static constexpr ::std::uintptr_t kRva_lua_setupvalue = 0x166734E0u;
    static constexpr ::std::uintptr_t kRva_lua_pushthread = 0x16673570u;
    static constexpr ::std::uintptr_t kRva_lua_isfunction = 0x166735F0u;
    static constexpr ::std::uintptr_t kRva_lua_islightuserdata = 0x16673710u;
    static constexpr ::std::uintptr_t kRva_lua_istable = 0x166737A0u;
    static constexpr ::std::uintptr_t kRva_lua_isthread = 0x16673830u;
    static constexpr ::std::uintptr_t kRva_luaL_error = 0x166738C0u;
    static constexpr ::std::uintptr_t kRva_lua_setfenv = 0x16673A00u;
    static constexpr ::std::uintptr_t kRva_luaL_newstate = 0x16673A90u;
    static constexpr ::std::uintptr_t kRva_lua_close = 0x16673B10u;
    static constexpr ::std::uintptr_t kRva_luaopen_xlua = 0x16673B90u;
    static constexpr ::std::uintptr_t kRva_luaL_openlibs = 0x16673C10u;
    static constexpr ::std::uintptr_t kRva_xlua_objlen = 0x16673C90u;
    static constexpr ::std::uintptr_t kRva_lua_createtable = 0x16673D20u;
    static constexpr ::std::uintptr_t kRva_lua_newtable = 0x16673DB0u;
    static constexpr ::std::uintptr_t kRva_xlua_getglobal = 0x16673E30u;
    static constexpr ::std::uintptr_t kRva_xlua_setglobal = 0x16673ED0u;
    static constexpr ::std::uintptr_t kRva_xlua_getloaders = 0x16673F70u;
    static constexpr ::std::uintptr_t kRva_lua_settop = 0x16672CD0u;
    static constexpr ::std::uintptr_t kRva_lua_pop = 0x16673060u;
    static constexpr ::std::uintptr_t kRva_lua_insert = 0x16673FF0u;
    static constexpr ::std::uintptr_t kRva_lua_remove = 0x16674070u;
    static constexpr ::std::uintptr_t kRva_lua_rawget = 0x166740F0u;
    static constexpr ::std::uintptr_t kRva_lua_rawset = 0x16674180u;
    static constexpr ::std::uintptr_t kRva_lua_setmetatable = 0x16674200u;
    static constexpr ::std::uintptr_t kRva_lua_rawequal = 0x16672C40u;
    static constexpr ::std::uintptr_t kRva_lua_pushvalue = 0x16674290u;
    static constexpr ::std::uintptr_t kRva_lua_replace = 0x16674310u;
    static constexpr ::std::uintptr_t kRva_lua_gettop = 0x16672B10u;
    static constexpr ::std::uintptr_t kRva_lua_type = 0x16673680u;
    static constexpr ::std::uintptr_t kRva_lua_isnil = 0x16674390u;
    static constexpr ::std::uintptr_t kRva_lua_isnumber = 0x16674420u;
    static constexpr ::std::uintptr_t kRva_lua_isboolean = 0x166744B0u;
    static constexpr ::std::uintptr_t kRva_luaL_ref = 0x16674540u;
    static constexpr ::std::uintptr_t kRva_luaL_ref_2 = 0x166745D0u;
    static constexpr ::std::uintptr_t kRva_xlua_rawgeti = 0x166746B0u;
    static constexpr ::std::uintptr_t kRva_xlua_rawseti = 0x16674740u;
    static constexpr ::std::uintptr_t kRva_lua_getref = 0x16672B90u;
    static constexpr ::std::uintptr_t kRva_pcall_prepare = 0x166747D0u;
    static constexpr ::std::uintptr_t kRva_luaL_unref = 0x16674860u;
    static constexpr ::std::uintptr_t kRva_lua_unref = 0x166748F0u;
    static constexpr ::std::uintptr_t kRva_lua_isstring = 0x166749A0u;
    static constexpr ::std::uintptr_t kRva_lua_isinteger = 0x16674A30u;
    static constexpr ::std::uintptr_t kRva_lua_pushnil = 0x16674AC0u;
    static constexpr ::std::uintptr_t kRva_lua_pushstdcallcfunction = 0x16674B40u;
    static constexpr ::std::uintptr_t kRva_xlua_upvalueindex = 0x16674C70u;
    static constexpr ::std::uintptr_t kRva_lua_pcall = 0x16674CF0u;
    static constexpr ::std::uintptr_t kRva_lua_tonumber = 0x16674D90u;
    static constexpr ::std::uintptr_t kRva_xlua_tointeger = 0x16674E10u;
    static constexpr ::std::uintptr_t kRva_xlua_touint = 0x16674EA0u;
    static constexpr ::std::uintptr_t kRva_lua_toboolean = 0x16674F30u;
    static constexpr ::std::uintptr_t kRva_lua_topointer = 0x16672FD0u;
    static constexpr ::std::uintptr_t kRva_lua_tolstring = 0x16674FC0u;
    static constexpr ::std::uintptr_t kRva_lua_tostring = 0x16675050u;
    static constexpr ::std::uintptr_t kRva_lua_atpanic = 0x166751B0u;
    static constexpr ::std::uintptr_t kRva_lua_pushnumber = 0x16675240u;
    static constexpr ::std::uintptr_t kRva_lua_pushboolean = 0x166752D0u;
    static constexpr ::std::uintptr_t kRva_xlua_pushinteger = 0x16675350u;
    static constexpr ::std::uintptr_t kRva_xlua_pushuint = 0x166753D0u;
    static constexpr ::std::uintptr_t kRva_lua_pushstring = 0x16675450u;
    static constexpr ::std::uintptr_t kRva_xlua_pushlstring = 0x16675840u;
    static constexpr ::std::uintptr_t kRva_xlua_pushasciistring = 0x166758D0u;
    static constexpr ::std::uintptr_t kRva_lua_pushstring_2 = 0x16675B60u;
    static constexpr ::std::uintptr_t kRva_lua_pushfixstring = 0x16675C60u;
    static constexpr ::std::uintptr_t kRva_lua_tobytes = 0x16675D60u;
    static constexpr ::std::uintptr_t kRva_luaL_newmetatable = 0x16675EB0u;
    static constexpr ::std::uintptr_t kRva_xlua_pgettable = 0x16675F50u;
    static constexpr ::std::uintptr_t kRva_xlua_psettable = 0x16675FE0u;
    static constexpr ::std::uintptr_t kRva_luaL_getmetatable = 0x16676070u;
    static constexpr ::std::uintptr_t kRva_xluaL_loadbuffer = 0x16676120u;
    static constexpr ::std::uintptr_t kRva_luaL_loadbuffer = 0x166761E0u;
    static constexpr ::std::uintptr_t kRva_xlua_tocsobj_safe = 0x16676340u;
    static constexpr ::std::uintptr_t kRva_xlua_tocsobj_fast = 0x166763D0u;
    static constexpr ::std::uintptr_t kRva_lua_error = 0x16676460u;
    static constexpr ::std::uintptr_t kRva_lua_checkstack = 0x16676560u;
    static constexpr ::std::uintptr_t kRva_lua_next = 0x166765F0u;
    static constexpr ::std::uintptr_t kRva_lua_pushlightuserdata = 0x16676680u;
    static constexpr ::std::uintptr_t kRva_lua_newuserdatadtor = 0x16676700u;
    static constexpr ::std::uintptr_t kRva_xlua_push_tag_csobj = 0x16676790u;
    static constexpr ::std::uintptr_t kRva_lua_setuserdatadtor = 0x16676840u;
    static constexpr ::std::uintptr_t kRva_lua_getuserdatadtor = 0x166768D0u;
    static constexpr ::std::uintptr_t kRva_xluaL_set_codegen = 0x16676960u;
    static constexpr ::std::uintptr_t kRva_xluaL_set_debug_level = 0x166769E0u;
    static constexpr ::std::uintptr_t kRva_xluaL_set_optimization_level = 0x16676A60u;
    static constexpr ::std::uintptr_t kRva_lua_beyondint = 0x16676AE0u;
    static constexpr ::std::uintptr_t kRva_xlua_tag = 0x16676B70u;
    static constexpr ::std::uintptr_t kRva_luaL_where = 0x16676BF0u;
    static constexpr ::std::uintptr_t kRva_xlua_tryget_cachedud = 0x16676C70u;
    static constexpr ::std::uintptr_t kRva_xlua_pushcsobj = 0x16676D00u;
    static constexpr ::std::uintptr_t kRva_gen_obj_indexer = 0x16676DA0u;
    static constexpr ::std::uintptr_t kRva_gen_obj_newindexer = 0x16676E20u;
    static constexpr ::std::uintptr_t kRva_gen_cls_indexer = 0x16676EA0u;
    static constexpr ::std::uintptr_t kRva_gen_cls_newindexer = 0x16676F20u;
    static constexpr ::std::uintptr_t kRva_get_error_func_ref = 0x16676FA0u;
    static constexpr ::std::uintptr_t kRva_load_error_func = 0x16677020u;
    static constexpr ::std::uintptr_t kRva_luaopen_i64lib = 0x166770B0u;
    static constexpr ::std::uintptr_t kRva_luaopen_socket_core = 0x16677130u;
    static constexpr ::std::uintptr_t kRva_lua_pushint64_userdata = 0x16677140u;
    static constexpr ::std::uintptr_t kRva_lua_isint64_userdata = 0x166771C0u;
    static constexpr ::std::uintptr_t kRva_lua_toint64_userdata = 0x16677250u;
    static constexpr ::std::uintptr_t kRva_lua_pushuint64_userdata = 0x166772E0u;
    static constexpr ::std::uintptr_t kRva_lua_isuint64_userdata = 0x16677360u;
    static constexpr ::std::uintptr_t kRva_lua_touint64_userdata = 0x166773F0u;
    static constexpr ::std::uintptr_t kRva_lua_pushint64 = 0x16677480u;
    static constexpr ::std::uintptr_t kRva_lua_pushuint64 = 0x16677500u;
    static constexpr ::std::uintptr_t kRva_lua_isint64 = 0x16677580u;
    static constexpr ::std::uintptr_t kRva_lua_isuint64 = 0x16677610u;
    static constexpr ::std::uintptr_t kRva_lua_toint64 = 0x166776A0u;
    static constexpr ::std::uintptr_t kRva_lua_touint64 = 0x16677730u;
    static constexpr ::std::uintptr_t kRva_xlua_push_csharp_function = 0x16674BE0u;
    static constexpr ::std::uintptr_t kRva_xlua_csharp_str_error = 0x16673960u;
    static constexpr ::std::uintptr_t kRva_xlua_csharp_error = 0x166764E0u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_int8_t = 0x166777C0u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_int8_t = 0x16677850u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_int16_t = 0x166778E0u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_int16_t = 0x16677970u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_int32_t = 0x16677A00u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_int32_t = 0x16677A90u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_int64_t = 0x16677B20u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_int64_t = 0x16677BB0u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float = 0x16677C40u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float = 0x16677CE0u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_double = 0x16677D70u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_double = 0x16677E10u;
    static constexpr ::std::uintptr_t kRva_xlua_pushstruct = 0x16677EA0u;
    static constexpr ::std::uintptr_t kRva_xlua_pushcstable = 0x16677F30u;
    static constexpr ::std::uintptr_t kRva_lua_touserdata = 0x16677FC0u;
    static constexpr ::std::uintptr_t kRva_xlua_gettypeid = 0x16678050u;
    static constexpr ::std::uintptr_t kRva_xlua_get_registry_index = 0x166780E0u;
    static constexpr ::std::uintptr_t kRva_xlua_pgettable_bypath = 0x16678160u;
    static constexpr ::std::uintptr_t kRva_xlua_psettable_bypath = 0x16678210u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float2 = 0x166782C0u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float2 = 0x16678370u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float3 = 0x16678410u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float3 = 0x166784E0u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float4 = 0x16678590u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float4 = 0x16678690u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float5 = 0x16678750u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float5 = 0x16678870u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_float6 = 0x16678940u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_float6 = 0x16678A80u;
    static constexpr ::std::uintptr_t kRva_xlua_pack_decimal = 0x16678B60u;
    static constexpr ::std::uintptr_t kRva_xlua_unpack_decimal = 0x16678BF0u;
    static constexpr ::std::uintptr_t kRva_xlua_is_eq_str = 0x16678CB0u;
    static constexpr ::std::uintptr_t kRva_xlua_is_eq_str_2 = 0x16678D70u;
    static constexpr ::std::uintptr_t kRva_xlua_gl = 0x16678E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lua_TypeDefinitionIndex = 53875u;
#pragma pack(push, 1)
class Lua : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Lua_TypeDefinitionIndex, 0x37C70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16678EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16678EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_xlua_report_table_size = ::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::TableSizeReport*, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_report_table_size { static constexpr ::std::uintptr_t rva = 0x166731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_report_table_size"; using Fn = Fn_xlua_report_table_size; };
    static ::System::Void xlua_report_table_size(::System::IntPtr a1, ::XLua::LuaDLL::TableSizeReport* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_REPORT_TABLE_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::TableSizeReport*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_REPORT_TABLE_SIZE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_report_object_relationship = ::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::ObjectRelationshipReport*, const ::MethodInfo*);
    struct Hook_xlua_report_object_relationship { static constexpr ::std::uintptr_t rva = 0x166731C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_report_object_relationship"; using Fn = Fn_xlua_report_object_relationship; };
    static ::System::Void xlua_report_object_relationship(::System::IntPtr a1, ::XLua::LuaDLL::ObjectRelationshipReport* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_REPORT_OBJECT_RELATIONSHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::ObjectRelationshipReport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_REPORT_OBJECT_RELATIONSHIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_registry_pointer = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_xlua_registry_pointer { static constexpr ::std::uintptr_t rva = 0x166731D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_registry_pointer"; using Fn = Fn_xlua_registry_pointer; };
    static ::System::IntPtr xlua_registry_pointer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_REGISTRY_POINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_REGISTRY_POINTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_xlua_global_pointer = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_xlua_global_pointer { static constexpr ::std::uintptr_t rva = 0x166731E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_global_pointer"; using Fn = Fn_xlua_global_pointer; };
    static ::System::IntPtr xlua_global_pointer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GLOBAL_POINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GLOBAL_POINTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_luaL_traceback = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaL_traceback { static constexpr ::std::uintptr_t rva = 0x166731F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_traceback"; using Fn = Fn_luaL_traceback; };
    static ::System::Void luaL_traceback(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_TRACEBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_TRACEBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_luaopen_protolua = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaopen_protolua { static constexpr ::std::uintptr_t rva = 0x166732A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaopen_protolua"; using Fn = Fn_luaopen_protolua; };
    static ::System::Int32 luaopen_protolua(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAOPEN_PROTOLUA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAOPEN_PROTOLUA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_tothread = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_tothread { static constexpr ::std::uintptr_t rva = 0x166732B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_tothread"; using Fn = Fn_lua_tothread; };
    static ::System::IntPtr lua_tothread(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOTHREAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_get_lib_version = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_xlua_get_lib_version { static constexpr ::std::uintptr_t rva = 0x16673340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_get_lib_version"; using Fn = Fn_xlua_get_lib_version; };
    static ::System::Int32 xlua_get_lib_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GET_LIB_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GET_LIB_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_lua_gc = ::System::Int32 (*)(::System::IntPtr, ::XLua::LuaGCOptions, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_gc { static constexpr ::std::uintptr_t rva = 0x166733C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_gc"; using Fn = Fn_lua_gc; };
    static ::System::Int32 lua_gc(::System::IntPtr a1, ::XLua::LuaGCOptions a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_GC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::XLua::LuaGCOptions, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_GC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_getupvalue = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_getupvalue { static constexpr ::std::uintptr_t rva = 0x16673450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_getupvalue"; using Fn = Fn_lua_getupvalue; };
    static ::System::IntPtr lua_getupvalue(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_GETUPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_GETUPVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_setupvalue = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_setupvalue { static constexpr ::std::uintptr_t rva = 0x166734E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_setupvalue"; using Fn = Fn_lua_setupvalue; };
    static ::System::IntPtr lua_setupvalue(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_SETUPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_SETUPVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_pushthread = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_pushthread { static constexpr ::std::uintptr_t rva = 0x16673570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushthread"; using Fn = Fn_lua_pushthread; };
    static ::System::Int32 lua_pushthread(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHTHREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_isfunction = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isfunction { static constexpr ::std::uintptr_t rva = 0x166735F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isfunction"; using Fn = Fn_lua_isfunction; };
    static ::System::Boolean lua_isfunction(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISFUNCTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_islightuserdata = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_islightuserdata { static constexpr ::std::uintptr_t rva = 0x16673710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_islightuserdata"; using Fn = Fn_lua_islightuserdata; };
    static ::System::Boolean lua_islightuserdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISLIGHTUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISLIGHTUSERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_istable = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_istable { static constexpr ::std::uintptr_t rva = 0x166737A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_istable"; using Fn = Fn_lua_istable; };
    static ::System::Boolean lua_istable(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISTABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isthread = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isthread { static constexpr ::std::uintptr_t rva = 0x16673830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isthread"; using Fn = Fn_lua_isthread; };
    static ::System::Boolean lua_isthread(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISTHREAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_error = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_luaL_error { static constexpr ::std::uintptr_t rva = 0x166738C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_error"; using Fn = Fn_luaL_error; };
    static ::System::Int32 luaL_error(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_ERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_ERROR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_setfenv = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_setfenv { static constexpr ::std::uintptr_t rva = 0x16673A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_setfenv"; using Fn = Fn_lua_setfenv; };
    static ::System::Int32 lua_setfenv(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_SETFENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_SETFENV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_newstate = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_luaL_newstate { static constexpr ::std::uintptr_t rva = 0x16673A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_newstate"; using Fn = Fn_luaL_newstate; };
    static ::System::IntPtr luaL_newstate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_NEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_NEWSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_lua_close = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_close { static constexpr ::std::uintptr_t rva = 0x16673B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_close"; using Fn = Fn_lua_close; };
    static ::System::Void lua_close(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_CLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_luaopen_xlua = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaopen_xlua { static constexpr ::std::uintptr_t rva = 0x16673B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaopen_xlua"; using Fn = Fn_luaopen_xlua; };
    static ::System::Void luaopen_xlua(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAOPEN_XLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAOPEN_XLUA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_luaL_openlibs = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaL_openlibs { static constexpr ::std::uintptr_t rva = 0x16673C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_openlibs"; using Fn = Fn_luaL_openlibs; };
    static ::System::Void luaL_openlibs(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_OPENLIBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_OPENLIBS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_xlua_objlen = ::System::UInt32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_objlen { static constexpr ::std::uintptr_t rva = 0x16673C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_objlen"; using Fn = Fn_xlua_objlen; };
    static ::System::UInt32 xlua_objlen(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_OBJLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_OBJLEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_createtable = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_createtable { static constexpr ::std::uintptr_t rva = 0x16673D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_createtable"; using Fn = Fn_lua_createtable; };
    static ::System::Void lua_createtable(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_CREATETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_CREATETABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_newtable = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_newtable { static constexpr ::std::uintptr_t rva = 0x16673DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_newtable"; using Fn = Fn_lua_newtable; };
    static ::System::Void lua_newtable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_NEWTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_NEWTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_xlua_getglobal = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_getglobal { static constexpr ::std::uintptr_t rva = 0x16673E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_getglobal"; using Fn = Fn_xlua_getglobal; };
    static ::System::Int32 xlua_getglobal(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GETGLOBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GETGLOBAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_setglobal = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_setglobal { static constexpr ::std::uintptr_t rva = 0x16673ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_setglobal"; using Fn = Fn_xlua_setglobal; };
    static ::System::Int32 xlua_setglobal(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_SETGLOBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_SETGLOBAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_getloaders = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_xlua_getloaders { static constexpr ::std::uintptr_t rva = 0x16673F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_getloaders"; using Fn = Fn_xlua_getloaders; };
    static ::System::Void xlua_getloaders(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GETLOADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GETLOADERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_settop = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_settop { static constexpr ::std::uintptr_t rva = 0x16672CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_settop"; using Fn = Fn_lua_settop; };
    static ::System::Void lua_settop(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_SETTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_SETTOP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pop = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_pop { static constexpr ::std::uintptr_t rva = 0x16673060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pop"; using Fn = Fn_lua_pop; };
    static ::System::Void lua_pop(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_POP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_insert = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_insert { static constexpr ::std::uintptr_t rva = 0x16673FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_insert"; using Fn = Fn_lua_insert; };
    static ::System::Void lua_insert(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_INSERT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_remove = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_remove { static constexpr ::std::uintptr_t rva = 0x16674070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_remove"; using Fn = Fn_lua_remove; };
    static ::System::Void lua_remove(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_REMOVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_rawget = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_rawget { static constexpr ::std::uintptr_t rva = 0x166740F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_rawget"; using Fn = Fn_lua_rawget; };
    static ::System::Int32 lua_rawget(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_RAWGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_RAWGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_rawset = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_rawset { static constexpr ::std::uintptr_t rva = 0x16674180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_rawset"; using Fn = Fn_lua_rawset; };
    static ::System::Void lua_rawset(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_RAWSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_RAWSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_setmetatable = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_setmetatable { static constexpr ::std::uintptr_t rva = 0x16674200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_setmetatable"; using Fn = Fn_lua_setmetatable; };
    static ::System::Int32 lua_setmetatable(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_SETMETATABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_SETMETATABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_rawequal = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_rawequal { static constexpr ::std::uintptr_t rva = 0x16672C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_rawequal"; using Fn = Fn_lua_rawequal; };
    static ::System::Int32 lua_rawequal(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_RAWEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_RAWEQUAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_pushvalue = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_pushvalue { static constexpr ::std::uintptr_t rva = 0x16674290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushvalue"; using Fn = Fn_lua_pushvalue; };
    static ::System::Void lua_pushvalue(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_replace = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_replace { static constexpr ::std::uintptr_t rva = 0x16674310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_replace"; using Fn = Fn_lua_replace; };
    static ::System::Void lua_replace(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_REPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_REPLACE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_gettop = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_gettop { static constexpr ::std::uintptr_t rva = 0x16672B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_gettop"; using Fn = Fn_lua_gettop; };
    static ::System::Int32 lua_gettop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_GETTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_GETTOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_type = ::XLua::LuaTypes (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_type { static constexpr ::std::uintptr_t rva = 0x16673680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_type"; using Fn = Fn_lua_type; };
    static ::XLua::LuaTypes lua_type(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTypes (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isnil = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isnil { static constexpr ::std::uintptr_t rva = 0x16674390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isnil"; using Fn = Fn_lua_isnil; };
    static ::System::Boolean lua_isnil(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISNIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISNIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isnumber = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isnumber { static constexpr ::std::uintptr_t rva = 0x16674420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isnumber"; using Fn = Fn_lua_isnumber; };
    static ::System::Boolean lua_isnumber(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isboolean = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isboolean { static constexpr ::std::uintptr_t rva = 0x166744B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isboolean"; using Fn = Fn_lua_isboolean; };
    static ::System::Boolean lua_isboolean(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_ref = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaL_ref { static constexpr ::std::uintptr_t rva = 0x16674540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_ref"; using Fn = Fn_luaL_ref; };
    static ::System::Int32 luaL_ref(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_REF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_REF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_ref_2 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaL_ref_2 { static constexpr ::std::uintptr_t rva = 0x166745D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_ref"; using Fn = Fn_luaL_ref_2; };
    static ::System::Int32 luaL_ref_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_REF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_REF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_xlua_rawgeti = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_xlua_rawgeti { static constexpr ::std::uintptr_t rva = 0x166746B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_rawgeti"; using Fn = Fn_xlua_rawgeti; };
    static ::System::Void xlua_rawgeti(::System::IntPtr a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_RAWGETI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_RAWGETI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_rawseti = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_xlua_rawseti { static constexpr ::std::uintptr_t rva = 0x16674740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_rawseti"; using Fn = Fn_xlua_rawseti; };
    static ::System::Void xlua_rawseti(::System::IntPtr a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_RAWSETI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_RAWSETI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_getref = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_getref { static constexpr ::std::uintptr_t rva = 0x16672B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_getref"; using Fn = Fn_lua_getref; };
    static ::System::Void lua_getref(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_GETREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_GETREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_pcall_prepare = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_pcall_prepare { static constexpr ::std::uintptr_t rva = 0x166747D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "pcall_prepare"; using Fn = Fn_pcall_prepare; };
    static ::System::Int32 pcall_prepare(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_PCALL_PREPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_PCALL_PREPARE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_luaL_unref = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaL_unref { static constexpr ::std::uintptr_t rva = 0x16674860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_unref"; using Fn = Fn_luaL_unref; };
    static ::System::Void luaL_unref(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_UNREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_UNREF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_unref = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_unref { static constexpr ::std::uintptr_t rva = 0x166748F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_unref"; using Fn = Fn_lua_unref; };
    static ::System::Void lua_unref(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_UNREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_UNREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isstring = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isstring { static constexpr ::std::uintptr_t rva = 0x166749A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isstring"; using Fn = Fn_lua_isstring; };
    static ::System::Boolean lua_isstring(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isinteger = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isinteger { static constexpr ::std::uintptr_t rva = 0x16674A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isinteger"; using Fn = Fn_lua_isinteger; };
    static ::System::Boolean lua_isinteger(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushnil = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_pushnil { static constexpr ::std::uintptr_t rva = 0x16674AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushnil"; using Fn = Fn_lua_pushnil; };
    static ::System::Void lua_pushnil(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHNIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_pushstdcallcfunction = ::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_pushstdcallcfunction { static constexpr ::std::uintptr_t rva = 0x16674B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushstdcallcfunction"; using Fn = Fn_lua_pushstdcallcfunction; };
    static ::System::Void lua_pushstdcallcfunction(::System::IntPtr a1, ::XLua::LuaDLL::lua_CSFunction* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHSTDCALLCFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHSTDCALLCFUNCTION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_upvalueindex = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_upvalueindex { static constexpr ::std::uintptr_t rva = 0x16674C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_upvalueindex"; using Fn = Fn_xlua_upvalueindex; };
    static ::System::Int32 xlua_upvalueindex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UPVALUEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UPVALUEINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_pcall = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_pcall { static constexpr ::std::uintptr_t rva = 0x16674CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pcall"; using Fn = Fn_lua_pcall; };
    static ::System::Int32 lua_pcall(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PCALL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_lua_tonumber = ::System::Double (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_tonumber { static constexpr ::std::uintptr_t rva = 0x16674D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_tonumber"; using Fn = Fn_lua_tonumber; };
    static ::System::Double lua_tonumber(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TONUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TONUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_tointeger = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_tointeger { static constexpr ::std::uintptr_t rva = 0x16674E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_tointeger"; using Fn = Fn_xlua_tointeger; };
    static ::System::Int32 xlua_tointeger(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TOINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TOINTEGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_touint = ::System::UInt32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_touint { static constexpr ::std::uintptr_t rva = 0x16674EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_touint"; using Fn = Fn_xlua_touint; };
    static ::System::UInt32 xlua_touint(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TOUINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TOUINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_toboolean = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_toboolean { static constexpr ::std::uintptr_t rva = 0x16674F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_toboolean"; using Fn = Fn_lua_toboolean; };
    static ::System::Boolean lua_toboolean(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_topointer = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_topointer { static constexpr ::std::uintptr_t rva = 0x16672FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_topointer"; using Fn = Fn_lua_topointer; };
    static ::System::IntPtr lua_topointer(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOPOINTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_tolstring = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_lua_tolstring { static constexpr ::std::uintptr_t rva = 0x16674FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_tolstring"; using Fn = Fn_lua_tolstring; };
    static ::System::IntPtr lua_tolstring(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOLSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOLSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_tostring = ::System::String* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_tostring { static constexpr ::std::uintptr_t rva = 0x16675050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_tostring"; using Fn = Fn_lua_tostring; };
    static ::System::String* lua_tostring(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_atpanic = ::System::IntPtr (*)(::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*);
    struct Hook_lua_atpanic { static constexpr ::std::uintptr_t rva = 0x166751B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_atpanic"; using Fn = Fn_lua_atpanic; };
    static ::System::IntPtr lua_atpanic(::System::IntPtr a1, ::XLua::LuaDLL::lua_CSFunction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ATPANIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ATPANIC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushnumber = ::System::Void (*)(::System::IntPtr, ::System::Double, const ::MethodInfo*);
    struct Hook_lua_pushnumber { static constexpr ::std::uintptr_t rva = 0x16675240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushnumber"; using Fn = Fn_lua_pushnumber; };
    static ::System::Void lua_pushnumber(::System::IntPtr a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHNUMBER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushboolean = ::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_lua_pushboolean { static constexpr ::std::uintptr_t rva = 0x166752D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushboolean"; using Fn = Fn_lua_pushboolean; };
    static ::System::Void lua_pushboolean(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHBOOLEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHBOOLEAN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_pushinteger = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pushinteger { static constexpr ::std::uintptr_t rva = 0x16675350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushinteger"; using Fn = Fn_xlua_pushinteger; };
    static ::System::Void xlua_pushinteger(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHINTEGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHINTEGER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_pushuint = ::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_xlua_pushuint { static constexpr ::std::uintptr_t rva = 0x166753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushuint"; using Fn = Fn_xlua_pushuint; };
    static ::System::Void xlua_pushuint(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHUINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHUINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushstring = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_lua_pushstring { static constexpr ::std::uintptr_t rva = 0x16675450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushstring"; using Fn = Fn_lua_pushstring; };
    static ::System::Void lua_pushstring(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_pushlstring = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pushlstring { static constexpr ::std::uintptr_t rva = 0x16675840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushlstring"; using Fn = Fn_xlua_pushlstring; };
    static ::System::Void xlua_pushlstring(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHLSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHLSTRING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pushasciistring = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_pushasciistring { static constexpr ::std::uintptr_t rva = 0x166758D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushasciistring"; using Fn = Fn_xlua_pushasciistring; };
    static ::System::Void xlua_pushasciistring(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHASCIISTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHASCIISTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushstring_2 = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_lua_pushstring_2 { static constexpr ::std::uintptr_t rva = 0x16675B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushstring"; using Fn = Fn_lua_pushstring_2; };
    static ::System::Void lua_pushstring_2(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHSTRING_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushfixstring = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_pushfixstring { static constexpr ::std::uintptr_t rva = 0x16675C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushfixstring"; using Fn = Fn_lua_pushfixstring; };
    static ::System::Void lua_pushfixstring(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHFIXSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHFIXSTRING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_tobytes = ::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_tobytes { static constexpr ::std::uintptr_t rva = 0x16675D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_tobytes"; using Fn = Fn_lua_tobytes; };
    static ::Il2CppArray<::System::Byte>* lua_tobytes(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_newmetatable = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_luaL_newmetatable { static constexpr ::std::uintptr_t rva = 0x16675EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_newmetatable"; using Fn = Fn_luaL_newmetatable; };
    static ::System::Int32 luaL_newmetatable(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_NEWMETATABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_NEWMETATABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_pgettable = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pgettable { static constexpr ::std::uintptr_t rva = 0x16675F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pgettable"; using Fn = Fn_xlua_pgettable; };
    static ::System::Int32 xlua_pgettable(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PGETTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PGETTABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_psettable = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_psettable { static constexpr ::std::uintptr_t rva = 0x16675FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_psettable"; using Fn = Fn_xlua_psettable; };
    static ::System::Int32 xlua_psettable(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PSETTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PSETTABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaL_getmetatable = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_luaL_getmetatable { static constexpr ::std::uintptr_t rva = 0x16676070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_getmetatable"; using Fn = Fn_luaL_getmetatable; };
    static ::System::Void luaL_getmetatable(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_GETMETATABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_GETMETATABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xluaL_loadbuffer = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_xluaL_loadbuffer { static constexpr ::std::uintptr_t rva = 0x16676120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xluaL_loadbuffer"; using Fn = Fn_xluaL_loadbuffer; };
    static ::System::Int32 xluaL_loadbuffer(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUAL_LOADBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUAL_LOADBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_luaL_loadbuffer = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_luaL_loadbuffer { static constexpr ::std::uintptr_t rva = 0x166761E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_loadbuffer"; using Fn = Fn_luaL_loadbuffer; };
    static ::System::Int32 luaL_loadbuffer(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_LOADBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_LOADBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_tocsobj_safe = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_tocsobj_safe { static constexpr ::std::uintptr_t rva = 0x16676340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_tocsobj_safe"; using Fn = Fn_xlua_tocsobj_safe; };
    static ::System::Int32 xlua_tocsobj_safe(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TOCSOBJ_SAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TOCSOBJ_SAFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_tocsobj_fast = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_tocsobj_fast { static constexpr ::std::uintptr_t rva = 0x166763D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_tocsobj_fast"; using Fn = Fn_xlua_tocsobj_fast; };
    static ::System::Int32 xlua_tocsobj_fast(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TOCSOBJ_FAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TOCSOBJ_FAST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_error = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_error { static constexpr ::std::uintptr_t rva = 0x16676460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_error"; using Fn = Fn_lua_error; };
    static ::System::Int32 lua_error(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_checkstack = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_checkstack { static constexpr ::std::uintptr_t rva = 0x16676560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_checkstack"; using Fn = Fn_lua_checkstack; };
    static ::System::Boolean lua_checkstack(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_CHECKSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_CHECKSTACK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_next = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_next { static constexpr ::std::uintptr_t rva = 0x166765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_next"; using Fn = Fn_lua_next; };
    static ::System::Int32 lua_next(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_NEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_NEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushlightuserdata = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_pushlightuserdata { static constexpr ::std::uintptr_t rva = 0x16676680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushlightuserdata"; using Fn = Fn_lua_pushlightuserdata; };
    static ::System::Void lua_pushlightuserdata(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHLIGHTUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHLIGHTUSERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_newuserdatadtor = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_newuserdatadtor { static constexpr ::std::uintptr_t rva = 0x16676700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_newuserdatadtor"; using Fn = Fn_lua_newuserdatadtor; };
    static ::System::IntPtr lua_newuserdatadtor(::System::IntPtr a1, ::System::UInt64 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_NEWUSERDATADTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_NEWUSERDATADTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_push_tag_csobj = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_push_tag_csobj { static constexpr ::std::uintptr_t rva = 0x16676790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_push_tag_csobj"; using Fn = Fn_xlua_push_tag_csobj; };
    static ::System::Void xlua_push_tag_csobj(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSH_TAG_CSOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSH_TAG_CSOBJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_lua_setuserdatadtor = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_lua_setuserdatadtor { static constexpr ::std::uintptr_t rva = 0x16676840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_setuserdatadtor"; using Fn = Fn_lua_setuserdatadtor; };
    static ::System::Int32 lua_setuserdatadtor(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_SETUSERDATADTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_SETUSERDATADTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_getuserdatadtor = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_getuserdatadtor { static constexpr ::std::uintptr_t rva = 0x166768D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_getuserdatadtor"; using Fn = Fn_lua_getuserdatadtor; };
    static ::System::IntPtr lua_getuserdatadtor(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_GETUSERDATADTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_GETUSERDATADTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xluaL_set_codegen = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_xluaL_set_codegen { static constexpr ::std::uintptr_t rva = 0x16676960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xluaL_set_codegen"; using Fn = Fn_xluaL_set_codegen; };
    static ::System::Void xluaL_set_codegen(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUAL_SET_CODEGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUAL_SET_CODEGEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_xluaL_set_debug_level = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_xluaL_set_debug_level { static constexpr ::std::uintptr_t rva = 0x166769E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xluaL_set_debug_level"; using Fn = Fn_xluaL_set_debug_level; };
    static ::System::Void xluaL_set_debug_level(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUAL_SET_DEBUG_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUAL_SET_DEBUG_LEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_xluaL_set_optimization_level = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_xluaL_set_optimization_level { static constexpr ::std::uintptr_t rva = 0x16676A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xluaL_set_optimization_level"; using Fn = Fn_xluaL_set_optimization_level; };
    static ::System::Void xluaL_set_optimization_level(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUAL_SET_OPTIMIZATION_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUAL_SET_OPTIMIZATION_LEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_beyondint = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_beyondint { static constexpr ::std::uintptr_t rva = 0x16676AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_beyondint"; using Fn = Fn_lua_beyondint; };
    static ::System::Int32 lua_beyondint(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_BEYONDINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_BEYONDINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_tag = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_xlua_tag { static constexpr ::std::uintptr_t rva = 0x16676B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_tag"; using Fn = Fn_xlua_tag; };
    static ::System::IntPtr xlua_tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_luaL_where = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaL_where { static constexpr ::std::uintptr_t rva = 0x16676BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaL_where"; using Fn = Fn_luaL_where; };
    static ::System::Void luaL_where(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAL_WHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAL_WHERE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_tryget_cachedud = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_tryget_cachedud { static constexpr ::std::uintptr_t rva = 0x16676C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_tryget_cachedud"; using Fn = Fn_xlua_tryget_cachedud; };
    static ::System::Int32 xlua_tryget_cachedud(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_TRYGET_CACHEDUD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_TRYGET_CACHEDUD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pushcsobj = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pushcsobj { static constexpr ::std::uintptr_t rva = 0x16676D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushcsobj"; using Fn = Fn_xlua_pushcsobj; };
    static ::System::Void xlua_pushcsobj(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHCSOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHCSOBJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_gen_obj_indexer = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_gen_obj_indexer { static constexpr ::std::uintptr_t rva = 0x16676DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gen_obj_indexer"; using Fn = Fn_gen_obj_indexer; };
    static ::System::Int32 gen_obj_indexer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_GEN_OBJ_INDEXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_GEN_OBJ_INDEXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_gen_obj_newindexer = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_gen_obj_newindexer { static constexpr ::std::uintptr_t rva = 0x16676E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gen_obj_newindexer"; using Fn = Fn_gen_obj_newindexer; };
    static ::System::Int32 gen_obj_newindexer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_GEN_OBJ_NEWINDEXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_GEN_OBJ_NEWINDEXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_gen_cls_indexer = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_gen_cls_indexer { static constexpr ::std::uintptr_t rva = 0x16676EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gen_cls_indexer"; using Fn = Fn_gen_cls_indexer; };
    static ::System::Int32 gen_cls_indexer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_GEN_CLS_INDEXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_GEN_CLS_INDEXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_gen_cls_newindexer = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_gen_cls_newindexer { static constexpr ::std::uintptr_t rva = 0x16676F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gen_cls_newindexer"; using Fn = Fn_gen_cls_newindexer; };
    static ::System::Int32 gen_cls_newindexer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_GEN_CLS_NEWINDEXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_GEN_CLS_NEWINDEXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_error_func_ref = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_get_error_func_ref { static constexpr ::std::uintptr_t rva = 0x16676FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_error_func_ref"; using Fn = Fn_get_error_func_ref; };
    static ::System::Int32 get_error_func_ref(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_GET_ERROR_FUNC_REF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_GET_ERROR_FUNC_REF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_load_error_func = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_load_error_func { static constexpr ::std::uintptr_t rva = 0x16677020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "load_error_func"; using Fn = Fn_load_error_func; };
    static ::System::Int32 load_error_func(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LOAD_ERROR_FUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LOAD_ERROR_FUNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaopen_i64lib = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaopen_i64lib { static constexpr ::std::uintptr_t rva = 0x166770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaopen_i64lib"; using Fn = Fn_luaopen_i64lib; };
    static ::System::Int32 luaopen_i64lib(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAOPEN_I64LIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAOPEN_I64LIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_luaopen_socket_core = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_luaopen_socket_core { static constexpr ::std::uintptr_t rva = 0x16677130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaopen_socket_core"; using Fn = Fn_luaopen_socket_core; };
    static ::System::Int32 luaopen_socket_core(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUAOPEN_SOCKET_CORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUAOPEN_SOCKET_CORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_lua_pushint64_userdata = ::System::Void (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_lua_pushint64_userdata { static constexpr ::std::uintptr_t rva = 0x16677140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushint64_userdata"; using Fn = Fn_lua_pushint64_userdata; };
    static ::System::Void lua_pushint64_userdata(::System::IntPtr a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHINT64_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHINT64_USERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isint64_userdata = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isint64_userdata { static constexpr ::std::uintptr_t rva = 0x166771C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isint64_userdata"; using Fn = Fn_lua_isint64_userdata; };
    static ::System::Boolean lua_isint64_userdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISINT64_USERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISINT64_USERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_toint64_userdata = ::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_toint64_userdata { static constexpr ::std::uintptr_t rva = 0x16677250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_toint64_userdata"; using Fn = Fn_lua_toint64_userdata; };
    static ::System::Int64 lua_toint64_userdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOINT64_USERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOINT64_USERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushuint64_userdata = ::System::Void (*)(::System::IntPtr, ::System::UInt64, const ::MethodInfo*);
    struct Hook_lua_pushuint64_userdata { static constexpr ::std::uintptr_t rva = 0x166772E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushuint64_userdata"; using Fn = Fn_lua_pushuint64_userdata; };
    static ::System::Void lua_pushuint64_userdata(::System::IntPtr a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHUINT64_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHUINT64_USERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isuint64_userdata = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isuint64_userdata { static constexpr ::std::uintptr_t rva = 0x16677360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isuint64_userdata"; using Fn = Fn_lua_isuint64_userdata; };
    static ::System::Boolean lua_isuint64_userdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISUINT64_USERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISUINT64_USERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_touint64_userdata = ::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_touint64_userdata { static constexpr ::std::uintptr_t rva = 0x166773F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_touint64_userdata"; using Fn = Fn_lua_touint64_userdata; };
    static ::System::Int64 lua_touint64_userdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOUINT64_USERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOUINT64_USERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushint64 = ::System::Void (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_lua_pushint64 { static constexpr ::std::uintptr_t rva = 0x16677480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushint64"; using Fn = Fn_lua_pushint64; };
    static ::System::Void lua_pushint64(::System::IntPtr a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHINT64_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_pushuint64 = ::System::Void (*)(::System::IntPtr, ::System::UInt64, const ::MethodInfo*);
    struct Hook_lua_pushuint64 { static constexpr ::std::uintptr_t rva = 0x16677500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_pushuint64"; using Fn = Fn_lua_pushuint64; };
    static ::System::Void lua_pushuint64(::System::IntPtr a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_PUSHUINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_PUSHUINT64_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isint64 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isint64 { static constexpr ::std::uintptr_t rva = 0x16677580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isint64"; using Fn = Fn_lua_isint64; };
    static ::System::Boolean lua_isint64(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_isuint64 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_isuint64 { static constexpr ::std::uintptr_t rva = 0x16677610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_isuint64"; using Fn = Fn_lua_isuint64; };
    static ::System::Boolean lua_isuint64(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_ISUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_ISUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_toint64 = ::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_toint64 { static constexpr ::std::uintptr_t rva = 0x166776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_toint64"; using Fn = Fn_lua_toint64; };
    static ::System::Int64 lua_toint64(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_lua_touint64 = ::System::UInt64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_touint64 { static constexpr ::std::uintptr_t rva = 0x16677730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_touint64"; using Fn = Fn_lua_touint64; };
    static ::System::UInt64 lua_touint64(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOUINT64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_push_csharp_function = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_push_csharp_function { static constexpr ::std::uintptr_t rva = 0x16674BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_push_csharp_function"; using Fn = Fn_xlua_push_csharp_function; };
    static ::System::Void xlua_push_csharp_function(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSH_CSHARP_FUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSH_CSHARP_FUNCTION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_csharp_str_error = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_csharp_str_error { static constexpr ::std::uintptr_t rva = 0x16673960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_csharp_str_error"; using Fn = Fn_xlua_csharp_str_error; };
    static ::System::Int32 xlua_csharp_str_error(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_CSHARP_STR_ERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_CSHARP_STR_ERROR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_csharp_error = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_xlua_csharp_error { static constexpr ::std::uintptr_t rva = 0x166764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_csharp_error"; using Fn = Fn_xlua_csharp_error; };
    static ::System::Int32 xlua_csharp_error(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_CSHARP_ERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_CSHARP_ERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_xlua_pack_int8_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_xlua_pack_int8_t { static constexpr ::std::uintptr_t rva = 0x166777C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_int8_t"; using Fn = Fn_xlua_pack_int8_t; };
    static ::System::Boolean xlua_pack_int8_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_INT8_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_INT8_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_int8_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_xlua_unpack_int8_t { static constexpr ::std::uintptr_t rva = 0x16677850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_int8_t"; using Fn = Fn_xlua_unpack_int8_t; };
    static ::System::Boolean xlua_unpack_int8_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_INT8_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_INT8_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_int16_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_xlua_pack_int16_t { static constexpr ::std::uintptr_t rva = 0x166778E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_int16_t"; using Fn = Fn_xlua_pack_int16_t; };
    static ::System::Boolean xlua_pack_int16_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_INT16_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_INT16_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_int16_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int16*, const ::MethodInfo*);
    struct Hook_xlua_unpack_int16_t { static constexpr ::std::uintptr_t rva = 0x16677970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_int16_t"; using Fn = Fn_xlua_unpack_int16_t; };
    static ::System::Boolean xlua_unpack_int16_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int16* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_INT16_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_INT16_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_int32_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pack_int32_t { static constexpr ::std::uintptr_t rva = 0x16677A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_int32_t"; using Fn = Fn_xlua_pack_int32_t; };
    static ::System::Boolean xlua_pack_int32_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_INT32_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_INT32_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_int32_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_xlua_unpack_int32_t { static constexpr ::std::uintptr_t rva = 0x16677A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_int32_t"; using Fn = Fn_xlua_unpack_int32_t; };
    static ::System::Boolean xlua_unpack_int32_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_INT32_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_INT32_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_int64_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_xlua_pack_int64_t { static constexpr ::std::uintptr_t rva = 0x16677B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_int64_t"; using Fn = Fn_xlua_pack_int64_t; };
    static ::System::Boolean xlua_pack_int64_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_INT64_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_INT64_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_int64_t = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int64*, const ::MethodInfo*);
    struct Hook_xlua_unpack_int64_t { static constexpr ::std::uintptr_t rva = 0x16677BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_int64_t"; using Fn = Fn_xlua_unpack_int64_t; };
    static ::System::Boolean xlua_unpack_int64_t(::System::IntPtr a1, ::System::Int32 a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_INT64_T_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_INT64_T_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_float = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float { static constexpr ::std::uintptr_t rva = 0x16677C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float"; using Fn = Fn_xlua_pack_float; };
    static ::System::Boolean xlua_pack_float(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_float = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float { static constexpr ::std::uintptr_t rva = 0x16677CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float"; using Fn = Fn_xlua_unpack_float; };
    static ::System::Boolean xlua_unpack_float(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_double = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook_xlua_pack_double { static constexpr ::std::uintptr_t rva = 0x16677D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_double"; using Fn = Fn_xlua_pack_double; };
    static ::System::Boolean xlua_pack_double(::System::IntPtr a1, ::System::Int32 a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_DOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_DOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_double = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Double*, const ::MethodInfo*);
    struct Hook_xlua_unpack_double { static constexpr ::std::uintptr_t rva = 0x16677E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_double"; using Fn = Fn_xlua_unpack_double; };
    static ::System::Boolean xlua_unpack_double(::System::IntPtr a1, ::System::Int32 a2, ::System::Double* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_DOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_DOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pushstruct = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pushstruct { static constexpr ::std::uintptr_t rva = 0x16677EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushstruct"; using Fn = Fn_xlua_pushstruct; };
    static ::System::IntPtr xlua_pushstruct(::System::IntPtr a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHSTRUCT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pushcstable = ::System::Void (*)(::System::IntPtr, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_pushcstable { static constexpr ::std::uintptr_t rva = 0x16677F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pushcstable"; using Fn = Fn_xlua_pushcstable; };
    static ::System::Void xlua_pushcstable(::System::IntPtr a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PUSHCSTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PUSHCSTABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_lua_touserdata = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_lua_touserdata { static constexpr ::std::uintptr_t rva = 0x16677FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lua_touserdata"; using Fn = Fn_lua_touserdata; };
    static ::System::IntPtr lua_touserdata(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_LUA_TOUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_LUA_TOUSERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_gettypeid = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_gettypeid { static constexpr ::std::uintptr_t rva = 0x16678050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_gettypeid"; using Fn = Fn_xlua_gettypeid; };
    static ::System::Int32 xlua_gettypeid(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GETTYPEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xlua_get_registry_index = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_xlua_get_registry_index { static constexpr ::std::uintptr_t rva = 0x166780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_get_registry_index"; using Fn = Fn_xlua_get_registry_index; };
    static ::System::Int32 xlua_get_registry_index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GET_REGISTRY_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GET_REGISTRY_INDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_xlua_pgettable_bypath = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_pgettable_bypath { static constexpr ::std::uintptr_t rva = 0x16678160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pgettable_bypath"; using Fn = Fn_xlua_pgettable_bypath; };
    static ::System::Int32 xlua_pgettable_bypath(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PGETTABLE_BYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PGETTABLE_BYPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_psettable_bypath = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_psettable_bypath { static constexpr ::std::uintptr_t rva = 0x16678210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_psettable_bypath"; using Fn = Fn_xlua_psettable_bypath; };
    static ::System::Int32 xlua_psettable_bypath(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PSETTABLE_BYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PSETTABLE_BYPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_pack_float2 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float2 { static constexpr ::std::uintptr_t rva = 0x166782C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float2"; using Fn = Fn_xlua_pack_float2; };
    static ::System::Boolean xlua_pack_float2(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT2_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_xlua_unpack_float2 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float2 { static constexpr ::std::uintptr_t rva = 0x16678370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float2"; using Fn = Fn_xlua_unpack_float2; };
    static ::System::Boolean xlua_unpack_float2(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT2_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_xlua_pack_float3 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float3 { static constexpr ::std::uintptr_t rva = 0x16678410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float3"; using Fn = Fn_xlua_pack_float3; };
    static ::System::Boolean xlua_pack_float3(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_xlua_unpack_float3 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float3 { static constexpr ::std::uintptr_t rva = 0x166784E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float3"; using Fn = Fn_xlua_unpack_float3; };
    static ::System::Boolean xlua_unpack_float3(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_xlua_pack_float4 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float4 { static constexpr ::std::uintptr_t rva = 0x16678590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float4"; using Fn = Fn_xlua_pack_float4; };
    static ::System::Boolean xlua_pack_float4(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT4_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_xlua_unpack_float4 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float4 { static constexpr ::std::uintptr_t rva = 0x16678690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float4"; using Fn = Fn_xlua_unpack_float4; };
    static ::System::Boolean xlua_unpack_float4(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT4_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_xlua_pack_float5 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float5 { static constexpr ::std::uintptr_t rva = 0x16678750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float5"; using Fn = Fn_xlua_pack_float5; };
    static ::System::Boolean xlua_pack_float5(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT5_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_xlua_unpack_float5 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float5 { static constexpr ::std::uintptr_t rva = 0x16678870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float5"; using Fn = Fn_xlua_unpack_float5; };
    static ::System::Boolean xlua_unpack_float5(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT5_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_xlua_pack_float6 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_xlua_pack_float6 { static constexpr ::std::uintptr_t rva = 0x16678940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_float6"; using Fn = Fn_xlua_pack_float6; };
    static ::System::Boolean xlua_pack_float6(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_FLOAT6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_FLOAT6_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_xlua_unpack_float6 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_xlua_unpack_float6 { static constexpr ::std::uintptr_t rva = 0x16678A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_float6"; using Fn = Fn_xlua_unpack_float6; };
    static ::System::Boolean xlua_unpack_float6(::System::IntPtr a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, ::System::Single* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_FLOAT6_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_xlua_pack_decimal = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_xlua_pack_decimal { static constexpr ::std::uintptr_t rva = 0x16678B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_pack_decimal"; using Fn = Fn_xlua_pack_decimal; };
    static ::System::Boolean xlua_pack_decimal(::System::IntPtr a1, ::System::Int32 a2, ::System::Decimal* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_PACK_DECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_PACK_DECIMAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_unpack_decimal = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte*, ::System::Byte*, ::System::Int32*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_xlua_unpack_decimal { static constexpr ::std::uintptr_t rva = 0x16678BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_unpack_decimal"; using Fn = Fn_xlua_unpack_decimal; };
    static ::System::Boolean xlua_unpack_decimal(::System::IntPtr a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Byte* a4, ::System::Int32* a5, ::System::UInt64* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_UNPACK_DECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::Byte*, ::System::Byte*, ::System::Int32*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_UNPACK_DECIMAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_xlua_is_eq_str = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_xlua_is_eq_str { static constexpr ::std::uintptr_t rva = 0x16678CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_is_eq_str"; using Fn = Fn_xlua_is_eq_str; };
    static ::System::Boolean xlua_is_eq_str(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_xlua_is_eq_str_2 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_xlua_is_eq_str_2 { static constexpr ::std::uintptr_t rva = 0x16678D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_is_eq_str"; using Fn = Fn_xlua_is_eq_str_2; };
    static ::System::Boolean xlua_is_eq_str_2(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_IS_EQ_STR_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_xlua_gl = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_xlua_gl { static constexpr ::std::uintptr_t rva = 0x16678E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xlua_gl"; using Fn = Fn_xlua_gl; };
    static ::System::IntPtr xlua_gl(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADLL_LUA_XLUA_GL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADLL_LUA_XLUA_GL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Lua) == 0x10, "Lua size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::LuaDLL
