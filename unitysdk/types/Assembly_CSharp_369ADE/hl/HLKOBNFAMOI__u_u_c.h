#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLKOBNFAMOI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1783C6A0)
#define HLKOBNFAMOI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1783C6E0)
#define HLKOBNFAMOI_U_U_C_EQUIPLIGHTCONE_B_2_0_OFFSET UNITYSDK_OFFSET(0x1783C6F0)
#define HLKOBNFAMOI_U_U_C_TAKEOFFLIGHTCONE_B_3_0_OFFSET UNITYSDK_OFFSET(0x1783C700)
#define HLKOBNFAMOI_U_U_C_EQUIPRELICS_B_4_0_OFFSET UNITYSDK_OFFSET(0x1783C710)
#define HLKOBNFAMOI_U_U_C_TAKEOFFRELICS_B_5_0_OFFSET UNITYSDK_OFFSET(0x1783C720)

namespace offsets {
struct HLKOBNFAMOI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65379u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x78880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x78888u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x78890u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x78898u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x788A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1783C6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783C6E0u;
    static constexpr ::std::uintptr_t kRva_m_EquipLightCone_b_u_2_0 = 0x1783C6F0u;
    static constexpr ::std::uintptr_t kRva_m_TakeOffLightCone_b_u_3_0 = 0x1783C700u;
    static constexpr ::std::uintptr_t kRva_m_EquipRelics_b_u_4_0 = 0x1783C710u;
    static constexpr ::std::uintptr_t kRva_m_TakeOffRelics_b_u_5_0 = 0x1783C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLKOBNFAMOI__u_u_c_TypeDefinitionIndex = 65379u;
#pragma pack(push, 1)
class HLKOBNFAMOI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLKOBNFAMOI__u_u_c_TypeDefinitionIndex, 0x78880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLKOBNFAMOI__u_u_c_TypeDefinitionIndex, 0x78888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLKOBNFAMOI__u_u_c_TypeDefinitionIndex, 0x78890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLKOBNFAMOI__u_u_c_TypeDefinitionIndex, 0x78898u));
    }
    [[nodiscard]] static ::HLKOBNFAMOI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HLKOBNFAMOI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HLKOBNFAMOI__u_u_c_TypeDefinitionIndex, 0x788A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1783C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EquipLightCone_b_u_2_0 = ::System::Void (*)(void*, ::DEIKCHNBAGL*, const ::MethodInfo*);
    struct Hook_m_EquipLightCone_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1783C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EquipLightCone>b__2_0"; using Fn = Fn_m_EquipLightCone_b_u_2_0; };
    ::System::Void m_EquipLightCone_b_u_2_0(::DEIKCHNBAGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_EQUIPLIGHTCONE_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEIKCHNBAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_EQUIPLIGHTCONE_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TakeOffLightCone_b_u_3_0 = ::System::Void (*)(void*, ::KEALONANBJO*, const ::MethodInfo*);
    struct Hook_m_TakeOffLightCone_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1783C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TakeOffLightCone>b__3_0"; using Fn = Fn_m_TakeOffLightCone_b_u_3_0; };
    ::System::Void m_TakeOffLightCone_b_u_3_0(::KEALONANBJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_TAKEOFFLIGHTCONE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEALONANBJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_TAKEOFFLIGHTCONE_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EquipRelics_b_u_4_0 = ::System::Void (*)(void*, ::OLLEOCLINLN*, const ::MethodInfo*);
    struct Hook_m_EquipRelics_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1783C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EquipRelics>b__4_0"; using Fn = Fn_m_EquipRelics_b_u_4_0; };
    ::System::Void m_EquipRelics_b_u_4_0(::OLLEOCLINLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_EQUIPRELICS_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLLEOCLINLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_EQUIPRELICS_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TakeOffRelics_b_u_5_0 = ::System::Void (*)(void*, ::EEANCDFECGN*, const ::MethodInfo*);
    struct Hook_m_TakeOffRelics_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1783C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TakeOffRelics>b__5_0"; using Fn = Fn_m_TakeOffRelics_b_u_5_0; };
    ::System::Void m_TakeOffRelics_b_u_5_0(::EEANCDFECGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_U_U_C_TAKEOFFRELICS_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEANCDFECGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_U_U_C_TAKEOFFRELICS_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLKOBNFAMOI__u_u_c) == 0x10, "HLKOBNFAMOI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
