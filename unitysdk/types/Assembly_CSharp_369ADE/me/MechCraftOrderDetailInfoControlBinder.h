#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5F1D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_CUSTOMERACTORCONTROL_OFFSET UNITYSDK_OFFSET(0xEA5EFE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_REQUIREMENTCONTROL_OFFSET UNITYSDK_OFFSET(0xEA5F090)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderDetailInfoControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5F1D0u;
    static constexpr ::std::uintptr_t kRva_get_CustomerActorControl = 0xEA5EFE0u;
    static constexpr ::std::uintptr_t kRva_get_RequirementControl = 0xEA5F090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderDetailInfoControlBinder_TypeDefinitionIndex = 84673u;
#pragma pack(push, 1)
class MechCraftOrderDetailInfoControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerActorControl = ::RPG::Client::MechCraft::View::MechCraftCustomerActorControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerActorControl { static constexpr ::std::uintptr_t rva = 0xEA5EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerActorControl"; using Fn = Fn_get_CustomerActorControl; };
    ::RPG::Client::MechCraft::View::MechCraftCustomerActorControl* get_CustomerActorControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_CUSTOMERACTORCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCustomerActorControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_CUSTOMERACTORCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequirementControl = ::RPG::Client::MechCraft::View::MechCraftOrderRequirementControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementControl { static constexpr ::std::uintptr_t rva = 0xEA5F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementControl"; using Fn = Fn_get_RequirementControl; };
    ::RPG::Client::MechCraft::View::MechCraftOrderRequirementControl* get_RequirementControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_REQUIREMENTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftOrderRequirementControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERDETAILINFOCONTROLBINDER_GET_REQUIREMENTCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderDetailInfoControlBinder) == 0x20, "MechCraftOrderDetailInfoControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
