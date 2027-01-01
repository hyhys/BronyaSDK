#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGEKDIJFCBB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC216770)
#define BGEKDIJFCBB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC2167B0)
#define BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_0_OFFSET UNITYSDK_OFFSET(0xC2167C0)
#define BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_1_OFFSET UNITYSDK_OFFSET(0xC2167D0)
#define BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_2_OFFSET UNITYSDK_OFFSET(0xC216810)
#define BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_5_OFFSET UNITYSDK_OFFSET(0xC216820)

namespace offsets {
struct BGEKDIJFCBB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_2 = 0x51770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_5 = 0x51778u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x51780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x51788u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC216770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2167B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_20_0 = 0xC2167C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_20_1 = 0xC2167D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_20_2 = 0xC216810u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_20_5 = 0xC216820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEKDIJFCBB__u_u_c_TypeDefinitionIndex = 88035u;
#pragma pack(push, 1)
class BGEKDIJFCBB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGEKDIJFCBB__u_u_c_TypeDefinitionIndex, 0x51770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGEKDIJFCBB__u_u_c_TypeDefinitionIndex, 0x51778u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGEKDIJFCBB__u_u_c_TypeDefinitionIndex, 0x51780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGEKDIJFCBB__u_u_c_TypeDefinitionIndex, 0x51788u));
    }
    [[nodiscard]] static ::BGEKDIJFCBB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BGEKDIJFCBB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BGEKDIJFCBB__u_u_c_TypeDefinitionIndex, 0x51790u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC216770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_20_0 = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xC2167C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__20_0"; using Fn = Fn_u_u_CreateEntry_b_u_20_0; };
    ::System::Boolean u_u_CreateEntry_b_u_20_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_20_1 = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0xC2167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__20_1"; using Fn = Fn_u_u_CreateEntry_b_u_20_1; };
    ::System::Single u_u_CreateEntry_b_u_20_1(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_20_2 = ::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0xC216810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__20_2"; using Fn = Fn_u_u_CreateEntry_b_u_20_2; };
    ::System::Boolean u_u_CreateEntry_b_u_20_2(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_20_5 = ::RPG::Client::ActivityBangboo::BangbooCardBuffKind (*)(void*, ::RPG::Client::ActivityBangboo::BangbooCardBuffKind, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_20_5 { static constexpr ::std::uintptr_t rva = 0xC216820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__20_5"; using Fn = Fn_u_u_CreateEntry_b_u_20_5; };
    ::RPG::Client::ActivityBangboo::BangbooCardBuffKind u_u_CreateEntry_b_u_20_5(::RPG::Client::ActivityBangboo::BangbooCardBuffKind a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCardBuffKind (*)(void*, ::RPG::Client::ActivityBangboo::BangbooCardBuffKind, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_CREATEENTRY_B_20_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEKDIJFCBB__u_u_c) == 0x10, "BGEKDIJFCBB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
