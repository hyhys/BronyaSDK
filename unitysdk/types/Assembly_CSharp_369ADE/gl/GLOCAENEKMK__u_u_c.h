#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLOCAENEKMK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17561190)
#define GLOCAENEKMK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x175611D0)
#define GLOCAENEKMK_U_U_C_HANDLEADVENTUREPHASEENTEREDEVENT_B_32_0_OFFSET UNITYSDK_OFFSET(0x175611E0)
#define GLOCAENEKMK_U_U_C_CLOSEBGM_B_36_0_OFFSET UNITYSDK_OFFSET(0x175611F0)

namespace offsets {
struct GLOCAENEKMK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82038u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x6B6E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B6E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x6B6F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17561190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175611D0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleAdventurePhaseEnteredEvent_b_u_32_0 = 0x175611E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CloseBGM_b_u_36_0 = 0x175611F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLOCAENEKMK__u_u_c_TypeDefinitionIndex = 82038u;
#pragma pack(push, 1)
class GLOCAENEKMK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GLOCAENEKMK__u_u_c_TypeDefinitionIndex, 0x6B6E0u));
    }
    [[nodiscard]] static ::GLOCAENEKMK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GLOCAENEKMK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GLOCAENEKMK__u_u_c_TypeDefinitionIndex, 0x6B6E8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GLOCAENEKMK__u_u_c_TypeDefinitionIndex, 0x6B6F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17561190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOCAENEKMK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOCAENEKMK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175611D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOCAENEKMK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOCAENEKMK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleAdventurePhaseEnteredEvent_b_u_32_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleAdventurePhaseEnteredEvent_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0x175611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleAdventurePhaseEnteredEvent>b__32_0"; using Fn = Fn_u_u_HandleAdventurePhaseEnteredEvent_b_u_32_0; };
    ::System::Void u_u_HandleAdventurePhaseEnteredEvent_b_u_32_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOCAENEKMK_U_U_C_HANDLEADVENTUREPHASEENTEREDEVENT_B_32_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOCAENEKMK_U_U_C_HANDLEADVENTUREPHASEENTEREDEVENT_B_32_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CloseBGM_b_u_36_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CloseBGM_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x175611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloseBGM>b__36_0"; using Fn = Fn_u_u_CloseBGM_b_u_36_0; };
    ::System::Void u_u_CloseBGM_b_u_36_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOCAENEKMK_U_U_C_CLOSEBGM_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOCAENEKMK_U_U_C_CLOSEBGM_B_36_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLOCAENEKMK__u_u_c) == 0x10, "GLOCAENEKMK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
