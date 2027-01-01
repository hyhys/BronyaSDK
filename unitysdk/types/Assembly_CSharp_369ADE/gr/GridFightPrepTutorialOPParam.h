#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPrepTutorialOPType.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOPPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB574C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialOPParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55876u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TopHintParam = 0x10u;
    static constexpr ::std::size_t kField_NodeVisibleParam = 0x18u;
    static constexpr ::std::size_t kField_ToastHintParam = 0x20u;
    static constexpr ::std::size_t kField_RemoveEquipTrackParam = 0x28u;
    static constexpr ::std::size_t kField_PopupPanelVisibleParam = 0x30u;
    static constexpr ::std::size_t kField_SetGoldNumParam = 0x38u;
    static constexpr ::std::size_t kField_SubToastHintParam = 0x40u;
    static constexpr ::std::size_t kField_TutorialOpType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB574C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialOPParam_TypeDefinitionIndex = 55876u;
#pragma pack(push, 1)
class GridFightPrepTutorialOPParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightPrepTutorialTopHintParam* TopHintParam; // 0x10
    ::RPG::GameCore::GridFightPrepTutorialNodeVisibleParam* NodeVisibleParam; // 0x18
    ::RPG::GameCore::GridFightPrepTutorialToastHintParam* ToastHintParam; // 0x20
    ::RPG::GameCore::GridFightPrepTutorialRemoveEquipTrackParam* RemoveEquipTrackParam; // 0x28
    ::RPG::GameCore::GridFightPrepTutorialPopupPanelVisibleParam* PopupPanelVisibleParam; // 0x30
    ::RPG::GameCore::GridFightPrepTutorialSetGoldNumParam* SetGoldNumParam; // 0x38
    ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* SubToastHintParam; // 0x40
    ::RPG::GameCore::GridFightPrepTutorialOPType TutorialOpType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB574C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOPPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALOPPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialOPParam) == 0x50, "GridFightPrepTutorialOPParam size mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, TopHintParam) == 0x10, "GridFightPrepTutorialOPParam.TopHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, NodeVisibleParam) == 0x18, "GridFightPrepTutorialOPParam.NodeVisibleParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, ToastHintParam) == 0x20, "GridFightPrepTutorialOPParam.ToastHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, RemoveEquipTrackParam) == 0x28, "GridFightPrepTutorialOPParam.RemoveEquipTrackParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, PopupPanelVisibleParam) == 0x30, "GridFightPrepTutorialOPParam.PopupPanelVisibleParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, SetGoldNumParam) == 0x38, "GridFightPrepTutorialOPParam.SetGoldNumParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, SubToastHintParam) == 0x40, "GridFightPrepTutorialOPParam.SubToastHintParam offset mismatch");
static_assert(offsetof(GridFightPrepTutorialOPParam, TutorialOpType) == 0x48, "GridFightPrepTutorialOPParam.TutorialOpType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
