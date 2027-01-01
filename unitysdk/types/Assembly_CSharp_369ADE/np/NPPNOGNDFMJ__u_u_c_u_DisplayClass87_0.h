#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF130)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_0_OFFSET UNITYSDK_OFFSET(0xCDD4180)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_1_OFFSET UNITYSDK_OFFSET(0xCDD4500)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63042u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_legacy = 0x18u;
    static constexpr ::std::size_t kField_temporarySubStage = 0x20u;
    static constexpr ::std::size_t kField_temporaryOwnership = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF130u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySceneResources_b_u_0 = 0xCDD4180u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySceneResources_b_u_1 = 0xCDD4500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0_TypeDefinitionIndex = 63042u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0 : public ::Il2CppObject {
public:
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x10
    ::JAIGIPGEHBL* legacy; // 0x18
    ::RPG::GameCore::TemporarySubStageConfig* temporarySubStage; // 0x20
    ::System::IDisposable* temporaryOwnership; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplySceneResources_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplySceneResources_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySceneResources>b__0"; using Fn = Fn_u_u_ApplySceneResources_b_u_0; };
    ::System::Void u_u_ApplySceneResources_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplySceneResources_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplySceneResources_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySceneResources>b__1"; using Fn = Fn_u_u_ApplySceneResources_b_u_1; };
    ::System::Void u_u_ApplySceneResources_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS87_0_APPLYSCENERESOURCES_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0) == 0x30, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0, u_u_4_u_this) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0, legacy) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0.legacy offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0, temporarySubStage) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0.temporarySubStage offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0, temporaryOwnership) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass87_0.temporaryOwnership offset mismatch");
UNITYSDK_DIAG_POP
