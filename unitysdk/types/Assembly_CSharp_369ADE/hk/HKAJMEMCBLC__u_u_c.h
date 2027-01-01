#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKAJMEMCBLC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1780A140)
#define HKAJMEMCBLC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1780A180)
#define HKAJMEMCBLC_U_U_C_GET_ISUNPLAYABLE_B_85_0_OFFSET UNITYSDK_OFFSET(0x1780A190)
#define HKAJMEMCBLC_U_U_C_GET_ISSTACKABLE_B_87_0_OFFSET UNITYSDK_OFFSET(0x1780A1E0)
#define HKAJMEMCBLC_U_U_C_GET_ISPROJECTION_B_89_0_OFFSET UNITYSDK_OFFSET(0x1780A230)
#define HKAJMEMCBLC_U_U_C_GET_ISCOPYLAST_B_91_0_OFFSET UNITYSDK_OFFSET(0x1780A280)
#define HKAJMEMCBLC_U_U_C_GET_ISIMPORTANT_B_93_0_OFFSET UNITYSDK_OFFSET(0x1780A2D0)

namespace offsets {
struct HKAJMEMCBLC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_85_0 = 0x78680u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_87_0 = 0x78688u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_91_0 = 0x78690u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_0 = 0x78698u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_89_0 = 0x786A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x786A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1780A140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780A180u;
    static constexpr ::std::uintptr_t kRva__get_IsUnplayable_b_u_85_0 = 0x1780A190u;
    static constexpr ::std::uintptr_t kRva__get_IsStackable_b_u_87_0 = 0x1780A1E0u;
    static constexpr ::std::uintptr_t kRva__get_IsProjection_b_u_89_0 = 0x1780A230u;
    static constexpr ::std::uintptr_t kRva__get_IsCopyLast_b_u_91_0 = 0x1780A280u;
    static constexpr ::std::uintptr_t kRva__get_IsImportant_b_u_93_0 = 0x1780A2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKAJMEMCBLC__u_u_c_TypeDefinitionIndex = 85787u;
#pragma pack(push, 1)
class HKAJMEMCBLC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_85_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x78680u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_87_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x78688u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_91_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x78690u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x78698u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_89_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x786A0u));
    }
    [[nodiscard]] static ::HKAJMEMCBLC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HKAJMEMCBLC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HKAJMEMCBLC__u_u_c_TypeDefinitionIndex, 0x786A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1780A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsUnplayable_b_u_85_0 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook__get_IsUnplayable_b_u_85_0 { static constexpr ::std::uintptr_t rva = 0x1780A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsUnplayable>b__85_0"; using Fn = Fn__get_IsUnplayable_b_u_85_0; };
    ::System::Boolean _get_IsUnplayable_b_u_85_0(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_GET_ISUNPLAYABLE_B_85_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_GET_ISUNPLAYABLE_B_85_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsStackable_b_u_87_0 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook__get_IsStackable_b_u_87_0 { static constexpr ::std::uintptr_t rva = 0x1780A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsStackable>b__87_0"; using Fn = Fn__get_IsStackable_b_u_87_0; };
    ::System::Boolean _get_IsStackable_b_u_87_0(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_GET_ISSTACKABLE_B_87_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_GET_ISSTACKABLE_B_87_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsProjection_b_u_89_0 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook__get_IsProjection_b_u_89_0 { static constexpr ::std::uintptr_t rva = 0x1780A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsProjection>b__89_0"; using Fn = Fn__get_IsProjection_b_u_89_0; };
    ::System::Boolean _get_IsProjection_b_u_89_0(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_GET_ISPROJECTION_B_89_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_GET_ISPROJECTION_B_89_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsCopyLast_b_u_91_0 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook__get_IsCopyLast_b_u_91_0 { static constexpr ::std::uintptr_t rva = 0x1780A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsCopyLast>b__91_0"; using Fn = Fn__get_IsCopyLast_b_u_91_0; };
    ::System::Boolean _get_IsCopyLast_b_u_91_0(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_GET_ISCOPYLAST_B_91_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_GET_ISCOPYLAST_B_91_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsImportant_b_u_93_0 = ::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*);
    struct Hook__get_IsImportant_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0x1780A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsImportant>b__93_0"; using Fn = Fn__get_IsImportant_b_u_93_0; };
    ::System::Boolean _get_IsImportant_b_u_93_0(::KMGFDBOANJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_U_U_C_GET_ISIMPORTANT_B_93_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KMGFDBOANJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_U_U_C_GET_ISIMPORTANT_B_93_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKAJMEMCBLC__u_u_c) == 0x10, "HKAJMEMCBLC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
