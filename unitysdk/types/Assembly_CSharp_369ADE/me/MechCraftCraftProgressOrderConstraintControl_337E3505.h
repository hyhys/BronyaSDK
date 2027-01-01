#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA476B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xEA47500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA475B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOrderConstraintControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84625u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA476B0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xEA47500u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA475B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOrderConstraintControlBinder_TypeDefinitionIndex = 84625u;
#pragma pack(push, 1)
class MechCraftCraftProgressOrderConstraintControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA476B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::RPG::Client::MechCraft::View::MechCraftConditionDescControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xEA47500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::RPG::Client::MechCraft::View::MechCraftConditionDescControl* get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_CONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftConditionDescControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA475B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOrderConstraintControlBinder) == 0x20, "MechCraftCraftProgressOrderConstraintControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
