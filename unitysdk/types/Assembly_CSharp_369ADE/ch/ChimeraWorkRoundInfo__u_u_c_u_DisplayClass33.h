#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0A090)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_GETCURRENTDISPLAYROUNDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDE0BA70)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66130u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0A090u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentDisplayRoundData_b_u_0 = 0xDE0BA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 66130u;
#pragma pack(push, 1)
class ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::RPG::Client::ChimeraWorkRoundInfo* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentDisplayRoundData_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetCurrentDisplayRoundData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE0BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurrentDisplayRoundData>b__0"; using Fn = Fn_m_GetCurrentDisplayRoundData_b_u_0; };
    ::System::Void m_GetCurrentDisplayRoundData_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_GETCURRENTDISPLAYROUNDDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_U_U_C_U_DISPLAYCLASS33_0_GETCURRENTDISPLAYROUNDDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0) == 0x20, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0, promise) == 0x10, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0.promise offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0, u_u_4_u_this) == 0x18, "ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
