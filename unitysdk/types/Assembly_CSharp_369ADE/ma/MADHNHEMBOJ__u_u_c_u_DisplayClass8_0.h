#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC85D3A0)
#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_GETATTACKTIME_B_0_OFFSET UNITYSDK_OFFSET(0xC863750)

namespace offsets {
struct MADHNHEMBOJ__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runtimeID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85D3A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAttackTime_b_u_0 = 0xC863750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MADHNHEMBOJ__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74402u;
#pragma pack(push, 1)
class MADHNHEMBOJ__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 runtimeID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAttackTime_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*);
    struct Hook_m_GetAttackTime_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC863750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAttackTime>b__0"; using Fn = Fn_m_GetAttackTime_b_u_0; };
    ::System::Boolean m_GetAttackTime_b_u_0(::RPG::Client::ShowAttackTimeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_GETATTACKTIME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS8_0_GETATTACKTIME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MADHNHEMBOJ__u_u_c_u_DisplayClass8_0) == 0x18, "MADHNHEMBOJ__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MADHNHEMBOJ__u_u_c_u_DisplayClass8_0, runtimeID) == 0x10, "MADHNHEMBOJ__u_u_c_u_DisplayClass8_0.runtimeID offset mismatch");
UNITYSDK_DIAG_POP
