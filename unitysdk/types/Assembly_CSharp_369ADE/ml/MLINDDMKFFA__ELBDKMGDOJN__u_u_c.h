#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9FD910)
#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FD950)
#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEREQUIREMENTINFOS_B_11_1_OFFSET UNITYSDK_OFFSET(0xC9FD960)
#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEPARTNERS_B_12_0_OFFSET UNITYSDK_OFFSET(0xC9FD970)

namespace offsets {
struct MLINDDMKFFA__ELBDKMGDOJN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84327u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x6230u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6238u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x6240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9FD910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FD950u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRequirementInfos_b_u_11_1 = 0xC9FD960u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePartners_b_u_12_0 = 0xC9FD970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLINDDMKFFA__ELBDKMGDOJN__u_u_c_TypeDefinitionIndex = 84327u;
#pragma pack(push, 1)
class MLINDDMKFFA__ELBDKMGDOJN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MLINDDMKFFA__ELBDKMGDOJN__u_u_c_TypeDefinitionIndex, 0x6230u));
    }
    [[nodiscard]] static ::MLINDDMKFFA__ELBDKMGDOJN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MLINDDMKFFA__ELBDKMGDOJN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MLINDDMKFFA__ELBDKMGDOJN__u_u_c_TypeDefinitionIndex, 0x6238u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MLINDDMKFFA__ELBDKMGDOJN__u_u_c_TypeDefinitionIndex, 0x6240u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9FD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateRequirementInfos_b_u_11_1 = ::System::Boolean (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_u_u_CreateRequirementInfos_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xC9FD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRequirementInfos>b__11_1"; using Fn = Fn_u_u_CreateRequirementInfos_b_u_11_1; };
    ::System::Boolean u_u_CreateRequirementInfos_b_u_11_1(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEREQUIREMENTINFOS_B_11_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEREQUIREMENTINFOS_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreatePartners_b_u_12_0 = ::KNHCNPDALBB* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_u_u_CreatePartners_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xC9FD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePartners>b__12_0"; using Fn = Fn_u_u_CreatePartners_b_u_12_0; };
    ::KNHCNPDALBB* u_u_CreatePartners_b_u_12_0(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEPARTNERS_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHCNPDALBB* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_CREATEPARTNERS_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLINDDMKFFA__ELBDKMGDOJN__u_u_c) == 0x10, "MLINDDMKFFA__ELBDKMGDOJN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
