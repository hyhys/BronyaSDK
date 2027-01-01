#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFOAGHGAMIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC209C70)
#define BFOAGHGAMIB_GET_EQUIPMENT_OFFSET UNITYSDK_OFFSET(0xC209880)
#define BFOAGHGAMIB_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0xC209890)
#define BFOAGHGAMIB_GET_UID_OFFSET UNITYSDK_OFFSET(0xC2098E0)
#define BFOAGHGAMIB_CNKEDKJNHOD_OFFSET UNITYSDK_OFFSET(0xC209960)
#define BFOAGHGAMIB_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0xC2099B0)
#define BFOAGHGAMIB_NGOHCBGKBKN_OFFSET UNITYSDK_OFFSET(0xC209A00)
#define BFOAGHGAMIB_JHHECJIODKO_OFFSET UNITYSDK_OFFSET(0xC209A50)
#define BFOAGHGAMIB_NFINIHKKLPK_OFFSET UNITYSDK_OFFSET(0xC209AC0)
#define BFOAGHGAMIB_CEDHDEKHHFD_OFFSET UNITYSDK_OFFSET(0xC209B40)
#define BFOAGHGAMIB_AKHHHEFPFJP_OFFSET UNITYSDK_OFFSET(0xC209BB0)
#define BFOAGHGAMIB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC209C00)
#define BFOAGHGAMIB_EQUALS_OFFSET UNITYSDK_OFFSET(0xC209CC0)
#define BFOAGHGAMIB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC209D50)
#define BFOAGHGAMIB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC209E10)

namespace offsets {
struct BFOAGHGAMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65336u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Equipment_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC209C70u;
    static constexpr ::std::uintptr_t kRva_get_Equipment = 0xC209880u;
    static constexpr int kSlot_get_Equipment = 14;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0xC209890u;
    static constexpr int kSlot_EPGHHDPDFFE = 4;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xC2098E0u;
    static constexpr int kSlot_get_UID = 5;
    static constexpr ::std::uintptr_t kRva_CNKEDKJNHOD = 0xC209960u;
    static constexpr int kSlot_CNKEDKJNHOD = 6;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0xC2099B0u;
    static constexpr int kSlot_CMFGFDOOFFI = 7;
    static constexpr ::std::uintptr_t kRva_NGOHCBGKBKN = 0xC209A00u;
    static constexpr int kSlot_NGOHCBGKBKN = 8;
    static constexpr ::std::uintptr_t kRva_JHHECJIODKO = 0xC209A50u;
    static constexpr int kSlot_JHHECJIODKO = 9;
    static constexpr ::std::uintptr_t kRva_NFINIHKKLPK = 0xC209AC0u;
    static constexpr int kSlot_NFINIHKKLPK = 10;
    static constexpr ::std::uintptr_t kRva_CEDHDEKHHFD = 0xC209B40u;
    static constexpr int kSlot_CEDHDEKHHFD = 11;
    static constexpr ::std::uintptr_t kRva_AKHHHEFPFJP = 0xC209BB0u;
    static constexpr int kSlot_AKHHHEFPFJP = 12;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC209C00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC209CC0u;
    static constexpr int kSlot_Equals = 13;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC209D50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC209E10u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFOAGHGAMIB_TypeDefinitionIndex = 65336u;
#pragma pack(push, 1)
class BFOAGHGAMIB : public ::Il2CppObject {
public:
    ::RPG::Client::EquipmentItemData* m_Equipment_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC209C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Equipment = ::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equipment { static constexpr ::std::uintptr_t rva = 0xC209880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Equipment"; using Fn = Fn_get_Equipment; };
    ::RPG::Client::EquipmentItemData* get_Equipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_GET_EQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_GET_EQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EquipmentItemData* CallVirtual_get_Equipment() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EquipmentItemData*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EPGHHDPDFFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0xC209890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::UInt32 EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EPGHHDPDFFE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xC2098E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CNKEDKJNHOD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNKEDKJNHOD { static constexpr ::std::uintptr_t rva = 0xC209960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CNKEDKJNHOD"; using Fn = Fn_CNKEDKJNHOD; };
    ::System::UInt32 CNKEDKJNHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_CNKEDKJNHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_CNKEDKJNHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CNKEDKJNHOD() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0xC2099B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CMFGFDOOFFI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NGOHCBGKBKN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NGOHCBGKBKN { static constexpr ::std::uintptr_t rva = 0xC209A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NGOHCBGKBKN"; using Fn = Fn_NGOHCBGKBKN; };
    ::System::UInt32 NGOHCBGKBKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_NGOHCBGKBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_NGOHCBGKBKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NGOHCBGKBKN() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JHHECJIODKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHHECJIODKO { static constexpr ::std::uintptr_t rva = 0xC209A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JHHECJIODKO"; using Fn = Fn_JHHECJIODKO; };
    ::System::UInt32 JHHECJIODKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_JHHECJIODKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_JHHECJIODKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_JHHECJIODKO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NFINIHKKLPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFINIHKKLPK { static constexpr ::std::uintptr_t rva = 0xC209AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NFINIHKKLPK"; using Fn = Fn_NFINIHKKLPK; };
    ::System::UInt32 NFINIHKKLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_NFINIHKKLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_NFINIHKKLPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NFINIHKKLPK() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEDHDEKHHFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEDHDEKHHFD { static constexpr ::std::uintptr_t rva = 0xC209B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CEDHDEKHHFD"; using Fn = Fn_CEDHDEKHHFD; };
    ::System::UInt32 CEDHDEKHHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_CEDHDEKHHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_CEDHDEKHHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CEDHDEKHHFD() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AKHHHEFPFJP = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_AKHHHEFPFJP { static constexpr ::std::uintptr_t rva = 0xC209BB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AKHHHEFPFJP"; using Fn = Fn_AKHHHEFPFJP; };
    ::RPG::AvatarSystem::AvatarPath* AKHHHEFPFJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_AKHHHEFPFJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_AKHHHEFPFJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarPath* CallVirtual_AKHHHEFPFJP() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarPath*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BPLPBPMEODA = ::GJABEBPIGDN* (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC209C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GJABEBPIGDN* BPLPBPMEODA(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC209CC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GJABEBPIGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GJABEBPIGDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC209D50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC209E10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFOAGHGAMIB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFOAGHGAMIB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFOAGHGAMIB) == 0x18, "BFOAGHGAMIB size mismatch");
static_assert(offsetof(BFOAGHGAMIB, m_Equipment_k_u_BackingField) == 0x10, "BFOAGHGAMIB.m_Equipment_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
