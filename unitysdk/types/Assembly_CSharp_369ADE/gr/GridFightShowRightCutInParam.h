#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightShowRightCutInTraitImgType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57580)
#define RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_ISSHOWTRAIT_OFFSET UNITYSDK_OFFSET(0xFB57520)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowRightCutInParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60527u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Role = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_AugmentID = 0x20u;
    static constexpr ::std::size_t kField_UIPrefabPath = 0x28u;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x30u;
    static constexpr ::std::size_t kField_Quality = 0x38u;
    static constexpr ::std::size_t kField_TraitShowImgType = 0x3Cu;
    static constexpr ::std::size_t kField_TitleTextID = 0x40u;
    static constexpr ::std::size_t kField_TraitLv = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57580u;
    static constexpr ::std::uintptr_t kRva_IsShowTrait = 0xFB57520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowRightCutInParam_TypeDefinitionIndex = 60527u;
#pragma pack(push, 1)
class GridFightShowRightCutInParam : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* Role; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* AugmentID; // 0x20
    ::System::String* UIPrefabPath; // 0x28
    ::System::String* TraitSearchKey; // 0x30
    ::System::Int32 Quality; // 0x38
    ::RPG::GameCore::GridFightShowRightCutInTraitImgType TraitShowImgType; // 0x3C
    ::RPG::Client::TextID TitleTextID; // 0x40
    ::System::UInt32 TraitLv; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTrait { static constexpr ::std::uintptr_t rva = 0xFB57520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTrait"; using Fn = Fn_IsShowTrait; };
    ::System::Boolean IsShowTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_ISSHOWTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWRIGHTCUTINPARAM_ISSHOWTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowRightCutInParam) == 0x58, "GridFightShowRightCutInParam size mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, Role) == 0x10, "GridFightShowRightCutInParam.Role offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, ImagePath) == 0x18, "GridFightShowRightCutInParam.ImagePath offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, AugmentID) == 0x20, "GridFightShowRightCutInParam.AugmentID offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, UIPrefabPath) == 0x28, "GridFightShowRightCutInParam.UIPrefabPath offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, TraitSearchKey) == 0x30, "GridFightShowRightCutInParam.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, Quality) == 0x38, "GridFightShowRightCutInParam.Quality offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, TraitShowImgType) == 0x3C, "GridFightShowRightCutInParam.TraitShowImgType offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, TitleTextID) == 0x40, "GridFightShowRightCutInParam.TitleTextID offset mismatch");
static_assert(offsetof(GridFightShowRightCutInParam, TraitLv) == 0x50, "GridFightShowRightCutInParam.TraitLv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
