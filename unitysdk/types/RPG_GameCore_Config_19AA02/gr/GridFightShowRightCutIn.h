#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightShowRightCutInTraitImgType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E4480)
#define RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7E4450)
#define RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7E4490)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowRightCutIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24322u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_TitleTextID = 0x20u;
    static constexpr ::std::size_t kField_ImagePath = 0x30u;
    static constexpr ::std::size_t kField_AvatarTargetType = 0x38u;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x40u;
    static constexpr ::std::size_t kField_TraitLv = 0x48u;
    static constexpr ::std::size_t kField_Quality = 0x50u;
    static constexpr ::std::size_t kField_TraitShowAvatarImg = 0x58u;
    static constexpr ::std::size_t kField_AugmentID = 0x60u;
    static constexpr ::std::size_t kField_TraitShowImgType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E4480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7E4450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7E4490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowRightCutIn_TypeDefinitionIndex = 24322u;
#pragma pack(push, 1)
class GridFightShowRightCutIn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UIPrefabPath; // 0x18
    ::RPG::Client::TextID TitleTextID; // 0x20
    ::System::String* ImagePath; // 0x30
    ::RPG::GameCore::TargetEvaluator* AvatarTargetType; // 0x38
    ::System::String* TraitSearchKey; // 0x40
    ::RPG::GameCore::DynamicFloat* TraitLv; // 0x48
    ::RPG::GameCore::DynamicFloat* Quality; // 0x50
    ::System::Boolean TraitShowAvatarImg; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::System::String* AugmentID; // 0x60
    ::RPG::GameCore::GridFightShowRightCutInTraitImgType TraitShowImgType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowRightCutIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7E4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowRightCutIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowRightCutIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowRightCutIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7E4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowRightCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowRightCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowRightCutIn) == 0x70, "GridFightShowRightCutIn size mismatch");
static_assert(offsetof(GridFightShowRightCutIn, UIPrefabPath) == 0x18, "GridFightShowRightCutIn.UIPrefabPath offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, TitleTextID) == 0x20, "GridFightShowRightCutIn.TitleTextID offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, ImagePath) == 0x30, "GridFightShowRightCutIn.ImagePath offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, AvatarTargetType) == 0x38, "GridFightShowRightCutIn.AvatarTargetType offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, TraitSearchKey) == 0x40, "GridFightShowRightCutIn.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, TraitLv) == 0x48, "GridFightShowRightCutIn.TraitLv offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, Quality) == 0x50, "GridFightShowRightCutIn.Quality offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, TraitShowAvatarImg) == 0x58, "GridFightShowRightCutIn.TraitShowAvatarImg offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, AugmentID) == 0x60, "GridFightShowRightCutIn.AugmentID offset mismatch");
static_assert(offsetof(GridFightShowRightCutIn, TraitShowImgType) == 0x68, "GridFightShowRightCutIn.TraitShowImgType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
