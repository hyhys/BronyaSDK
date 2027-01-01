#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D3C50)
#define RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D3B20)

namespace RPG::GameCore {
namespace offsets {
struct DialogueEntityInteractOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21375u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideVCamBlendConfig = 0x10u;
    static constexpr ::std::size_t kField_VCamBlendConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D3C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D3B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueEntityInteractOverride_TypeDefinitionIndex = 21375u;
#pragma pack(push, 1)
class DialogueEntityInteractOverride : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean OverrideVCamBlendConfig; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::VCameraBlend* VCamBlendConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEntityInteractOverride**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueEntityInteractOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEntityInteractOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEENTITYINTERACTOVERRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueEntityInteractOverride) == 0x20, "DialogueEntityInteractOverride size mismatch");
static_assert(offsetof(DialogueEntityInteractOverride, OverrideVCamBlendConfig) == 0x10, "DialogueEntityInteractOverride.OverrideVCamBlendConfig offset mismatch");
static_assert(offsetof(DialogueEntityInteractOverride, VCamBlendConfig) == 0x18, "DialogueEntityInteractOverride.VCamBlendConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
