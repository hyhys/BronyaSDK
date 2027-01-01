#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF7C310)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_0_OFFSET UNITYSDK_OFFSET(0xEF7C330)
#define RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_1_OFFSET UNITYSDK_OFFSET(0xEF7C370)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84082u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onAnimEvent = 0x10u;
    static constexpr ::std::size_t kField_animEventCmpt = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_onComplete = 0x28u;
    static constexpr ::std::size_t kField_animationCallback = 0x30u;
    static constexpr ::std::size_t kField_animTrigger = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF7C310u;
    static constexpr ::std::uintptr_t kRva_m_Play_b_u_0 = 0xEF7C330u;
    static constexpr ::std::uintptr_t kRva_m_Play_b_u_1 = 0xEF7C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 84082u;
#pragma pack(push, 1)
class PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onAnimEvent; // 0x10
    ::RPG::Client::RPGAnimationEvent* animEventCmpt; // 0x18
    ::RPG::Client::PixAir::PixAirTrailPointPositioner* u_u_4_u_this; // 0x20
    ::System::Action* onComplete; // 0x28
    ::Il2CppObject* animationCallback; // 0x30
    ::RPG::Client::MonoAnimationTrigger* animTrigger; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF7C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Play_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Play_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF7C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Play>b__0"; using Fn = Fn_m_Play_b_u_0; };
    ::System::Void m_Play_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Play_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Play_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEF7C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Play>b__1"; using Fn = Fn_m_Play_b_u_1; };
    ::System::Void m_Play_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTRAILPOINTPOSITIONER_U_U_C_U_DISPLAYCLASS10_0_PLAY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0) == 0x40, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, onAnimEvent) == 0x10, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.onAnimEvent offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, animEventCmpt) == 0x18, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.animEventCmpt offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x20, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, onComplete) == 0x28, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.onComplete offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, animationCallback) == 0x30, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.animationCallback offset mismatch");
static_assert(offsetof(PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0, animTrigger) == 0x38, "PixAirTrailPointPositioner__u_u_c_u_DisplayClass10_0.animTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
