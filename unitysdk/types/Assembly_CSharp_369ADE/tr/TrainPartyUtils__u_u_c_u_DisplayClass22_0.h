#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF76A6E0)
#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_0_OFFSET UNITYSDK_OFFSET(0xF76B620)
#define RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_1_OFFSET UNITYSDK_OFFSET(0xF76B770)

namespace RPG::Client {
namespace offsets {
struct TrainPartyUtils__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71320u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buildUI = 0x10u;
    static constexpr ::std::size_t kField_transfer = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76A6E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowStreamingTransfer_b_u_0 = 0xF76B620u;
    static constexpr ::std::uintptr_t kRva_m_ShowStreamingTransfer_b_u_1 = 0xF76B770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyUtils__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 71320u;
#pragma pack(push, 1)
class TrainPartyUtils__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* buildUI; // 0x10
    ::RPG::Client::AboveSwitchDialog* transfer; // 0x18
    ::System::Action* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowStreamingTransfer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowStreamingTransfer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF76B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowStreamingTransfer>b__0"; using Fn = Fn_m_ShowStreamingTransfer_b_u_0; };
    ::System::Void m_ShowStreamingTransfer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowStreamingTransfer_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowStreamingTransfer_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF76B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowStreamingTransfer>b__1"; using Fn = Fn_m_ShowStreamingTransfer_b_u_1; };
    ::System::Void m_ShowStreamingTransfer_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_U_U_C_U_DISPLAYCLASS22_0_SHOWSTREAMINGTRANSFER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyUtils__u_u_c_u_DisplayClass22_0) == 0x28, "TrainPartyUtils__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(TrainPartyUtils__u_u_c_u_DisplayClass22_0, buildUI) == 0x10, "TrainPartyUtils__u_u_c_u_DisplayClass22_0.buildUI offset mismatch");
static_assert(offsetof(TrainPartyUtils__u_u_c_u_DisplayClass22_0, transfer) == 0x18, "TrainPartyUtils__u_u_c_u_DisplayClass22_0.transfer offset mismatch");
static_assert(offsetof(TrainPartyUtils__u_u_c_u_DisplayClass22_0, u_u_9_u_1) == 0x20, "TrainPartyUtils__u_u_c_u_DisplayClass22_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
