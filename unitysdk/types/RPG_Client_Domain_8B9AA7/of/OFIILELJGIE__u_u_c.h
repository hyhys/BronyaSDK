#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIILELJGIE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E53DE00)
#define OFIILELJGIE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53DE40)
#define OFIILELJGIE_U_U_C_GET_ISALLREQUIREDMET_B_5_0_OFFSET UNITYSDK_OFFSET(0x1E53DE50)
#define OFIILELJGIE_U_U_C_ITERATEOPTIONALTRACKERS_B_36_0_OFFSET UNITYSDK_OFFSET(0x1E53DEB0)

namespace offsets {
struct OFIILELJGIE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x564E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x564E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x564F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E53DE00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53DE40u;
    static constexpr ::std::uintptr_t kRva__get_IsAllRequiredMet_b_u_5_0 = 0x1E53DE50u;
    static constexpr ::std::uintptr_t kRva_u_u_IterateOptionalTrackers_b_u_36_0 = 0x1E53DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIILELJGIE__u_u_c_TypeDefinitionIndex = 43445u;
#pragma pack(push, 1)
class OFIILELJGIE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFIILELJGIE__u_u_c_TypeDefinitionIndex, 0x564E0u));
    }
    [[nodiscard]] static ::OFIILELJGIE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OFIILELJGIE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OFIILELJGIE__u_u_c_TypeDefinitionIndex, 0x564E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFIILELJGIE__u_u_c_TypeDefinitionIndex, 0x564F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E53DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsAllRequiredMet_b_u_5_0 = ::System::Boolean (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*);
    struct Hook__get_IsAllRequiredMet_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1E53DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsAllRequiredMet>b__5_0"; using Fn = Fn__get_IsAllRequiredMet_b_u_5_0; };
    ::System::Boolean _get_IsAllRequiredMet_b_u_5_0(::JEBPFBNCALB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_GET_ISALLREQUIREDMET_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_GET_ISALLREQUIREDMET_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_IterateOptionalTrackers_b_u_36_0 = ::JEBPFBNCALB* (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*);
    struct Hook_u_u_IterateOptionalTrackers_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x1E53DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IterateOptionalTrackers>b__36_0"; using Fn = Fn_u_u_IterateOptionalTrackers_b_u_36_0; };
    ::JEBPFBNCALB* u_u_IterateOptionalTrackers_b_u_36_0(::POIONNNNCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_U_U_C_ITERATEOPTIONALTRACKERS_B_36_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBPFBNCALB* (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_U_U_C_ITERATEOPTIONALTRACKERS_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIILELJGIE__u_u_c) == 0x10, "OFIILELJGIE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
