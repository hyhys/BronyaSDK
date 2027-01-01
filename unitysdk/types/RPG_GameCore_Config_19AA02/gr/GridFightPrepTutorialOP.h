#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPrepTutorialOPType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DAFF0)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DAFC0)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7DB000)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20948u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPType = 0x18u;
    static constexpr ::std::size_t kField_ToastHintParam = 0x20u;
    static constexpr ::std::size_t kField_SubToastHintParam = 0x28u;
    static constexpr ::std::size_t kField_TopHintParam = 0x30u;
    static constexpr ::std::size_t kField_NodeVisibleParam = 0x38u;
    static constexpr ::std::size_t kField_PopupPanelVisibleParam = 0x40u;
    static constexpr ::std::size_t kField_SetGoldNumParam = 0x48u;
    static constexpr ::std::size_t kField_RemoveEquipTrackParam = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DAFF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DAFC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7DB000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialOP_TypeDefinitionIndex = 20948u;
#pragma pack(push, 1)
class GridFightPrepTutorialOP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightPrepTutorialOPType OPType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::GridFightPrepTutorialToastHintParam* ToastHintParam; // 0x20
    ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* SubToastHintParam; // 0x28
    ::RPG::GameCore::GridFightPrepTutorialTopHintParam* TopHintParam; // 0x30
    ::RPG::GameCore::GridFightPrepTutorialNodeVisibleParam* NodeVisibleParam; // 0x38
    ::RPG::GameCore::GridFightPrepTutorialPopupPanelVisibleParam* PopupPanelVisibleParam; // 0x40
    ::RPG::GameCore::GridFightPrepTutorialSetGoldNumParam* SetGoldNumParam; // 0x48
    ::RPG::GameCore::GridFightPrepTutorialRemoveEquipTrackParam* RemoveEquipTrackParam; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialOP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialOP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialOP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialOP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7DB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialOP) == 0x58, "GridFightPrepTutorialOP size mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, OPType) == 0x18, "GridFightPrepTutorialOP.OPType offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, ToastHintParam) == 0x20, "GridFightPrepTutorialOP.ToastHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, SubToastHintParam) == 0x28, "GridFightPrepTutorialOP.SubToastHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, TopHintParam) == 0x30, "GridFightPrepTutorialOP.TopHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, NodeVisibleParam) == 0x38, "GridFightPrepTutorialOP.NodeVisibleParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, PopupPanelVisibleParam) == 0x40, "GridFightPrepTutorialOP.PopupPanelVisibleParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, SetGoldNumParam) == 0x48, "GridFightPrepTutorialOP.SetGoldNumParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOP, RemoveEquipTrackParam) == 0x50, "GridFightPrepTutorialOP.RemoveEquipTrackParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
