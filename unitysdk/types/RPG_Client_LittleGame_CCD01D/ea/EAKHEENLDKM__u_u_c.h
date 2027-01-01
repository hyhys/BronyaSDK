#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKHEENLDKM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA657C0)
#define EAKHEENLDKM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA65800)
#define EAKHEENLDKM_U_U_C_GETSORTEDCHIMERATEAM_B_1_0_OFFSET UNITYSDK_OFFSET(0x1EA65810)
#define EAKHEENLDKM_U_U_C_CTOR_B_45_0_OFFSET UNITYSDK_OFFSET(0x1EA65870)
#define EAKHEENLDKM_U_U_C_CTOR_B_45_1_OFFSET UNITYSDK_OFFSET(0x1EA658A0)

namespace offsets {
struct EAKHEENLDKM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_1 = 0x61ED0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61ED8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x61EE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x61EE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EA657C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA65800u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedChimeraTeam_b_u_1_0 = 0x1EA65810u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_45_0 = 0x1EA65870u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_45_1 = 0x1EA658A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKHEENLDKM__u_u_c_TypeDefinitionIndex = 43602u;
#pragma pack(push, 1)
class EAKHEENLDKM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EAKHEENLDKM__u_u_c_TypeDefinitionIndex, 0x61ED0u));
    }
    [[nodiscard]] static ::EAKHEENLDKM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EAKHEENLDKM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EAKHEENLDKM__u_u_c_TypeDefinitionIndex, 0x61ED8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EAKHEENLDKM__u_u_c_TypeDefinitionIndex, 0x61EE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EAKHEENLDKM__u_u_c_TypeDefinitionIndex, 0x61EE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EA657C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHEENLDKM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHEENLDKM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA65800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHEENLDKM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHEENLDKM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedChimeraTeam_b_u_1_0 = ::System::Int32 (*)(void*, ::KDKHADGLIPJ*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_m_GetSortedChimeraTeam_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1EA65810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedChimeraTeam>b__1_0"; using Fn = Fn_m_GetSortedChimeraTeam_b_u_1_0; };
    ::System::Int32 m_GetSortedChimeraTeam_b_u_1_0(::KDKHADGLIPJ* a1, ::KDKHADGLIPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHEENLDKM_U_U_C_GETSORTEDCHIMERATEAM_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KDKHADGLIPJ*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHEENLDKM_U_U_C_GETSORTEDCHIMERATEAM_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_45_0 = ::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0x1EA65870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__45_0"; using Fn = Fn_u_u_ctor_b_u_45_0; };
    ::Entitas::IAERC* u_u_ctor_b_u_45_0(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHEENLDKM_U_U_C_CTOR_B_45_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHEENLDKM_U_U_C_CTOR_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_45_1 = ::KDKHADGLIPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_45_1 { static constexpr ::std::uintptr_t rva = 0x1EA658A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__45_1"; using Fn = Fn_u_u_ctor_b_u_45_1; };
    ::KDKHADGLIPJ* u_u_ctor_b_u_45_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHEENLDKM_U_U_C_CTOR_B_45_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDKHADGLIPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHEENLDKM_U_U_C_CTOR_B_45_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKHEENLDKM__u_u_c) == 0x10, "EAKHEENLDKM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
