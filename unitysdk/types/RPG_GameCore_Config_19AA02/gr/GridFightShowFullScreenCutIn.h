#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightShowFullScreenCutInType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3BB0)
#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7E3B80)
#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7E3BC0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowFullScreenCutIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24318u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutInType = 0x18u;
    static constexpr ::std::size_t kField_TraitKey = 0x20u;
    static constexpr ::std::size_t kField_TraitLv = 0x28u;
    static constexpr ::std::size_t kField_OverrideDelayFadeOutTime = 0x30u;
    static constexpr ::std::size_t kField_OverrideImagePath = 0x38u;
    static constexpr ::std::size_t kField_OverrideTitle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7E3B80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7E3BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowFullScreenCutIn_TypeDefinitionIndex = 24318u;
#pragma pack(push, 1)
class GridFightShowFullScreenCutIn : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightShowFullScreenCutInType CutInType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* TraitKey; // 0x20
    ::RPG::GameCore::DynamicFloat* TraitLv; // 0x28
    ::RPG::GameCore::DynamicFloat* OverrideDelayFadeOutTime; // 0x30
    ::System::String* OverrideImagePath; // 0x38
    ::RPG::Client::TextID OverrideTitle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowFullScreenCutIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7E3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowFullScreenCutIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowFullScreenCutIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowFullScreenCutIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7E3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowFullScreenCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowFullScreenCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowFullScreenCutIn) == 0x50, "GridFightShowFullScreenCutIn size mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, CutInType) == 0x18, "GridFightShowFullScreenCutIn.CutInType offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, TraitKey) == 0x20, "GridFightShowFullScreenCutIn.TraitKey offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, TraitLv) == 0x28, "GridFightShowFullScreenCutIn.TraitLv offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, OverrideDelayFadeOutTime) == 0x30, "GridFightShowFullScreenCutIn.OverrideDelayFadeOutTime offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, OverrideImagePath) == 0x38, "GridFightShowFullScreenCutIn.OverrideImagePath offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutIn, OverrideTitle) == 0x40, "GridFightShowFullScreenCutIn.OverrideTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
