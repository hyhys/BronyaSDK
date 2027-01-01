#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F617240)
#define RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F617180)
#define RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_IPKDBIFDMHJ_OFFSET UNITYSDK_OFFSET(0x1F617250)
#define RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x1F6174F0)

namespace RPG::GameCore {
namespace offsets {
struct CameraShakeTemplateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17038u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SingleTemplateList = 0x10u;
    static constexpr ::std::size_t kField_m_CacheDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F617240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F617180u;
    static constexpr ::std::uintptr_t kRva_IPKDBIFDMHJ = 0x1F617250u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x1F6174F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraShakeTemplateConfig_TypeDefinitionIndex = 17038u;
#pragma pack(push, 1)
class CameraShakeTemplateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::CameraShakeTemplateSingleConfig*>* SingleTemplateList; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::CameraShakeTemplateSingleConfig*>* m_CacheDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F617240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraShakeTemplateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F617180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CameraShakeTemplateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraShakeTemplateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPKDBIFDMHJ = ::RPG::GameCore::CameraShakeTemplateSingleConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IPKDBIFDMHJ { static constexpr ::std::uintptr_t rva = 0x1F617250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKDBIFDMHJ"; using Fn = Fn_IPKDBIFDMHJ; };
    ::RPG::GameCore::CameraShakeTemplateSingleConfig* IPKDBIFDMHJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_IPKDBIFDMHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CameraShakeTemplateSingleConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_IPKDBIFDMHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x1F6174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERASHAKETEMPLATECONFIG_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraShakeTemplateConfig) == 0x20, "CameraShakeTemplateConfig size mismatch");
static_assert(offsetof(CameraShakeTemplateConfig, SingleTemplateList) == 0x10, "CameraShakeTemplateConfig.SingleTemplateList offset mismatch");
static_assert(offsetof(CameraShakeTemplateConfig, m_CacheDict) == 0x18, "CameraShakeTemplateConfig.m_CacheDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
