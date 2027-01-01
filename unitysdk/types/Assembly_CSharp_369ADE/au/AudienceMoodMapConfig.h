#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FEFE0)
#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_GKIHABEHHHE_OFFSET UNITYSDK_OFFSET(0xD8FEB00)
#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_PJKHDCPNBJM_OFFSET UNITYSDK_OFFSET(0xD8FEBF0)
#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ECKIDJOCJOP_OFFSET UNITYSDK_OFFSET(0xD8FECD0)
#define RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD8FEF40)

namespace RPG::Client {
namespace offsets {
struct AudienceMoodMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72313u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoodMap = 0x18u;
    static constexpr ::std::size_t kField_PrototypeConfig = 0x20u;
    static constexpr ::std::size_t kField_SitDownClipIndex = 0x28u;
    static constexpr ::std::size_t kField_GetupClipIndex = 0x2Cu;
    static constexpr ::std::size_t kField_m_InitializedClipGroupInfo = 0x30u;
    static constexpr ::std::size_t kField_m_ClipGroupMap = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FEFE0u;
    static constexpr ::std::uintptr_t kRva_GKIHABEHHHE = 0xD8FEB00u;
    static constexpr ::std::uintptr_t kRva_PJKHDCPNBJM = 0xD8FEBF0u;
    static constexpr ::std::uintptr_t kRva_ECKIDJOCJOP = 0xD8FECD0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD8FEF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceMoodMapConfig_TypeDefinitionIndex = 72313u;
#pragma pack(push, 1)
class AudienceMoodMapConfig : public ::UnityEngine::ScriptableObject {
public:
    using MoodData = ::RPG::Client::AudienceMoodMapConfig__MoodData;
    using MoodClipData = ::RPG::Client::AudienceMoodMapConfig__MoodClipData;
    ::Il2CppArray<::RPG::Client::AudienceMoodMapConfig__MoodData*>* MoodMap; // 0x18
    ::RPG::Client::CrowdAnimator::CrowdPrototype* PrototypeConfig; // 0x20
    ::System::Int32 SitDownClipIndex; // 0x28
    ::System::Int32 GetupClipIndex; // 0x2C
    ::System::Boolean m_InitializedClipGroupInfo; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AudienceMoodMapConfig__MoodData*>* m_ClipGroupMap; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIHABEHHHE = ::RPG::Client::AudienceMoodMapConfig__MoodClipData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GKIHABEHHHE { static constexpr ::std::uintptr_t rva = 0xD8FEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIHABEHHHE"; using Fn = Fn_GKIHABEHHHE; };
    ::RPG::Client::AudienceMoodMapConfig__MoodClipData* GKIHABEHHHE(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_GKIHABEHHHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceMoodMapConfig__MoodClipData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_GKIHABEHHHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJKHDCPNBJM = ::RPG::Client::AudienceMoodMapConfig__MoodData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PJKHDCPNBJM { static constexpr ::std::uintptr_t rva = 0xD8FEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKHDCPNBJM"; using Fn = Fn_PJKHDCPNBJM; };
    ::RPG::Client::AudienceMoodMapConfig__MoodData* PJKHDCPNBJM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_PJKHDCPNBJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceMoodMapConfig__MoodData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_PJKHDCPNBJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECKIDJOCJOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECKIDJOCJOP { static constexpr ::std::uintptr_t rva = 0xD8FECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECKIDJOCJOP"; using Fn = Fn_ECKIDJOCJOP; };
    ::System::Void ECKIDJOCJOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ECKIDJOCJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ECKIDJOCJOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD8FEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEMOODMAPCONFIG_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceMoodMapConfig) == 0x40, "AudienceMoodMapConfig size mismatch");
static_assert(offsetof(AudienceMoodMapConfig, MoodMap) == 0x18, "AudienceMoodMapConfig.MoodMap offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig, PrototypeConfig) == 0x20, "AudienceMoodMapConfig.PrototypeConfig offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig, SitDownClipIndex) == 0x28, "AudienceMoodMapConfig.SitDownClipIndex offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig, GetupClipIndex) == 0x2C, "AudienceMoodMapConfig.GetupClipIndex offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig, m_InitializedClipGroupInfo) == 0x30, "AudienceMoodMapConfig.m_InitializedClipGroupInfo offset mismatch");
static_assert(offsetof(AudienceMoodMapConfig, m_ClipGroupMap) == 0x38, "AudienceMoodMapConfig.m_ClipGroupMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
