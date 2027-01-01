#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC85F970)
#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_ONUPDATEATTACKTIME_B_0_OFFSET UNITYSDK_OFFSET(0xC863700)

namespace offsets {
struct MADHNHEMBOJ__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85F970u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUpdateAttackTime_b_u_0 = 0xC863700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MADHNHEMBOJ__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 74401u;
#pragma pack(push, 1)
class MADHNHEMBOJ__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ShowAttackTimeParam* param; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnUpdateAttackTime_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*);
    struct Hook_u_u_OnUpdateAttackTime_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC863700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUpdateAttackTime>b__0"; using Fn = Fn_u_u_OnUpdateAttackTime_b_u_0; };
    ::System::Boolean u_u_OnUpdateAttackTime_b_u_0(::RPG::Client::ShowAttackTimeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_ONUPDATEATTACKTIME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS36_0_ONUPDATEATTACKTIME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MADHNHEMBOJ__u_u_c_u_DisplayClass36_0) == 0x18, "MADHNHEMBOJ__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(MADHNHEMBOJ__u_u_c_u_DisplayClass36_0, param) == 0x10, "MADHNHEMBOJ__u_u_c_u_DisplayClass36_0.param offset mismatch");
UNITYSDK_DIAG_POP
