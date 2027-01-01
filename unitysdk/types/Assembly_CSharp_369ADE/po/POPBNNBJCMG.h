#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POPBNNBJCMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D7560)
#define POPBNNBJCMG_GET_CLICK_OFFSET UNITYSDK_OFFSET(0xD4D7530)
#define POPBNNBJCMG_GET_OCCUPIED_OFFSET UNITYSDK_OFFSET(0xD4D7540)
#define POPBNNBJCMG_GET_OCCUPIEDWRAPPER_OFFSET UNITYSDK_OFFSET(0xD4D7550)
#define POPBNNBJCMG_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xD4D7610)
#define POPBNNBJCMG_EPBCFIHCPPB_OFFSET UNITYSDK_OFFSET(0xD4D7680)
#define POPBNNBJCMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4D76E0)
#define POPBNNBJCMG_CTOR_B_10_0_OFFSET UNITYSDK_OFFSET(0xD4D7740)

namespace offsets {
struct POPBNNBJCMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86873u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OccupiedWrapper_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Occupied_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Click_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_JKPDKIPDINE = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D7560u;
    static constexpr ::std::uintptr_t kRva_get_Click = 0xD4D7530u;
    static constexpr int kSlot_get_Click = 4;
    static constexpr ::std::uintptr_t kRva_get_Occupied = 0xD4D7540u;
    static constexpr int kSlot_get_Occupied = 5;
    static constexpr ::std::uintptr_t kRva_get_OccupiedWrapper = 0xD4D7550u;
    static constexpr int kSlot_get_OccupiedWrapper = 6;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xD4D7610u;
    static constexpr ::std::uintptr_t kRva_EPBCFIHCPPB = 0xD4D7680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4D76E0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_10_0 = 0xD4D7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POPBNNBJCMG_TypeDefinitionIndex = 86873u;
#pragma pack(push, 1)
class POPBNNBJCMG : public ::Il2CppObject {
public:
    ::HPHLKKGIDNH* m_OccupiedWrapper_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Occupied_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Click_k_u_BackingField; // 0x20
    ::MFFOAHKGEGD* JKPDKIPDINE; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Click = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Click { static constexpr ::std::uintptr_t rva = 0xD4D7530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Click"; using Fn = Fn_get_Click; };
    ::Il2CppObject* get_Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_GET_CLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_GET_CLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Click() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Occupied = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Occupied { static constexpr ::std::uintptr_t rva = 0xD4D7540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Occupied"; using Fn = Fn_get_Occupied; };
    ::Il2CppObject* get_Occupied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_GET_OCCUPIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_GET_OCCUPIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Occupied() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_OccupiedWrapper = ::HPHLKKGIDNH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OccupiedWrapper { static constexpr ::std::uintptr_t rva = 0xD4D7550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OccupiedWrapper"; using Fn = Fn_get_OccupiedWrapper; };
    ::HPHLKKGIDNH* get_OccupiedWrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_GET_OCCUPIEDWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHLKKGIDNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_GET_OCCUPIEDWRAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPHLKKGIDNH* CallVirtual_get_OccupiedWrapper() {
        return ::unitysdk::invoke_virtual<::HPHLKKGIDNH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xD4D7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPBCFIHCPPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBCFIHCPPB { static constexpr ::std::uintptr_t rva = 0xD4D7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBCFIHCPPB"; using Fn = Fn_EPBCFIHCPPB; };
    ::System::Void EPBCFIHCPPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_EPBCFIHCPPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_EPBCFIHCPPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4D76E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_u_u_ctor_b_u_10_0 = ::HPHLKKGIDNH* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xD4D7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__10_0"; using Fn = Fn_u_u_ctor_b_u_10_0; };
    ::HPHLKKGIDNH* u_u_ctor_b_u_10_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPBNNBJCMG_CTOR_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHLKKGIDNH* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPBNNBJCMG_CTOR_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POPBNNBJCMG) == 0x38, "POPBNNBJCMG size mismatch");
static_assert(offsetof(POPBNNBJCMG, m_OccupiedWrapper_k_u_BackingField) == 0x10, "POPBNNBJCMG.m_OccupiedWrapper_k_u_BackingField offset mismatch");
static_assert(offsetof(POPBNNBJCMG, m_Occupied_k_u_BackingField) == 0x18, "POPBNNBJCMG.m_Occupied_k_u_BackingField offset mismatch");
static_assert(offsetof(POPBNNBJCMG, m_Click_k_u_BackingField) == 0x20, "POPBNNBJCMG.m_Click_k_u_BackingField offset mismatch");
static_assert(offsetof(POPBNNBJCMG, JKPDKIPDINE) == 0x28, "POPBNNBJCMG.JKPDKIPDINE offset mismatch");
static_assert(offsetof(POPBNNBJCMG, GFAMGLFOMGI) == 0x30, "POPBNNBJCMG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
