#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMBCAILHNBB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAF8AA0)
#define BMBCAILHNBB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF8AE0)
#define BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_0_OFFSET UNITYSDK_OFFSET(0xCAF8AF0)
#define BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_1_OFFSET UNITYSDK_OFFSET(0xCAF8B60)
#define BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_3_OFFSET UNITYSDK_OFFSET(0xCAF8BE0)
#define BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_4_OFFSET UNITYSDK_OFFSET(0xCAF8C00)

namespace offsets {
struct BMBCAILHNBB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x639C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x639C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_4 = 0x639D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x639D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x639E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAF8AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF8AE0u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_1_0 = 0xCAF8AF0u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_1_1 = 0xCAF8B60u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_1_3 = 0xCAF8BE0u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_1_4 = 0xCAF8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMBCAILHNBB__u_u_c_TypeDefinitionIndex = 55871u;
#pragma pack(push, 1)
class BMBCAILHNBB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BMBCAILHNBB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BMBCAILHNBB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BMBCAILHNBB__u_u_c_TypeDefinitionIndex, 0x639C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMBCAILHNBB__u_u_c_TypeDefinitionIndex, 0x639C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMBCAILHNBB__u_u_c_TypeDefinitionIndex, 0x639D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMBCAILHNBB__u_u_c_TypeDefinitionIndex, 0x639D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMBCAILHNBB__u_u_c_TypeDefinitionIndex, 0x639E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAF8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_1_0 = ::Il2CppObject* (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCAF8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__1_0"; using Fn = Fn_m_SortWeaponList_b_u_1_0; };
    ::Il2CppObject* m_SortWeaponList_b_u_1_0(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_1_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xCAF8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__1_1"; using Fn = Fn_m_SortWeaponList_b_u_1_1; };
    ::System::Boolean m_SortWeaponList_b_u_1_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_1_3 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xCAF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__1_3"; using Fn = Fn_m_SortWeaponList_b_u_1_3; };
    ::System::Int32 m_SortWeaponList_b_u_1_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_1_4 = ::RPG::GameCore::EvolveBuildGearEquipInfo* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_1_4 { static constexpr ::std::uintptr_t rva = 0xCAF8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__1_4"; using Fn = Fn_m_SortWeaponList_b_u_1_4; };
    ::RPG::GameCore::EvolveBuildGearEquipInfo* m_SortWeaponList_b_u_1_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearEquipInfo* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_SORTWEAPONLIST_B_1_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMBCAILHNBB__u_u_c) == 0x10, "BMBCAILHNBB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
