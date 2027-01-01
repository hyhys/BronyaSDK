#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DADF0)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_ADDGRIDFIGHTSCOREREWARDDATATIMER_B_0_OFFSET UNITYSDK_OFFSET(0xE6DAE00)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_u_DisplayClass122_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_endTimeStamp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DADF0u;
    static constexpr ::std::uintptr_t kRva_m_AddGridFightScoreRewardDataTimer_b_u_0 = 0xE6DAE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_u_DisplayClass122_0_TypeDefinitionIndex = 68751u;
#pragma pack(push, 1)
class HandbookModule__u_u_c_u_DisplayClass122_0 : public ::Il2CppObject {
public:
    ::RPG::Client::HandbookModule* u_u_4_u_this; // 0x10
    ::System::Int64 endTimeStamp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddGridFightScoreRewardDataTimer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddGridFightScoreRewardDataTimer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6DAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddGridFightScoreRewardDataTimer>b__0"; using Fn = Fn_m_AddGridFightScoreRewardDataTimer_b_u_0; };
    ::System::Void m_AddGridFightScoreRewardDataTimer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_ADDGRIDFIGHTSCOREREWARDDATATIMER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS122_0_ADDGRIDFIGHTSCOREREWARDDATATIMER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c_u_DisplayClass122_0) == 0x20, "HandbookModule__u_u_c_u_DisplayClass122_0 size mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass122_0, u_u_4_u_this) == 0x10, "HandbookModule__u_u_c_u_DisplayClass122_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass122_0, endTimeStamp) == 0x18, "HandbookModule__u_u_c_u_DisplayClass122_0.endTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
