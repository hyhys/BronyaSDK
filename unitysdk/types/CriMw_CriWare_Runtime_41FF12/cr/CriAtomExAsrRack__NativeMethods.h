#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E25C80)
#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_MACRO_OFFSET UNITYSDK_OFFSET(0x17E23960)
#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_MACRO_OFFSET UNITYSDK_OFFSET(0x17E23980)
#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_ISUSERIDSETTABLE_PS5_OFFSET UNITYSDK_OFFSET(0x17E239A0)
#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETUSERID_PS5_OFFSET UNITYSDK_OFFSET(0x17E239C0)
#define CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_GETCURRENTUSERID_PS5_OFFSET UNITYSDK_OFFSET(0x17E239E0)

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41548u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E25C80u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro = 0x17E23960u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_SetDefaultConfig_PS5_Macro = 0x17E23980u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_IsUserIdSettable_PS5 = 0x17E239A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_SetUserId_PS5 = 0x17E239C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetCurrentUserId_PS5 = 0x17E239E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__NativeMethods_TypeDefinitionIndex = 41548u;
#pragma pack(push, 1)
class CriAtomExAsrRack__NativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E25C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro = ::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro { static constexpr ::std::uintptr_t rva = 0x17E23960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro"; using Fn = Fn_criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro; };
    static ::System::Void criAtomExAsrRack_SetDefaultConfig_ANDROID_Macro(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_MACRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_MACRO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_SetDefaultConfig_PS5_Macro = ::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigPS5*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_SetDefaultConfig_PS5_Macro { static constexpr ::std::uintptr_t rva = 0x17E23980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_SetDefaultConfig_PS5_Macro"; using Fn = Fn_criAtomExAsrRack_SetDefaultConfig_PS5_Macro; };
    static ::System::Void criAtomExAsrRack_SetDefaultConfig_PS5_Macro(::CriWare::CriAtomExAsrRack__PlatformConfigPS5* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_MACRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigPS5*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_MACRO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_IsUserIdSettable_PS5 = ::System::Int32 (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_IsUserIdSettable_PS5 { static constexpr ::std::uintptr_t rva = 0x17E239A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_IsUserIdSettable_PS5"; using Fn = Fn_criAtomExAsrRack_IsUserIdSettable_PS5; };
    static ::System::Int32 criAtomExAsrRack_IsUserIdSettable_PS5(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_ISUSERIDSETTABLE_PS5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_ISUSERIDSETTABLE_PS5_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_SetUserId_PS5 = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_SetUserId_PS5 { static constexpr ::std::uintptr_t rva = 0x17E239C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_SetUserId_PS5"; using Fn = Fn_criAtomExAsrRack_SetUserId_PS5; };
    static ::System::Void criAtomExAsrRack_SetUserId_PS5(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETUSERID_PS5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_SETUSERID_PS5_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetCurrentUserId_PS5 = ::System::Int32 (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetCurrentUserId_PS5 { static constexpr ::std::uintptr_t rva = 0x17E239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetCurrentUserId_PS5"; using Fn = Fn_criAtomExAsrRack_GetCurrentUserId_PS5; };
    static ::System::Int32 criAtomExAsrRack_GetCurrentUserId_PS5(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_GETCURRENTUSERID_PS5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_NATIVEMETHODS_CRIATOMEXASRRACK_GETCURRENTUSERID_PS5_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__NativeMethods) == 0x10, "CriAtomExAsrRack__NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
