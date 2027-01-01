#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FD890)
#define MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CREATEPARTNERS_B_1_OFFSET UNITYSDK_OFFSET(0xC9FD990)

namespace offsets {
struct MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84328u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_specialActorID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FD890u;
    static constexpr ::std::uintptr_t kRva_u_u_CreatePartners_b_u_1 = 0xC9FD990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 84328u;
#pragma pack(push, 1)
class MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::std::uint8_t specialActorID[0x8]; // 0x10 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreatePartners_b_u_1 = ::System::Boolean (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*);
    struct Hook_u_u_CreatePartners_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC9FD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreatePartners>b__1"; using Fn = Fn_u_u_CreatePartners_b_u_1; };
    ::System::Boolean u_u_CreatePartners_b_u_1(::KNHCNPDALBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CREATEPARTNERS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KNHCNPDALBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_U_U_C_U_DISPLAYCLASS12_0_CREATEPARTNERS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0) == 0x18, "MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0, specialActorID) == 0x10, "MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0.specialActorID offset mismatch");
UNITYSDK_DIAG_POP
