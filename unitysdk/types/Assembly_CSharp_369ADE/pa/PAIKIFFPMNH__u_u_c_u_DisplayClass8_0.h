#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DC3E0)
#define PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_UNREGISTEREVENTS_B_0_OFFSET UNITYSDK_OFFSET(0xD0DC900)

namespace offsets {
struct PAIKIFFPMNH__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0DC3E0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEvents_b_u_0 = 0xD0DC900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAIKIFFPMNH__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 82356u;
#pragma pack(push, 1)
class PAIKIFFPMNH__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* owner; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0DC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterEvents_b_u_0 = ::System::Boolean (*)(void*, ::AJNIEDDIKOI*, const ::MethodInfo*);
    struct Hook_m_UnregisterEvents_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0DC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnregisterEvents>b__0"; using Fn = Fn_m_UnregisterEvents_b_u_0; };
    ::System::Boolean m_UnregisterEvents_b_u_0(::AJNIEDDIKOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_UNREGISTEREVENTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJNIEDDIKOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_U_U_C_U_DISPLAYCLASS8_0_UNREGISTEREVENTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAIKIFFPMNH__u_u_c_u_DisplayClass8_0) == 0x20, "PAIKIFFPMNH__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PAIKIFFPMNH__u_u_c_u_DisplayClass8_0, owner) == 0x10, "PAIKIFFPMNH__u_u_c_u_DisplayClass8_0.owner offset mismatch");
static_assert(offsetof(PAIKIFFPMNH__u_u_c_u_DisplayClass8_0, u_u_9_u_0) == 0x18, "PAIKIFFPMNH__u_u_c_u_DisplayClass8_0.u_u_9_u_0 offset mismatch");
UNITYSDK_DIAG_POP
