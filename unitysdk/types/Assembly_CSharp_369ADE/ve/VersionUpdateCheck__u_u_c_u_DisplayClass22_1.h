#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F3AB0)
#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_STARTLOCALASSETVERIFY_B_2_OFFSET UNITYSDK_OFFSET(0xF8F4230)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateCheck__u_u_c_u_DisplayClass22_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63806u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F3AB0u;
    static constexpr ::std::uintptr_t kRva_m_StartLocalAssetVerify_b_u_2 = 0xF8F4230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateCheck__u_u_c_u_DisplayClass22_1_TypeDefinitionIndex = 63806u;
#pragma pack(push, 1)
class VersionUpdateCheck__u_u_c_u_DisplayClass22_1 : public ::Il2CppObject {
public:
    ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass22_0* CS_u_8_u_locals1; // 0x10
    ::System::String* message; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLocalAssetVerify_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartLocalAssetVerify_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF8F4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLocalAssetVerify>b__2"; using Fn = Fn_m_StartLocalAssetVerify_b_u_2; };
    ::System::Void m_StartLocalAssetVerify_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_STARTLOCALASSETVERIFY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_1_STARTLOCALASSETVERIFY_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateCheck__u_u_c_u_DisplayClass22_1) == 0x20, "VersionUpdateCheck__u_u_c_u_DisplayClass22_1 size mismatch");
static_assert(offsetof(VersionUpdateCheck__u_u_c_u_DisplayClass22_1, CS_u_8_u_locals1) == 0x10, "VersionUpdateCheck__u_u_c_u_DisplayClass22_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(VersionUpdateCheck__u_u_c_u_DisplayClass22_1, message) == 0x18, "VersionUpdateCheck__u_u_c_u_DisplayClass22_1.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
