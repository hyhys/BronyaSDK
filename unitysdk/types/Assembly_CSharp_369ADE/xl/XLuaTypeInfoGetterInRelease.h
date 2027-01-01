#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define XLUA_XLUATYPEINFOGETTERINRELEASE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D0E590)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_LOADXLUABUILDASSEMBLIES_OFFSET UNITYSDK_OFFSET(0x16D0D7B0)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_CHECKTYPEVALID_OFFSET UNITYSDK_OFFSET(0x16D0D990)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_GETENUMFIELDS_OFFSET UNITYSDK_OFFSET(0x16D0D9D0)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x16D0DCC0)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x16D0DFB0)
#define XLUA_XLUATYPEINFOGETTERINRELEASE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x16D0E2A0)

namespace XLua {
namespace offsets {
struct XLuaTypeInfoGetterInRelease_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D0E590u;
    static constexpr ::std::uintptr_t kRva_LoadXLuaBuildAssemblies = 0x16D0D7B0u;
    static constexpr ::std::uintptr_t kRva_CheckTypeValid = 0x16D0D990u;
    static constexpr ::std::uintptr_t kRva_GetEnumFields = 0x16D0D9D0u;
    static constexpr ::std::uintptr_t kRva_GetMethods = 0x16D0DCC0u;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x16D0DFB0u;
    static constexpr ::std::uintptr_t kRva_GetFields = 0x16D0E2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XLuaTypeInfoGetterInRelease_TypeDefinitionIndex = 52409u;
#pragma pack(push, 1)
class XLuaTypeInfoGetterInRelease : public ::System::MarshalByRefObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D0E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadXLuaBuildAssemblies = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadXLuaBuildAssemblies { static constexpr ::std::uintptr_t rva = 0x16D0D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadXLuaBuildAssemblies"; using Fn = Fn_LoadXLuaBuildAssemblies; };
    ::System::Boolean LoadXLuaBuildAssemblies(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_LOADXLUABUILDASSEMBLIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_LOADXLUABUILDASSEMBLIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTypeValid = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckTypeValid { static constexpr ::std::uintptr_t rva = 0x16D0D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTypeValid"; using Fn = Fn_CheckTypeValid; };
    ::System::Boolean CheckTypeValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_CHECKTYPEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_CHECKTYPEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumFields = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEnumFields { static constexpr ::std::uintptr_t rva = 0x16D0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumFields"; using Fn = Fn_GetEnumFields; };
    ::Il2CppObject* GetEnumFields(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_GETENUMFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_GETENUMFIELDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMethods = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMethods { static constexpr ::std::uintptr_t rva = 0x16D0DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethods"; using Fn = Fn_GetMethods; };
    ::Il2CppObject* GetMethods(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_GETMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_GETMETHODS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProperties = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x16D0DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    ::Il2CppObject* GetProperties(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_GETPROPERTIES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFields = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFields { static constexpr ::std::uintptr_t rva = 0x16D0E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFields"; using Fn = Fn_GetFields; };
    ::Il2CppObject* GetFields(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUATYPEINFOGETTERINRELEASE_GETFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUATYPEINFOGETTERINRELEASE_GETFIELDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XLuaTypeInfoGetterInRelease) == 0x18, "XLuaTypeInfoGetterInRelease size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
