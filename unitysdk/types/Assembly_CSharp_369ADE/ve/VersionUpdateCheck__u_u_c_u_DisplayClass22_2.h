#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F4220)
#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_STARTLOCALASSETVERIFY_B_4_OFFSET UNITYSDK_OFFSET(0xF8F4290)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateCheck__u_u_c_u_DisplayClass22_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F4220u;
    static constexpr ::std::uintptr_t kRva_m_StartLocalAssetVerify_b_u_4 = 0xF8F4290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateCheck__u_u_c_u_DisplayClass22_2_TypeDefinitionIndex = 63807u;
#pragma pack(push, 1)
class VersionUpdateCheck__u_u_c_u_DisplayClass22_2 : public ::Il2CppObject {
public:
    ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass22_0* CS_u_8_u_locals2; // 0x10
    ::System::String* message; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLocalAssetVerify_b_u_4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartLocalAssetVerify_b_u_4 { static constexpr ::std::uintptr_t rva = 0xF8F4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLocalAssetVerify>b__4"; using Fn = Fn_m_StartLocalAssetVerify_b_u_4; };
    ::System::Void m_StartLocalAssetVerify_b_u_4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_STARTLOCALASSETVERIFY_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_2_STARTLOCALASSETVERIFY_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateCheck__u_u_c_u_DisplayClass22_2) == 0x20, "VersionUpdateCheck__u_u_c_u_DisplayClass22_2 size mismatch");
static_assert(offsetof(VersionUpdateCheck__u_u_c_u_DisplayClass22_2, CS_u_8_u_locals2) == 0x10, "VersionUpdateCheck__u_u_c_u_DisplayClass22_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(VersionUpdateCheck__u_u_c_u_DisplayClass22_2, message) == 0x18, "VersionUpdateCheck__u_u_c_u_DisplayClass22_2.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
