#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA63B80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_BTNDETAIL_OFFSET UNITYSDK_OFFSET(0xEA63AD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_NODELISTCONTROL_OFFSET UNITYSDK_OFFSET(0xEA632B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_CONDITIONLOADMETA_OFFSET UNITYSDK_OFFSET(0xEA63820)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_TIPSTATECTRL_OFFSET UNITYSDK_OFFSET(0xEA63690)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderOptionalConditionsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA63B80u;
    static constexpr ::std::uintptr_t kRva_get_BtnDetail = 0xEA63AD0u;
    static constexpr ::std::uintptr_t kRva_get_NodeListControl = 0xEA632B0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionLoadMeta = 0xEA63820u;
    static constexpr ::std::uintptr_t kRva_get_TipStateCtrl = 0xEA63690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderOptionalConditionsControlBinder_TypeDefinitionIndex = 84680u;
#pragma pack(push, 1)
class MechCraftOrderOptionalConditionsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA63B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnDetail = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnDetail { static constexpr ::std::uintptr_t rva = 0xEA63AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnDetail"; using Fn = Fn_get_BtnDetail; };
    ::RPG::Client::AnimatorButton* get_BtnDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_BTNDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_BTNDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeListControl = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeListControl { static constexpr ::std::uintptr_t rva = 0xEA632B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeListControl"; using Fn = Fn_get_NodeListControl; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_NodeListControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_NODELISTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_NODELISTCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionLoadMeta = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionLoadMeta { static constexpr ::std::uintptr_t rva = 0xEA63820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionLoadMeta"; using Fn = Fn_get_ConditionLoadMeta; };
    ::RPG::Client::PrefabLoadMeta* get_ConditionLoadMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_CONDITIONLOADMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_CONDITIONLOADMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipStateCtrl { static constexpr ::std::uintptr_t rva = 0xEA63690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipStateCtrl"; using Fn = Fn_get_TipStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_TipStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_TIPSTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDEROPTIONALCONDITIONSCONTROLBINDER_GET_TIPSTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderOptionalConditionsControlBinder) == 0x20, "MechCraftOrderOptionalConditionsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
