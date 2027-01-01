#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA62C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_GET_CONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xEA625C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderMainTargetControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA62C40u;
    static constexpr ::std::uintptr_t kRva_get_ConditionList = 0xEA625C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderMainTargetControlBinder_TypeDefinitionIndex = 84677u;
#pragma pack(push, 1)
class MechCraftOrderMainTargetControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA62C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionList = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionList { static constexpr ::std::uintptr_t rva = 0xEA625C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionList"; using Fn = Fn_get_ConditionList; };
    ::RPG::Client::StaticListView* get_ConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_GET_CONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERMAINTARGETCONTROLBINDER_GET_CONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderMainTargetControlBinder) == 0x20, "MechCraftOrderMainTargetControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
