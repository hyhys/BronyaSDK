#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F2690)
#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_0_OFFSET UNITYSDK_OFFSET(0xF8F32F0)
#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_1_OFFSET UNITYSDK_OFFSET(0xF8F3350)
#define RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_3_OFFSET UNITYSDK_OFFSET(0xF8F3AC0)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateCheck__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F2690u;
    static constexpr ::std::uintptr_t kRva_m_StartLocalAssetVerify_b_u_0 = 0xF8F32F0u;
    static constexpr ::std::uintptr_t kRva_m_StartLocalAssetVerify_b_u_1 = 0xF8F3350u;
    static constexpr ::std::uintptr_t kRva_m_StartLocalAssetVerify_b_u_3 = 0xF8F3AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateCheck__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 63805u;
#pragma pack(push, 1)
class VersionUpdateCheck__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLocalAssetVerify_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartLocalAssetVerify_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF8F32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLocalAssetVerify>b__0"; using Fn = Fn_m_StartLocalAssetVerify_b_u_0; };
    ::System::Void m_StartLocalAssetVerify_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartLocalAssetVerify_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartLocalAssetVerify_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF8F3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLocalAssetVerify>b__1"; using Fn = Fn_m_StartLocalAssetVerify_b_u_1; };
    ::System::Void m_StartLocalAssetVerify_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLocalAssetVerify_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartLocalAssetVerify_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF8F3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLocalAssetVerify>b__3"; using Fn = Fn_m_StartLocalAssetVerify_b_u_3; };
    ::System::Void m_StartLocalAssetVerify_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_U_U_C_U_DISPLAYCLASS22_0_STARTLOCALASSETVERIFY_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateCheck__u_u_c_u_DisplayClass22_0) == 0x18, "VersionUpdateCheck__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(VersionUpdateCheck__u_u_c_u_DisplayClass22_0, callback) == 0x10, "VersionUpdateCheck__u_u_c_u_DisplayClass22_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
