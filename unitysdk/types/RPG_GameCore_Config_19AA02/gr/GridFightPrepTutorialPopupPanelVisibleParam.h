#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPrepTutorialPopupPanelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DBC10)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DB810)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialPopupPanelVisibleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20945u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PopupPanelType = 0x10u;
    static constexpr ::std::size_t kField_Visible = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DBC10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DB810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialPopupPanelVisibleParam_TypeDefinitionIndex = 20945u;
#pragma pack(push, 1)
class GridFightPrepTutorialPopupPanelVisibleParam : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::GridFightPrepTutorialPopupPanelType PopupPanelType; // 0x10
    ::System::Boolean Visible; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialPopupPanelVisibleParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialPopupPanelVisibleParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialPopupPanelVisibleParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALPOPUPPANELVISIBLEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialPopupPanelVisibleParam) == 0x18, "GridFightPrepTutorialPopupPanelVisibleParam size mismatch");
static_assert(offsetof(GridFightPrepTutorialPopupPanelVisibleParam, PopupPanelType) == 0x10, "GridFightPrepTutorialPopupPanelVisibleParam.PopupPanelType offset mismatch");
static_assert(offsetof(GridFightPrepTutorialPopupPanelVisibleParam, Visible) == 0x14, "GridFightPrepTutorialPopupPanelVisibleParam.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
