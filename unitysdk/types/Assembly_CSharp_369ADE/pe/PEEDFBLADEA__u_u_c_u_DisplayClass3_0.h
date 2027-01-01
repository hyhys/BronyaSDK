#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD18A990)
#define PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_STARTBOARDINGSWITCHIN_B_0_OFFSET UNITYSDK_OFFSET(0xD18C390)

namespace offsets {
struct PEEDFBLADEA__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83461u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onLoadFailed = 0x18u;
    static constexpr ::std::size_t kField_onLoaded = 0x20u;
    static constexpr ::std::size_t kField_triggerParamRef = 0x28u;
    static constexpr ::std::size_t kField_boardingFlightVersion = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18A990u;
    static constexpr ::std::uintptr_t kRva_m_StartBoardingSwitchIn_b_u_0 = 0xD18C390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEDFBLADEA__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 83461u;
#pragma pack(push, 1)
class PEEDFBLADEA__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::PEEDFBLADEA* u_u_4_u_this; // 0x10
    ::Il2CppObject* onLoadFailed; // 0x18
    ::Il2CppObject* onLoaded; // 0x20
    ::RPG::Client::TriggerEffectParamsRef triggerParamRef; // 0x28
    ::System::Int32 boardingFlightVersion; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartBoardingSwitchIn_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_StartBoardingSwitchIn_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD18C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartBoardingSwitchIn>b__0"; using Fn = Fn_m_StartBoardingSwitchIn_b_u_0; };
    ::System::Void m_StartBoardingSwitchIn_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_STARTBOARDINGSWITCHIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDFBLADEA_U_U_C_U_DISPLAYCLASS3_0_STARTBOARDINGSWITCHIN_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0) == 0x40, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0, onLoadFailed) == 0x18, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0.onLoadFailed offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0, onLoaded) == 0x20, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0.onLoaded offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0, triggerParamRef) == 0x28, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0.triggerParamRef offset mismatch");
static_assert(offsetof(PEEDFBLADEA__u_u_c_u_DisplayClass3_0, boardingFlightVersion) == 0x38, "PEEDFBLADEA__u_u_c_u_DisplayClass3_0.boardingFlightVersion offset mismatch");
UNITYSDK_DIAG_POP
