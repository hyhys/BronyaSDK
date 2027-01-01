#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF16E0C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_STARTFADEINPERFORM_B_0_OFFSET UNITYSDK_OFFSET(0xF16F2C0)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzlePanel__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83381u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinish = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16E0C0u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeinPerform_b_u_0 = 0xF16F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzlePanel__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 83381u;
#pragma pack(push, 1)
class OraclePuzzlePanel__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::Action* OnFinish; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartFadeinPerform_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeinPerform_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF16F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartFadeinPerform>b__0"; using Fn = Fn_m_StartFadeinPerform_b_u_0; };
    ::System::Void m_StartFadeinPerform_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_STARTFADEINPERFORM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_U_U_C_U_DISPLAYCLASS8_0_STARTFADEINPERFORM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzlePanel__u_u_c_u_DisplayClass8_0) == 0x18, "OraclePuzzlePanel__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(OraclePuzzlePanel__u_u_c_u_DisplayClass8_0, OnFinish) == 0x10, "OraclePuzzlePanel__u_u_c_u_DisplayClass8_0.OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
