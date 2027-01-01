#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBADA8E0)
#define ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CONFIRMEQUIPMENTCONFLICTCLEAR_B_1_OFFSET UNITYSDK_OFFSET(0xBADBE70)

namespace offsets {
struct ACNNMGIJMFK__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADA8E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfirmEquipmentConflictClear_b_u_1 = 0xBADBE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNNMGIJMFK__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 86966u;
#pragma pack(push, 1)
class ACNNMGIJMFK__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* result; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConfirmEquipmentConflictClear_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ConfirmEquipmentConflictClear_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBADBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfirmEquipmentConflictClear>b__1"; using Fn = Fn_u_u_ConfirmEquipmentConflictClear_b_u_1; };
    ::System::Void u_u_ConfirmEquipmentConflictClear_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CONFIRMEQUIPMENTCONFLICTCLEAR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS8_0_CONFIRMEQUIPMENTCONFLICTCLEAR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNNMGIJMFK__u_u_c_u_DisplayClass8_0) == 0x18, "ACNNMGIJMFK__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(ACNNMGIJMFK__u_u_c_u_DisplayClass8_0, result) == 0x10, "ACNNMGIJMFK__u_u_c_u_DisplayClass8_0.result offset mismatch");
UNITYSDK_DIAG_POP
