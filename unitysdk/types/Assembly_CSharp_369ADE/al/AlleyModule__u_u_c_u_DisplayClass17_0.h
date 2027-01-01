#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A3AD0)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_REFRESHALLMISSIONDATA_B_0_OFFSET UNITYSDK_OFFSET(0xD8BF760)

namespace RPG::Client {
namespace offsets {
struct AlleyModule__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64840u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A3AD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllMissionData_b_u_0 = 0xD8BF760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 64840u;
#pragma pack(push, 1)
class AlleyModule__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAllMissionData_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_RefreshAllMissionData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD8BF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAllMissionData>b__0"; using Fn = Fn_m_RefreshAllMissionData_b_u_0; };
    ::System::Void m_RefreshAllMissionData_b_u_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_REFRESHALLMISSIONDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_U_DISPLAYCLASS17_0_REFRESHALLMISSIONDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__u_u_c_u_DisplayClass17_0) == 0x18, "AlleyModule__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(AlleyModule__u_u_c_u_DisplayClass17_0, promise) == 0x10, "AlleyModule__u_u_c_u_DisplayClass17_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
