#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoCakeRaceAudioPostEvent__CakeRaceAnimator.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F67E0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_POSTAUDIOEVENT_B_0_OFFSET UNITYSDK_OFFSET(0xE7F6AF0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82300u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_evt = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F67E0u;
    static constexpr ::std::uintptr_t kRva_u_u_PostAudioEvent_b_u_0 = 0xE7F6AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82300u;
#pragma pack(push, 1)
class MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent* u_u_4_u_this; // 0x10
    ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent evt; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PostAudioEvent_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PostAudioEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7F6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PostAudioEvent>b__0"; using Fn = Fn_u_u_PostAudioEvent_b_u_0; };
    ::System::Void u_u_PostAudioEvent_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_POSTAUDIOEVENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_U_U_C_U_DISPLAYCLASS6_0_POSTAUDIOEVENT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0) == 0x30, "MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0, evt) == 0x18, "MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0.evt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
