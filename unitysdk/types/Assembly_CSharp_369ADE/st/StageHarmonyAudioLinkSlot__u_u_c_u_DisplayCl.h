#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE77C70)
#define STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_PLAYAUDIOEVENT_B_0_OFFSET UNITYSDK_OFFSET(0xFE77DF0)

namespace offsets {
struct StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49412u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_demodulatorIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE77C70u;
    static constexpr ::std::uintptr_t kRva_m_PlayAudioEvent_b_u_0 = 0xFE77DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 49412u;
#pragma pack(push, 1)
class StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::StageHarmonyAudioLinkSlot* u_u_4_u_this; // 0x10
    ::System::Int32 demodulatorIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE77C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAudioEvent_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_PlayAudioEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFE77DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAudioEvent>b__0"; using Fn = Fn_m_PlayAudioEvent_b_u_0; };
    ::System::Void m_PlayAudioEvent_b_u_0(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_PLAYAUDIOEVENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_U_U_C_U_DISPLAYCLASS9_0_PLAYAUDIOEVENT_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0) == 0x20, "StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0, demodulatorIndex) == 0x18, "StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0.demodulatorIndex offset mismatch");
UNITYSDK_DIAG_POP
