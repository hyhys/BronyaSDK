#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC056F10)
#define JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_SHOULDEMPHASIZEWRONGLYPEAKED_B_1_OFFSET UNITYSDK_OFFSET(0xC0576E0)

namespace offsets {
struct JEJIMOEPDIO__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentValues = 0x10u;
    static constexpr ::std::size_t kField_maxAttributeValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC056F10u;
    static constexpr ::std::uintptr_t kRva_m_ShouldEmphasizeWronglyPeaked_b_u_1 = 0xC0576E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEJIMOEPDIO__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 84105u;
#pragma pack(push, 1)
class JEJIMOEPDIO__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* currentValues; // 0x10
    ::System::Int32 maxAttributeValue; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC056F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldEmphasizeWronglyPeaked_b_u_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShouldEmphasizeWronglyPeaked_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShouldEmphasizeWronglyPeaked>b__1"; using Fn = Fn_m_ShouldEmphasizeWronglyPeaked_b_u_1; };
    ::System::Boolean m_ShouldEmphasizeWronglyPeaked_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_SHOULDEMPHASIZEWRONGLYPEAKED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_U_U_C_U_DISPLAYCLASS0_0_SHOULDEMPHASIZEWRONGLYPEAKED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEJIMOEPDIO__u_u_c_u_DisplayClass0_0) == 0x20, "JEJIMOEPDIO__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(JEJIMOEPDIO__u_u_c_u_DisplayClass0_0, currentValues) == 0x10, "JEJIMOEPDIO__u_u_c_u_DisplayClass0_0.currentValues offset mismatch");
static_assert(offsetof(JEJIMOEPDIO__u_u_c_u_DisplayClass0_0, maxAttributeValue) == 0x18, "JEJIMOEPDIO__u_u_c_u_DisplayClass0_0.maxAttributeValue offset mismatch");
UNITYSDK_DIAG_POP
