#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC139E70)
#define JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_0_OFFSET UNITYSDK_OFFSET(0xC13A5C0)
#define JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_1_OFFSET UNITYSDK_OFFSET(0xC13A7A0)

namespace offsets {
struct JKMPIOCHLNN__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76370u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onHoldRelease = 0x10u;
    static constexpr ::std::size_t kField_onClick = 0x18u;
    static constexpr ::std::size_t kField_downCallback = 0x20u;
    static constexpr ::std::size_t kField_button = 0x28u;
    static constexpr ::std::size_t kField_holdBegin = 0x30u;
    static constexpr ::std::size_t kField_p = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC139E70u;
    static constexpr ::std::uintptr_t kRva_m_BindHold_b_u_0 = 0xC13A5C0u;
    static constexpr ::std::uintptr_t kRva_m_BindHold_b_u_1 = 0xC13A7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMPIOCHLNN__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 76370u;
#pragma pack(push, 1)
class JKMPIOCHLNN__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onHoldRelease; // 0x10
    ::Il2CppObject* onClick; // 0x18
    ::Il2CppObject* downCallback; // 0x20
    ::UnityEngine::UI::Button* button; // 0x28
    ::Il2CppObject* holdBegin; // 0x30
    ::Il2CppObject* p; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC139E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindHold_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_BindHold_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC13A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindHold>b__0"; using Fn = Fn_m_BindHold_b_u_0; };
    ::System::Void m_BindHold_b_u_0(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindHold_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_BindHold_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC13A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindHold>b__1"; using Fn = Fn_m_BindHold_b_u_1; };
    ::System::Void m_BindHold_b_u_1(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_U_U_C_U_DISPLAYCLASS1_0_BINDHOLD_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0) == 0x40, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, onHoldRelease) == 0x10, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.onHoldRelease offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, onClick) == 0x18, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.onClick offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, downCallback) == 0x20, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.downCallback offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, button) == 0x28, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.button offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, holdBegin) == 0x30, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.holdBegin offset mismatch");
static_assert(offsetof(JKMPIOCHLNN__u_u_c_u_DisplayClass1_0, p) == 0x38, "JKMPIOCHLNN__u_u_c_u_DisplayClass1_0.p offset mismatch");
UNITYSDK_DIAG_POP
