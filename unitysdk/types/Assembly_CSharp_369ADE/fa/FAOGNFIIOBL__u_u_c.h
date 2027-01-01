#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAOGNFIIOBL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17078050)
#define FAOGNFIIOBL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17078080)
#define FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_0_OFFSET UNITYSDK_OFFSET(0x17078090)
#define FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_1_OFFSET UNITYSDK_OFFSET(0x170780B0)
#define FAOGNFIIOBL_U_U_C_TRYADDSHOWDATA_B_10_0_OFFSET UNITYSDK_OFFSET(0x170780D0)

namespace offsets {
struct FAOGNFIIOBL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x1BD30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BD38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x1BD40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1BD48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17078050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17078080u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateEntityModifierList_b_u_6_0 = 0x17078090u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateEntityModifierList_b_u_6_1 = 0x170780B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAddShowData_b_u_10_0 = 0x170780D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAOGNFIIOBL__u_u_c_TypeDefinitionIndex = 75318u;
#pragma pack(push, 1)
class FAOGNFIIOBL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAOGNFIIOBL__u_u_c_TypeDefinitionIndex, 0x1BD30u));
    }
    [[nodiscard]] static ::FAOGNFIIOBL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FAOGNFIIOBL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FAOGNFIIOBL__u_u_c_TypeDefinitionIndex, 0x1BD38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAOGNFIIOBL__u_u_c_TypeDefinitionIndex, 0x1BD40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAOGNFIIOBL__u_u_c_TypeDefinitionIndex, 0x1BD48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17078050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17078080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateEntityModifierList_b_u_6_0 = ::System::Int32 (*)(void*, ::EANJILGOKBE*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_u_u_UpdateEntityModifierList_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x17078090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateEntityModifierList>b__6_0"; using Fn = Fn_u_u_UpdateEntityModifierList_b_u_6_0; };
    ::System::Int32 u_u_UpdateEntityModifierList_b_u_6_0(::EANJILGOKBE* a1, ::EANJILGOKBE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EANJILGOKBE*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_UpdateEntityModifierList_b_u_6_1 = ::System::Int32 (*)(void*, ::EANJILGOKBE*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_u_u_UpdateEntityModifierList_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x170780B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateEntityModifierList>b__6_1"; using Fn = Fn_u_u_UpdateEntityModifierList_b_u_6_1; };
    ::System::Int32 u_u_UpdateEntityModifierList_b_u_6_1(::EANJILGOKBE* a1, ::EANJILGOKBE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EANJILGOKBE*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_UPDATEENTITYMODIFIERLIST_B_6_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_TryAddShowData_b_u_10_0 = ::System::Int32 (*)(void*, ::IOIIFAENPNH*, ::IOIIFAENPNH*, const ::MethodInfo*);
    struct Hook_u_u_TryAddShowData_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x170780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAddShowData>b__10_0"; using Fn = Fn_u_u_TryAddShowData_b_u_10_0; };
    ::System::Int32 u_u_TryAddShowData_b_u_10_0(::IOIIFAENPNH* a1, ::IOIIFAENPNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAOGNFIIOBL_U_U_C_TRYADDSHOWDATA_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IOIIFAENPNH*, ::IOIIFAENPNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAOGNFIIOBL_U_U_C_TRYADDSHOWDATA_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAOGNFIIOBL__u_u_c) == 0x10, "FAOGNFIIOBL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
