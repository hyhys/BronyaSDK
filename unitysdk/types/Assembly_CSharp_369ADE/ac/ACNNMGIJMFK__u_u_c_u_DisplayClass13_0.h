#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBADB420)
#define ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CHECKHAVEEQUIPMENTCONFLICT_B_0_OFFSET UNITYSDK_OFFSET(0xBADBE20)

namespace offsets {
struct ACNNMGIJMFK__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86964u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lineupAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADB420u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckHaveEquipmentConflict_b_u_0 = 0xBADBE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNNMGIJMFK__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 86964u;
#pragma pack(push, 1)
class ACNNMGIJMFK__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* lineupAvatarIDs; // 0x10
    ::ACNNMGIJMFK* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckHaveEquipmentConflict_b_u_0 = ::System::Boolean (*)(void*, ::CLDOIEGCNLD*, const ::MethodInfo*);
    struct Hook_u_u_CheckHaveEquipmentConflict_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBADBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckHaveEquipmentConflict>b__0"; using Fn = Fn_u_u_CheckHaveEquipmentConflict_b_u_0; };
    ::System::Boolean u_u_CheckHaveEquipmentConflict_b_u_0(::CLDOIEGCNLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CHECKHAVEEQUIPMENTCONFLICT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CLDOIEGCNLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNMGIJMFK_U_U_C_U_DISPLAYCLASS13_0_CHECKHAVEEQUIPMENTCONFLICT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNNMGIJMFK__u_u_c_u_DisplayClass13_0) == 0x20, "ACNNMGIJMFK__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(ACNNMGIJMFK__u_u_c_u_DisplayClass13_0, lineupAvatarIDs) == 0x10, "ACNNMGIJMFK__u_u_c_u_DisplayClass13_0.lineupAvatarIDs offset mismatch");
static_assert(offsetof(ACNNMGIJMFK__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x18, "ACNNMGIJMFK__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
