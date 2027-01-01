#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x12A441A0)
#define AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_HANDLENOTIFYUNLOCKHINT_B_0_OFFSET UNITYSDK_OFFSET(0x12A441B0)

namespace offsets {
struct AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71166u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unlockHint = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A441A0u;
    static constexpr ::std::uintptr_t kRva_m_HandleNotifyUnlockHint_b_u_0 = 0x12A441B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 71166u;
#pragma pack(push, 1)
class AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FuncUnlockHint* unlockHint; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A441A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleNotifyUnlockHint_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleNotifyUnlockHint_b_u_0 { static constexpr ::std::uintptr_t rva = 0x12A441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleNotifyUnlockHint>b__0"; using Fn = Fn_m_HandleNotifyUnlockHint_b_u_0; };
    ::System::Void m_HandleNotifyUnlockHint_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_HANDLENOTIFYUNLOCKHINT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPOJEMLGBJ_U_U_C_U_DISPLAYCLASS0_0_HANDLENOTIFYUNLOCKHINT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0) == 0x18, "AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0, unlockHint) == 0x10, "AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0.unlockHint offset mismatch");
UNITYSDK_DIAG_POP
