#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CREATECHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B4D50)
#define RPG_GAMECORE_CREATECHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B4D10)
#define RPG_GAMECORE_CREATECHARACTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B4D70)

namespace RPG::GameCore {
namespace offsets {
struct CreateCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21803u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_NotLoadOnInit = 0x28u;
    static constexpr ::std::size_t kField_UsePlayerPos = 0x29u;
    static constexpr ::std::size_t kField_AreaName = 0x30u;
    static constexpr ::std::size_t kField_AnchorName = 0x38u;
    static constexpr ::std::size_t kField_IsOverrideArtModelOffset = 0x40u;
    static constexpr ::std::size_t kField_OverrideArtModelOffset = 0x44u;
    static constexpr ::std::size_t kField_NPCAppearancePreset = 0x50u;
    static constexpr ::std::size_t kField_OverrideReplaceMaterialKeyList = 0x58u;
    static constexpr ::std::size_t kField_AtlasFaceSetKey = 0x60u;
    static constexpr ::std::size_t kField_PropSwitchMaterialIndex = 0x68u;
    static constexpr ::std::size_t kField_IsInitPropState = 0x6Cu;
    static constexpr ::std::size_t kField_InitPropState = 0x70u;
    static constexpr ::std::size_t kField_DisableEmoGraph = 0x74u;
    static constexpr ::std::size_t kField_ArtReplaceIndex = 0x78u;
    static constexpr ::std::size_t kField_FloatingTemplateName = 0x80u;
    static constexpr ::std::size_t kField_EnableStandByBreak = 0x88u;
    static constexpr ::std::size_t kField_StillGradeAnimID = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B4D50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B4D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B4D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateCharacter_TypeDefinitionIndex = 21803u;
#pragma pack(push, 1)
class CreateCharacter : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* AvatarID; // 0x20
    ::System::Boolean NotLoadOnInit; // 0x28
    ::System::Boolean UsePlayerPos; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* AreaName; // 0x30
    ::System::String* AnchorName; // 0x38
    ::System::Boolean IsOverrideArtModelOffset; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::MVector3 OverrideArtModelOffset; // 0x44
    ::System::String* NPCAppearancePreset; // 0x50
    ::Il2CppArray<::System::String*>* OverrideReplaceMaterialKeyList; // 0x58
    ::System::String* AtlasFaceSetKey; // 0x60
    ::System::Int32 PropSwitchMaterialIndex; // 0x68
    ::System::Boolean IsInitPropState; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::RPG::GameCore::PropState InitPropState; // 0x70
    ::System::Boolean DisableEmoGraph; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 ArtReplaceIndex; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* FloatingTemplateName; // 0x80
    ::System::Boolean EnableStandByBreak; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::System::String* StillGradeAnimID; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCharacter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECHARACTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECHARACTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateCharacter) == 0x98, "CreateCharacter size mismatch");
static_assert(offsetof(CreateCharacter, CharacterUniqueName) == 0x18, "CreateCharacter.CharacterUniqueName offset mismatch");
static_assert(offsetof(CreateCharacter, AvatarID) == 0x20, "CreateCharacter.AvatarID offset mismatch");
static_assert(offsetof(CreateCharacter, NotLoadOnInit) == 0x28, "CreateCharacter.NotLoadOnInit offset mismatch");
static_assert(offsetof(CreateCharacter, UsePlayerPos) == 0x29, "CreateCharacter.UsePlayerPos offset mismatch");
static_assert(offsetof(CreateCharacter, AreaName) == 0x30, "CreateCharacter.AreaName offset mismatch");
static_assert(offsetof(CreateCharacter, AnchorName) == 0x38, "CreateCharacter.AnchorName offset mismatch");
static_assert(offsetof(CreateCharacter, IsOverrideArtModelOffset) == 0x40, "CreateCharacter.IsOverrideArtModelOffset offset mismatch");
static_assert(offsetof(CreateCharacter, OverrideArtModelOffset) == 0x44, "CreateCharacter.OverrideArtModelOffset offset mismatch");
static_assert(offsetof(CreateCharacter, NPCAppearancePreset) == 0x50, "CreateCharacter.NPCAppearancePreset offset mismatch");
static_assert(offsetof(CreateCharacter, OverrideReplaceMaterialKeyList) == 0x58, "CreateCharacter.OverrideReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(CreateCharacter, AtlasFaceSetKey) == 0x60, "CreateCharacter.AtlasFaceSetKey offset mismatch");
static_assert(offsetof(CreateCharacter, PropSwitchMaterialIndex) == 0x68, "CreateCharacter.PropSwitchMaterialIndex offset mismatch");
static_assert(offsetof(CreateCharacter, IsInitPropState) == 0x6C, "CreateCharacter.IsInitPropState offset mismatch");
static_assert(offsetof(CreateCharacter, InitPropState) == 0x70, "CreateCharacter.InitPropState offset mismatch");
static_assert(offsetof(CreateCharacter, DisableEmoGraph) == 0x74, "CreateCharacter.DisableEmoGraph offset mismatch");
static_assert(offsetof(CreateCharacter, ArtReplaceIndex) == 0x78, "CreateCharacter.ArtReplaceIndex offset mismatch");
static_assert(offsetof(CreateCharacter, FloatingTemplateName) == 0x80, "CreateCharacter.FloatingTemplateName offset mismatch");
static_assert(offsetof(CreateCharacter, EnableStandByBreak) == 0x88, "CreateCharacter.EnableStandByBreak offset mismatch");
static_assert(offsetof(CreateCharacter, StillGradeAnimID) == 0x90, "CreateCharacter.StillGradeAnimID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
