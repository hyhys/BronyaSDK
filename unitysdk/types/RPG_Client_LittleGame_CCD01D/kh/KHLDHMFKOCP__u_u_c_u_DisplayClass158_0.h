#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8DF590)
#define KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_1_OFFSET UNITYSDK_OFFSET(0x1E8E0750)

namespace offsets {
struct KHLDHMFKOCP__u_u_c_u_DisplayClass158_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44715u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8DF590u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyCoopBossPveLevelEndStat_b_u_1 = 0x1E8E0750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__u_u_c_u_DisplayClass158_0_TypeDefinitionIndex = 44715u;
#pragma pack(push, 1)
class KHLDHMFKOCP__u_u_c_u_DisplayClass158_0 : public ::Il2CppObject {
public:
    ::KHLDHMFKOCP__MICGLDHCGEM* self; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8DF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_NotifyCoopBossPveLevelEndStat_b_u_1 = ::System::Boolean (*)(void*, ::KHLDHMFKOCP__MICGLDHCGEM*, const ::MethodInfo*);
    struct Hook_u_u_NotifyCoopBossPveLevelEndStat_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E8E0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyCoopBossPveLevelEndStat>b__1"; using Fn = Fn_u_u_NotifyCoopBossPveLevelEndStat_b_u_1; };
    ::System::Boolean u_u_NotifyCoopBossPveLevelEndStat_b_u_1(::KHLDHMFKOCP__MICGLDHCGEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHLDHMFKOCP__MICGLDHCGEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_U_DISPLAYCLASS158_0_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__u_u_c_u_DisplayClass158_0) == 0x18, "KHLDHMFKOCP__u_u_c_u_DisplayClass158_0 size mismatch");
static_assert(offsetof(KHLDHMFKOCP__u_u_c_u_DisplayClass158_0, self) == 0x10, "KHLDHMFKOCP__u_u_c_u_DisplayClass158_0.self offset mismatch");
UNITYSDK_DIAG_POP
