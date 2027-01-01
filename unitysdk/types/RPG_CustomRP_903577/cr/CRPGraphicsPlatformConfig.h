#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10690)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_RESETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC0FD80)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_SETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC0FD90)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1EC0B2B0)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_GETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC0FDC0)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_PARSEFLAG_OFFSET UNITYSDK_OFFSET(0x1EC0FDD0)
#define RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_APPLYPLATFORMCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC10170)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsPlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_configs = 0x18u;
    static constexpr ::std::size_t kField_m_NeedParseFlag = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_Flag = 0x15850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10690u;
    static constexpr ::std::uintptr_t kRva_ResetFlag = 0x1EC0FD80u;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x1EC0FD90u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x1EC0B2B0u;
    static constexpr ::std::uintptr_t kRva_GetFlag = 0x1EC0FDC0u;
    static constexpr ::std::uintptr_t kRva_ParseFlag = 0x1EC0FDD0u;
    static constexpr ::std::uintptr_t kRva_ApplyPlatformConfig = 0x1EC10170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsPlatformConfig_TypeDefinitionIndex = 39241u;
#pragma pack(push, 1)
class CRPGraphicsPlatformConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::CustomRP::PlatfromConfig>* configs; // 0x18
    ::System::Boolean m_NeedParseFlag; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt64* StaticGet_m_Flag() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(CRPGraphicsPlatformConfig_TypeDefinitionIndex, 0x15850u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFlag { static constexpr ::std::uintptr_t rva = 0x1EC0FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFlag"; using Fn = Fn_ResetFlag; };
    ::System::Void ResetFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_RESETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_RESETFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFlag = ::System::Boolean (*)(::RPG::CustomRP::PlatformFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x1EC0FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    static ::System::Boolean SetFlag(::RPG::CustomRP::PlatformFlag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_SETFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::PlatformFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_SETFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(::RPG::CustomRP::PlatformFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x1EC0B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    static ::System::Boolean HasFlag(::RPG::CustomRP::PlatformFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::PlatformFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_HASFLAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFlag = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetFlag { static constexpr ::std::uintptr_t rva = 0x1EC0FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlag"; using Fn = Fn_GetFlag; };
    static ::System::UInt64 GetFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_GETFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_GETFLAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ParseFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseFlag { static constexpr ::std::uintptr_t rva = 0x1EC0FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFlag"; using Fn = Fn_ParseFlag; };
    ::System::Void ParseFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_PARSEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_PARSEFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyPlatformConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyPlatformConfig { static constexpr ::std::uintptr_t rva = 0x1EC10170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPlatformConfig"; using Fn = Fn_ApplyPlatformConfig; };
    ::System::Void ApplyPlatformConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_APPLYPLATFORMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSPLATFORMCONFIG_APPLYPLATFORMCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsPlatformConfig) == 0x28, "CRPGraphicsPlatformConfig size mismatch");
static_assert(offsetof(CRPGraphicsPlatformConfig, configs) == 0x18, "CRPGraphicsPlatformConfig.configs offset mismatch");
static_assert(offsetof(CRPGraphicsPlatformConfig, m_NeedParseFlag) == 0x20, "CRPGraphicsPlatformConfig.m_NeedParseFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
