#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF744010)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_GETBUILDDIYITEMSBYSLOT_B_0_OFFSET UNITYSDK_OFFSET(0xF744F00)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildManager__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77696u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetSlot = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF744010u;
    static constexpr ::std::uintptr_t kRva_m_GetBuildDiyItemsBySlot_b_u_0 = 0xF744F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildManager__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 77696u;
#pragma pack(push, 1)
class TrainPartyBuildManager__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* targetSlot; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF744010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuildDiyItemsBySlot_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_m_GetBuildDiyItemsBySlot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF744F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBuildDiyItemsBySlot>b__0"; using Fn = Fn_m_GetBuildDiyItemsBySlot_b_u_0; };
    ::System::Int32 m_GetBuildDiyItemsBySlot_b_u_0(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_GETBUILDDIYITEMSBYSLOT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDMANAGER_U_U_C_U_DISPLAYCLASS59_0_GETBUILDDIYITEMSBYSLOT_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildManager__u_u_c_u_DisplayClass59_0) == 0x18, "TrainPartyBuildManager__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(TrainPartyBuildManager__u_u_c_u_DisplayClass59_0, targetSlot) == 0x10, "TrainPartyBuildManager__u_u_c_u_DisplayClass59_0.targetSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
