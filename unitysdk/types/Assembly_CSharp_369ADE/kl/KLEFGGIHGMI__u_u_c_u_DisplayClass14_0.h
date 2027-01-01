#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC443EB0)
#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0xC472790)
#define KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_1_OFFSET UNITYSDK_OFFSET(0xC4727E0)

namespace offsets {
struct KLEFGGIHGMI__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_m_IRIContext = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC443EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_IRILoadPrefab_b_u_0 = 0xC472790u;
    static constexpr ::std::uintptr_t kRva_u_u_IRILoadPrefab_b_u_1 = 0xC4727E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEFGGIHGMI__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 77270u;
#pragma pack(push, 1)
class KLEFGGIHGMI__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::OpenWorld::StreamingItemData* item; // 0x10
    ::CFNALNFLBIN* m_IRIContext; // 0x18
    ::KLEFGGIHGMI* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC443EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IRILoadPrefab_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_IRILoadPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC472790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IRILoadPrefab>b__0"; using Fn = Fn_u_u_IRILoadPrefab_b_u_0; };
    ::System::Void u_u_IRILoadPrefab_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IRILoadPrefab_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_IRILoadPrefab_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IRILoadPrefab>b__1"; using Fn = Fn_u_u_IRILoadPrefab_b_u_1; };
    ::System::Void u_u_IRILoadPrefab_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEFGGIHGMI_U_U_C_U_DISPLAYCLASS14_0_IRILOADPREFAB_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEFGGIHGMI__u_u_c_u_DisplayClass14_0) == 0x28, "KLEFGGIHGMI__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass14_0, item) == 0x10, "KLEFGGIHGMI__u_u_c_u_DisplayClass14_0.item offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass14_0, m_IRIContext) == 0x18, "KLEFGGIHGMI__u_u_c_u_DisplayClass14_0.m_IRIContext offset mismatch");
static_assert(offsetof(KLEFGGIHGMI__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x20, "KLEFGGIHGMI__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
