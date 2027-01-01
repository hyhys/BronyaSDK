#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCHECKERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1668B230)
#define XLUA_OBJECTCHECKERS_OBJECTCHECK_OFFSET UNITYSDK_OFFSET(0x1668C000)
#define XLUA_OBJECTCHECKERS_LUATABLECHECK_OFFSET UNITYSDK_OFFSET(0x1668C010)
#define XLUA_OBJECTCHECKERS_NUMBERCHECK_OFFSET UNITYSDK_OFFSET(0x1668C270)
#define XLUA_OBJECTCHECKERS_DECIMALCHECK_OFFSET UNITYSDK_OFFSET(0x1668C300)
#define XLUA_OBJECTCHECKERS_STRCHECK_OFFSET UNITYSDK_OFFSET(0x1668C430)
#define XLUA_OBJECTCHECKERS_BYTESCHECK_OFFSET UNITYSDK_OFFSET(0x1668C530)
#define XLUA_OBJECTCHECKERS_BOOLCHECK_OFFSET UNITYSDK_OFFSET(0x1668C770)
#define XLUA_OBJECTCHECKERS_INT64CHECK_OFFSET UNITYSDK_OFFSET(0x1668C800)
#define XLUA_OBJECTCHECKERS_UINT64CHECK_OFFSET UNITYSDK_OFFSET(0x1668C900)
#define XLUA_OBJECTCHECKERS_LUAFUNCTIONCHECK_OFFSET UNITYSDK_OFFSET(0x1668CA00)
#define XLUA_OBJECTCHECKERS_INTPTRCHECK_OFFSET UNITYSDK_OFFSET(0x1668CC60)
#define XLUA_OBJECTCHECKERS_GENCHECKER_OFFSET UNITYSDK_OFFSET(0x1668CCF0)
#define XLUA_OBJECTCHECKERS_GENNULLABLECHECKER_OFFSET UNITYSDK_OFFSET(0x1668D170)
#define XLUA_OBJECTCHECKERS_GETCHECKER_OFFSET UNITYSDK_OFFSET(0x1668D1F0)

namespace XLua {
namespace offsets {
struct ObjectCheckers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52362u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_translator = 0x10u;
    static constexpr ::std::size_t kField_checkersMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1668B230u;
    static constexpr ::std::uintptr_t kRva_objectCheck = 0x1668C000u;
    static constexpr ::std::uintptr_t kRva_luaTableCheck = 0x1668C010u;
    static constexpr ::std::uintptr_t kRva_numberCheck = 0x1668C270u;
    static constexpr ::std::uintptr_t kRva_decimalCheck = 0x1668C300u;
    static constexpr ::std::uintptr_t kRva_strCheck = 0x1668C430u;
    static constexpr ::std::uintptr_t kRva_bytesCheck = 0x1668C530u;
    static constexpr ::std::uintptr_t kRva_boolCheck = 0x1668C770u;
    static constexpr ::std::uintptr_t kRva_int64Check = 0x1668C800u;
    static constexpr ::std::uintptr_t kRva_uint64Check = 0x1668C900u;
    static constexpr ::std::uintptr_t kRva_luaFunctionCheck = 0x1668CA00u;
    static constexpr ::std::uintptr_t kRva_intptrCheck = 0x1668CC60u;
    static constexpr ::std::uintptr_t kRva_genChecker = 0x1668CCF0u;
    static constexpr ::std::uintptr_t kRva_genNullableChecker = 0x1668D170u;
    static constexpr ::std::uintptr_t kRva_GetChecker = 0x1668D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCheckers_TypeDefinitionIndex = 52362u;
#pragma pack(push, 1)
class ObjectCheckers : public ::Il2CppObject {
public:
    using u_u_O = ::XLua::ObjectCheckers__u_u_O;
    using u_u_c_u_DisplayClass14_0 = ::XLua::ObjectCheckers__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::XLua::ObjectCheckers__u_u_c_u_DisplayClass15_0;
    ::XLua::ObjectTranslator* translator; // 0x10
    ::Il2CppDictionary<::System::Type*, ::XLua::ObjectCheck*>* checkersMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1668B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::ObjectTranslator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_objectCheck = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_objectCheck { static constexpr ::std::uintptr_t rva = 0x1668C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "objectCheck"; using Fn = Fn_objectCheck; };
    static ::System::Boolean objectCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_OBJECTCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_OBJECTCHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_luaTableCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaTableCheck { static constexpr ::std::uintptr_t rva = 0x1668C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaTableCheck"; using Fn = Fn_luaTableCheck; };
    ::System::Boolean luaTableCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_LUATABLECHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_LUATABLECHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_numberCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_numberCheck { static constexpr ::std::uintptr_t rva = 0x1668C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "numberCheck"; using Fn = Fn_numberCheck; };
    ::System::Boolean numberCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_NUMBERCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_NUMBERCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_decimalCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_decimalCheck { static constexpr ::std::uintptr_t rva = 0x1668C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "decimalCheck"; using Fn = Fn_decimalCheck; };
    ::System::Boolean decimalCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_DECIMALCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_DECIMALCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_strCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_strCheck { static constexpr ::std::uintptr_t rva = 0x1668C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "strCheck"; using Fn = Fn_strCheck; };
    ::System::Boolean strCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_STRCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_STRCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_bytesCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_bytesCheck { static constexpr ::std::uintptr_t rva = 0x1668C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bytesCheck"; using Fn = Fn_bytesCheck; };
    ::System::Boolean bytesCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_BYTESCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_BYTESCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_boolCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_boolCheck { static constexpr ::std::uintptr_t rva = 0x1668C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "boolCheck"; using Fn = Fn_boolCheck; };
    ::System::Boolean boolCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_BOOLCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_BOOLCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_int64Check = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_int64Check { static constexpr ::std::uintptr_t rva = 0x1668C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "int64Check"; using Fn = Fn_int64Check; };
    ::System::Boolean int64Check(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_INT64CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_INT64CHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_uint64Check = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_uint64Check { static constexpr ::std::uintptr_t rva = 0x1668C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "uint64Check"; using Fn = Fn_uint64Check; };
    ::System::Boolean uint64Check(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_UINT64CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_UINT64CHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_luaFunctionCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_luaFunctionCheck { static constexpr ::std::uintptr_t rva = 0x1668CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "luaFunctionCheck"; using Fn = Fn_luaFunctionCheck; };
    ::System::Boolean luaFunctionCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_LUAFUNCTIONCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_LUAFUNCTIONCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_intptrCheck = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_intptrCheck { static constexpr ::std::uintptr_t rva = 0x1668CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "intptrCheck"; using Fn = Fn_intptrCheck; };
    ::System::Boolean intptrCheck(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_INTPTRCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_INTPTRCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_genChecker = ::XLua::ObjectCheck* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_genChecker { static constexpr ::std::uintptr_t rva = 0x1668CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genChecker"; using Fn = Fn_genChecker; };
    ::XLua::ObjectCheck* genChecker(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_GENCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCheck* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_GENCHECKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_genNullableChecker = ::XLua::ObjectCheck* (*)(void*, ::XLua::ObjectCheck*, const ::MethodInfo*);
    struct Hook_genNullableChecker { static constexpr ::std::uintptr_t rva = 0x1668D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genNullableChecker"; using Fn = Fn_genNullableChecker; };
    ::XLua::ObjectCheck* genNullableChecker(::XLua::ObjectCheck* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_GENNULLABLECHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCheck* (*)(void*, ::XLua::ObjectCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_GENNULLABLECHECKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChecker = ::XLua::ObjectCheck* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetChecker { static constexpr ::std::uintptr_t rva = 0x1668D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChecker"; using Fn = Fn_GetChecker; };
    ::XLua::ObjectCheck* GetChecker(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCHECKERS_GETCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCheck* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCHECKERS_GETCHECKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCheckers) == 0x20, "ObjectCheckers size mismatch");
static_assert(offsetof(ObjectCheckers, translator) == 0x10, "ObjectCheckers.translator offset mismatch");
static_assert(offsetof(ObjectCheckers, checkersMap) == 0x18, "ObjectCheckers.checkersMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
