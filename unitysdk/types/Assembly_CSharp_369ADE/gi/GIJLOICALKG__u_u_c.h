#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIJLOICALKG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x174D3FD0)
#define GIJLOICALKG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x174D4010)
#define GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTINGCELLSMAYBECHANGED_B_14_0_OFFSET UNITYSDK_OFFSET(0x174D4020)
#define GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDLINESMAYBECHANGED_B_15_0_OFFSET UNITYSDK_OFFSET(0x174D4050)
#define GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDCELLSMAYBECHANGED_B_27_0_OFFSET UNITYSDK_OFFSET(0x174D4080)
#define GIJLOICALKG_U_U_C_TRYFORCEHINTBUFFAFFECTED_B_28_0_OFFSET UNITYSDK_OFFSET(0x174D40B0)

namespace offsets {
struct GIJLOICALKG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x62A90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x62A98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62AA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x62AA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x62AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174D3FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D4010u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffAffectingCellsMaybeChanged_b_u_14_0 = 0x174D4020u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffAffectedLinesMaybeChanged_b_u_15_0 = 0x174D4050u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffAffectedCellsMaybeChanged_b_u_27_0 = 0x174D4080u;
    static constexpr ::std::uintptr_t kRva_u_u_TryForceHintBuffAffected_b_u_28_0 = 0x174D40B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIJLOICALKG__u_u_c_TypeDefinitionIndex = 84141u;
#pragma pack(push, 1)
class GIJLOICALKG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIJLOICALKG__u_u_c_TypeDefinitionIndex, 0x62A90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIJLOICALKG__u_u_c_TypeDefinitionIndex, 0x62A98u));
    }
    [[nodiscard]] static ::GIJLOICALKG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GIJLOICALKG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GIJLOICALKG__u_u_c_TypeDefinitionIndex, 0x62AA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIJLOICALKG__u_u_c_TypeDefinitionIndex, 0x62AA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIJLOICALKG__u_u_c_TypeDefinitionIndex, 0x62AB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174D3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffAffectingCellsMaybeChanged_b_u_14_0 = ::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffAffectingCellsMaybeChanged_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x174D4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffAffectingCellsMaybeChanged>b__14_0"; using Fn = Fn_u_u_NotifyBuffAffectingCellsMaybeChanged_b_u_14_0; };
    ::Il2CppObject* u_u_NotifyBuffAffectingCellsMaybeChanged_b_u_14_0(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTINGCELLSMAYBECHANGED_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTINGCELLSMAYBECHANGED_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffAffectedLinesMaybeChanged_b_u_15_0 = ::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffAffectedLinesMaybeChanged_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x174D4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffAffectedLinesMaybeChanged>b__15_0"; using Fn = Fn_u_u_NotifyBuffAffectedLinesMaybeChanged_b_u_15_0; };
    ::Il2CppObject* u_u_NotifyBuffAffectedLinesMaybeChanged_b_u_15_0(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDLINESMAYBECHANGED_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDLINESMAYBECHANGED_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffAffectedCellsMaybeChanged_b_u_27_0 = ::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffAffectedCellsMaybeChanged_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x174D4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffAffectedCellsMaybeChanged>b__27_0"; using Fn = Fn_u_u_NotifyBuffAffectedCellsMaybeChanged_b_u_27_0; };
    ::Il2CppObject* u_u_NotifyBuffAffectedCellsMaybeChanged_b_u_27_0(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDCELLSMAYBECHANGED_B_27_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_NOTIFYBUFFAFFECTEDCELLSMAYBECHANGED_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryForceHintBuffAffected_b_u_28_0 = ::System::Boolean (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*);
    struct Hook_u_u_TryForceHintBuffAffected_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x174D40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryForceHintBuffAffected>b__28_0"; using Fn = Fn_u_u_TryForceHintBuffAffected_b_u_28_0; };
    ::System::Boolean u_u_TryForceHintBuffAffected_b_u_28_0(::DIGCDGKOBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJLOICALKG_U_U_C_TRYFORCEHINTBUFFAFFECTED_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJLOICALKG_U_U_C_TRYFORCEHINTBUFFAFFECTED_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIJLOICALKG__u_u_c) == 0x10, "GIJLOICALKG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
