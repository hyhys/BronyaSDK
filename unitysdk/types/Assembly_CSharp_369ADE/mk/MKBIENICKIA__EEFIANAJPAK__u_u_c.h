#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKBIENICKIA_EEFIANAJPAK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9D5910)
#define MKBIENICKIA_EEFIANAJPAK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D5950)
#define MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_1_OFFSET UNITYSDK_OFFSET(0xC9D5960)
#define MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_2_OFFSET UNITYSDK_OFFSET(0xC9D5970)
#define MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_3_OFFSET UNITYSDK_OFFSET(0xC9D5990)

namespace offsets {
struct MKBIENICKIA__EEFIANAJPAK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86499u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x3010u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3018u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x3020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x3028u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9D5910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D5950u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateSkills_b_u_2_1 = 0xC9D5960u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateSkills_b_u_2_2 = 0xC9D5970u;
    static constexpr ::std::uintptr_t kRva_u_u_PopulateSkills_b_u_2_3 = 0xC9D5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBIENICKIA__EEFIANAJPAK__u_u_c_TypeDefinitionIndex = 86499u;
#pragma pack(push, 1)
class MKBIENICKIA__EEFIANAJPAK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKBIENICKIA__EEFIANAJPAK__u_u_c_TypeDefinitionIndex, 0x3010u));
    }
    [[nodiscard]] static ::MKBIENICKIA__EEFIANAJPAK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MKBIENICKIA__EEFIANAJPAK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MKBIENICKIA__EEFIANAJPAK__u_u_c_TypeDefinitionIndex, 0x3018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKBIENICKIA__EEFIANAJPAK__u_u_c_TypeDefinitionIndex, 0x3020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MKBIENICKIA__EEFIANAJPAK__u_u_c_TypeDefinitionIndex, 0x3028u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9D5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PopulateSkills_b_u_2_1 = ::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_u_u_PopulateSkills_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xC9D5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateSkills>b__2_1"; using Fn = Fn_u_u_PopulateSkills_b_u_2_1; };
    ::System::Boolean u_u_PopulateSkills_b_u_2_1(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateSkills_b_u_2_2 = ::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_u_u_PopulateSkills_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xC9D5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateSkills>b__2_2"; using Fn = Fn_u_u_PopulateSkills_b_u_2_2; };
    ::System::Boolean u_u_PopulateSkills_b_u_2_2(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PopulateSkills_b_u_2_3 = ::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_u_u_PopulateSkills_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xC9D5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PopulateSkills>b__2_3"; using Fn = Fn_u_u_PopulateSkills_b_u_2_3; };
    ::System::Boolean u_u_PopulateSkills_b_u_2_3(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBIENICKIA_EEFIANAJPAK_U_U_C_POPULATESKILLS_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBIENICKIA__EEFIANAJPAK__u_u_c) == 0x10, "MKBIENICKIA__EEFIANAJPAK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
