#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightShowFullScreenCutInType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB574D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowFullScreenCutInParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60522u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideImagePath = 0x10u;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x18u;
    static constexpr ::std::size_t kField_OverrideDelayFadeOutTime = 0x20u;
    static constexpr ::std::size_t kField_TraitLv = 0x28u;
    static constexpr ::std::size_t kField_CutInType = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideTitle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB574D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowFullScreenCutInParam_TypeDefinitionIndex = 60522u;
#pragma pack(push, 1)
class GridFightShowFullScreenCutInParam : public ::Il2CppObject {
public:
    ::System::String* OverrideImagePath; // 0x10
    ::System::String* TraitSearchKey; // 0x18
    ::std::uint8_t OverrideDelayFadeOutTime[0x8]; // 0x20 (opaque: System.Nullable<System.Single>)
    ::System::UInt32 TraitLv; // 0x28
    ::RPG::GameCore::GridFightShowFullScreenCutInType CutInType; // 0x2C
    ::RPG::Client::TextID OverrideTitle; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowFullScreenCutInParam) == 0x40, "GridFightShowFullScreenCutInParam size mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, OverrideImagePath) == 0x10, "GridFightShowFullScreenCutInParam.OverrideImagePath offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, TraitSearchKey) == 0x18, "GridFightShowFullScreenCutInParam.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, OverrideDelayFadeOutTime) == 0x20, "GridFightShowFullScreenCutInParam.OverrideDelayFadeOutTime offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, TraitLv) == 0x28, "GridFightShowFullScreenCutInParam.TraitLv offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, CutInType) == 0x2C, "GridFightShowFullScreenCutInParam.CutInType offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInParam, OverrideTitle) == 0x30, "GridFightShowFullScreenCutInParam.OverrideTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
