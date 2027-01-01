#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPOGHBMIPFF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x144F3370)
#define DPOGHBMIPFF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x144F33A0)
#define DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_0_OFFSET UNITYSDK_OFFSET(0x144F33B0)
#define DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_1_OFFSET UNITYSDK_OFFSET(0x144F3410)
#define DPOGHBMIPFF_U_U_C_INITTIMESCALEENTITY_B_5_0_OFFSET UNITYSDK_OFFSET(0x144F3470)

namespace offsets {
struct DPOGHBMIPFF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x63F10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x63F18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x63F20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x63F28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x144F3370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F33A0u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_2_0 = 0x144F33B0u;
    static constexpr ::std::uintptr_t kRva_m_Initialize_b_u_2_1 = 0x144F3410u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTimeScaleEntity_b_u_5_0 = 0x144F3470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOGHBMIPFF__u_u_c_TypeDefinitionIndex = 80746u;
#pragma pack(push, 1)
class DPOGHBMIPFF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DPOGHBMIPFF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DPOGHBMIPFF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DPOGHBMIPFF__u_u_c_TypeDefinitionIndex, 0x63F10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPOGHBMIPFF__u_u_c_TypeDefinitionIndex, 0x63F18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPOGHBMIPFF__u_u_c_TypeDefinitionIndex, 0x63F20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DPOGHBMIPFF__u_u_c_TypeDefinitionIndex, 0x63F28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x144F3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_2_0 = ::System::Void (*)(void*, ::DPOGHBMIPFF*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x144F33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__2_0"; using Fn = Fn_m_Initialize_b_u_2_0; };
    ::System::Void m_Initialize_b_u_2_0(::DPOGHBMIPFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOGHBMIPFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Initialize_b_u_2_1 = ::System::Void (*)(void*, ::DPOGHBMIPFF*, const ::MethodInfo*);
    struct Hook_m_Initialize_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x144F3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Initialize>b__2_1"; using Fn = Fn_m_Initialize_b_u_2_1; };
    ::System::Void m_Initialize_b_u_2_1(::DPOGHBMIPFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOGHBMIPFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_U_U_C_INITIALIZE_B_2_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitTimeScaleEntity_b_u_5_0 = ::System::Void (*)(void*, ::DPOGHBMIPFF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_InitTimeScaleEntity_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x144F3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTimeScaleEntity>b__5_0"; using Fn = Fn_u_u_InitTimeScaleEntity_b_u_5_0; };
    ::System::Void u_u_InitTimeScaleEntity_b_u_5_0(::DPOGHBMIPFF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOGHBMIPFF_U_U_C_INITTIMESCALEENTITY_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOGHBMIPFF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOGHBMIPFF_U_U_C_INITTIMESCALEENTITY_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPOGHBMIPFF__u_u_c) == 0x10, "DPOGHBMIPFF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
