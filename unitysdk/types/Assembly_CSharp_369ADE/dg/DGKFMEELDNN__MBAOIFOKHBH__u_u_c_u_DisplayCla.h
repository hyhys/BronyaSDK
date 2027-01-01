#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x10366FE0)
#define DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CREATEATTRIBUTEITEMS_B_0_OFFSET UNITYSDK_OFFSET(0x10367110)

namespace offsets {
struct DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_availableTypes = 0x10u;
    static constexpr ::std::size_t kField_selectedAttributeTypes = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_requirementConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10366FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAttributeItems_b_u_0 = 0x10367110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 84214u;
#pragma pack(push, 1)
class DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* availableTypes; // 0x10
    ::Il2CppObject* selectedAttributeTypes; // 0x18
    ::DGKFMEELDNN__MBAOIFOKHBH* u_u_4_u_this; // 0x20
    ::PJPPGJEDCOG* requirementConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10366FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAttributeItems_b_u_0 = ::EEFEDNHNOJO* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_u_u_CreateAttributeItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0x10367110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAttributeItems>b__0"; using Fn = Fn_u_u_CreateAttributeItems_b_u_0; };
    ::EEFEDNHNOJO* u_u_CreateAttributeItems_b_u_0(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CREATEATTRIBUTEITEMS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEFEDNHNOJO* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_U_U_C_U_DISPLAYCLASS8_0_CREATEATTRIBUTEITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0) == 0x30, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0, availableTypes) == 0x10, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0.availableTypes offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0, selectedAttributeTypes) == 0x18, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0.selectedAttributeTypes offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x20, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0, requirementConfig) == 0x28, "DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0.requirementConfig offset mismatch");
UNITYSDK_DIAG_POP
