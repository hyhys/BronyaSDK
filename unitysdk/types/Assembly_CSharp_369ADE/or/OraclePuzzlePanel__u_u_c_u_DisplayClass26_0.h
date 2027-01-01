#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF16F1E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_PLAYSELECTEDITEMHELPERHINTPERFORM_B_0_OFFSET UNITYSDK_OFFSET(0xF16F280)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzlePanel__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_OnPerformDone = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16F1E0u;
    static constexpr ::std::uintptr_t kRva_m_PlaySelectedItemHelperHintPerform_b_u_0 = 0xF16F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzlePanel__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 83380u;
#pragma pack(push, 1)
class OraclePuzzlePanel__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::OraclePuzzlePanel* u_u_4_u_this; // 0x10
    ::System::Action* OnPerformDone; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlaySelectedItemHelperHintPerform_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlaySelectedItemHelperHintPerform_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF16F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlaySelectedItemHelperHintPerform>b__0"; using Fn = Fn_m_PlaySelectedItemHelperHintPerform_b_u_0; };
    ::System::Void m_PlaySelectedItemHelperHintPerform_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_PLAYSELECTEDITEMHELPERHINTPERFORM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS26_0_PLAYSELECTEDITEMHELPERHINTPERFORM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzlePanel__u_u_c_u_DisplayClass26_0) == 0x20, "OraclePuzzlePanel__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(OraclePuzzlePanel__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x10, "OraclePuzzlePanel__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OraclePuzzlePanel__u_u_c_u_DisplayClass26_0, OnPerformDone) == 0x18, "OraclePuzzlePanel__u_u_c_u_DisplayClass26_0.OnPerformDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
