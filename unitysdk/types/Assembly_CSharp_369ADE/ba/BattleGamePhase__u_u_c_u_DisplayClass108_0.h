#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA37FD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_TRIGGERFRAMECAPTUREPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xDA40140)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__u_u_c_u_DisplayClass108_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frameCapturePage = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA37FD0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerFrameCapturePage_b_u_0 = 0xDA40140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__u_u_c_u_DisplayClass108_0_TypeDefinitionIndex = 63501u;
#pragma pack(push, 1)
class BattleGamePhase__u_u_c_u_DisplayClass108_0 : public ::Il2CppObject {
public:
    ::MOGBCMFMAGC* frameCapturePage; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA37FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerFrameCapturePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerFrameCapturePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA40140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerFrameCapturePage>b__0"; using Fn = Fn_m_TriggerFrameCapturePage_b_u_0; };
    ::System::Void m_TriggerFrameCapturePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_TRIGGERFRAMECAPTUREPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS108_0_TRIGGERFRAMECAPTUREPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__u_u_c_u_DisplayClass108_0) == 0x18, "BattleGamePhase__u_u_c_u_DisplayClass108_0 size mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass108_0, frameCapturePage) == 0x10, "BattleGamePhase__u_u_c_u_DisplayClass108_0.frameCapturePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
