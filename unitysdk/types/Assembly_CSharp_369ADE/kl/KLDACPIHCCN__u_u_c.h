#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLDACPIHCCN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC43A770)
#define KLDACPIHCCN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC43A7A0)
#define KLDACPIHCCN_U_U_C_BUILD_B_15_0_OFFSET UNITYSDK_OFFSET(0xC43A7B0)
#define KLDACPIHCCN_U_U_C_CCTOR_B_48_0_OFFSET UNITYSDK_OFFSET(0xC43A7E0)
#define KLDACPIHCCN_U_U_C_CCTOR_B_48_1_OFFSET UNITYSDK_OFFSET(0xC43A8A0)

namespace offsets {
struct KLDACPIHCCN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58555u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3E190u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x3E198u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC43A770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC43A7A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Build_b_u_15_0 = 0xC43A7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_48_0 = 0xC43A7E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_48_1 = 0xC43A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLDACPIHCCN__u_u_c_TypeDefinitionIndex = 58555u;
#pragma pack(push, 1)
class KLDACPIHCCN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KLDACPIHCCN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KLDACPIHCCN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KLDACPIHCCN__u_u_c_TypeDefinitionIndex, 0x3E190u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KLDACPIHCCN__u_u_c_TypeDefinitionIndex, 0x3E198u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC43A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDACPIHCCN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDACPIHCCN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC43A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDACPIHCCN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDACPIHCCN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Build_b_u_15_0 = ::System::String* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_u_u_Build_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xC43A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Build>b__15_0"; using Fn = Fn_u_u_Build_b_u_15_0; };
    ::System::String* u_u_Build_b_u_15_0(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDACPIHCCN_U_U_C_BUILD_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDACPIHCCN_U_U_C_BUILD_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_48_0 = ::System::String* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xC43A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__48_0"; using Fn = Fn_u_u_cctor_b_u_48_0; };
    ::System::String* u_u_cctor_b_u_48_0(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDACPIHCCN_U_U_C_CCTOR_B_48_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDACPIHCCN_U_U_C_CCTOR_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_48_1 = ::System::String* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_48_1 { static constexpr ::std::uintptr_t rva = 0xC43A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__48_1"; using Fn = Fn_u_u_cctor_b_u_48_1; };
    ::System::String* u_u_cctor_b_u_48_1(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDACPIHCCN_U_U_C_CCTOR_B_48_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDACPIHCCN_U_U_C_CCTOR_B_48_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLDACPIHCCN__u_u_c) == 0x10, "KLDACPIHCCN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
