#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CMHJCEHKBOP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD2BB0)
#define CMHJCEHKBOP_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xEFD2810)
#define CMHJCEHKBOP_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xEFD2820)
#define CMHJCEHKBOP_GET_UID_OFFSET UNITYSDK_OFFSET(0xEFD2870)
#define CMHJCEHKBOP_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0xEFD28E0)
#define CMHJCEHKBOP_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xEFD2940)
#define CMHJCEHKBOP_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0xEFD29B0)
#define CMHJCEHKBOP_NFINIHKKLPK_OFFSET UNITYSDK_OFFSET(0xEFD2A10)
#define CMHJCEHKBOP_ABIKAJFPHPO_OFFSET UNITYSDK_OFFSET(0xEFD2A80)
#define CMHJCEHKBOP_NGEKEENAGNO_OFFSET UNITYSDK_OFFSET(0xEFD2AF0)
#define CMHJCEHKBOP_JHHMALFPBCL_OFFSET UNITYSDK_OFFSET(0xEFD2B50)
#define CMHJCEHKBOP_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xEFD2BC0)
#define CMHJCEHKBOP_JEMGAEHCHNJ_OFFSET UNITYSDK_OFFSET(0xEFD2C20)
#define CMHJCEHKBOP_EQUALS_OFFSET UNITYSDK_OFFSET(0xEFD2C80)
#define CMHJCEHKBOP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEFD2CF0)
#define CMHJCEHKBOP_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0xEFD2DA0)
#define CMHJCEHKBOP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEFD2E50)
#define CMHJCEHKBOP_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xEFD2EB0)
#define CMHJCEHKBOP_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xEFD2F40)

namespace offsets {
struct CMHJCEHKBOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Item_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD2BB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xEFD2810u;
    static constexpr int kSlot_get_Item = 16;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xEFD2820u;
    static constexpr int kSlot_LDAMHBBILAD = 6;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xEFD2870u;
    static constexpr int kSlot_get_UID = 4;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0xEFD28E0u;
    static constexpr int kSlot_EPGHHDPDFFE = 5;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xEFD2940u;
    static constexpr int kSlot_JBIOGKPHKKC = 7;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0xEFD29B0u;
    static constexpr int kSlot_CMFGFDOOFFI = 8;
    static constexpr ::std::uintptr_t kRva_NFINIHKKLPK = 0xEFD2A10u;
    static constexpr int kSlot_NFINIHKKLPK = 9;
    static constexpr ::std::uintptr_t kRva_ABIKAJFPHPO = 0xEFD2A80u;
    static constexpr int kSlot_ABIKAJFPHPO = 10;
    static constexpr ::std::uintptr_t kRva_NGEKEENAGNO = 0xEFD2AF0u;
    static constexpr int kSlot_NGEKEENAGNO = 11;
    static constexpr ::std::uintptr_t kRva_JHHMALFPBCL = 0xEFD2B50u;
    static constexpr int kSlot_JHHMALFPBCL = 12;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xEFD2BC0u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
    static constexpr ::std::uintptr_t kRva_JEMGAEHCHNJ = 0xEFD2C20u;
    static constexpr int kSlot_JEMGAEHCHNJ = 14;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEFD2C80u;
    static constexpr int kSlot_Equals = 17;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEFD2CF0u;
    static constexpr int kSlot_Equals_2 = 15;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0xEFD2DA0u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEFD2E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xEFD2EB0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xEFD2F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMHJCEHKBOP_TypeDefinitionIndex = 65339u;
#pragma pack(push, 1)
class CMHJCEHKBOP : public ::Il2CppObject {
public:
    ::RPG::Client::RelicItemData* m_Item_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xEFD2810u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::RelicItemData* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicItemData* CallVirtual_get_Item() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicItemData*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xEFD2820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xEFD2870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EPGHHDPDFFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0xEFD28E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::UInt32 EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EPGHHDPDFFE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xEFD2940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::RelicType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RelicType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RelicType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0xEFD29B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CMFGFDOOFFI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NFINIHKKLPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFINIHKKLPK { static constexpr ::std::uintptr_t rva = 0xEFD2A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NFINIHKKLPK"; using Fn = Fn_NFINIHKKLPK; };
    ::System::UInt32 NFINIHKKLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_NFINIHKKLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_NFINIHKKLPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NFINIHKKLPK() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ABIKAJFPHPO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABIKAJFPHPO { static constexpr ::std::uintptr_t rva = 0xEFD2A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ABIKAJFPHPO"; using Fn = Fn_ABIKAJFPHPO; };
    ::System::UInt32 ABIKAJFPHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_ABIKAJFPHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_ABIKAJFPHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ABIKAJFPHPO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NGEKEENAGNO = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_NGEKEENAGNO { static constexpr ::std::uintptr_t rva = 0xEFD2AF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGEKEENAGNO"; using Fn = Fn_NGEKEENAGNO; };
    ::RPG::GameCore::AvatarPropertyType NGEKEENAGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_NGEKEENAGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_NGEKEENAGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_NGEKEENAGNO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JHHMALFPBCL = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*);
    struct Hook_JHHMALFPBCL { static constexpr ::std::uintptr_t rva = 0xEFD2B50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JHHMALFPBCL"; using Fn = Fn_JHHMALFPBCL; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* JHHMALFPBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_JHHMALFPBCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_JHHMALFPBCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* CallVirtual_JHHMALFPBCL() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xEFD2BC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_JEMGAEHCHNJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_JEMGAEHCHNJ { static constexpr ::std::uintptr_t rva = 0xEFD2C20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JEMGAEHCHNJ"; using Fn = Fn_JEMGAEHCHNJ; };
    ::RPG::GameCore::FixPoint JEMGAEHCHNJ(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_JEMGAEHCHNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_JEMGAEHCHNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JEMGAEHCHNJ(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::CMHJCEHKBOP*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEFD2C80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::CMHJCEHKBOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CMHJCEHKBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::CMHJCEHKBOP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEFD2CF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KGHMBCLFFLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KGHMBCLFFLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0xEFD2DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEFD2E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::CMHJCEHKBOP*, ::CMHJCEHKBOP*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xEFD2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::CMHJCEHKBOP* a1, ::CMHJCEHKBOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CMHJCEHKBOP*, ::CMHJCEHKBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::CMHJCEHKBOP*, ::CMHJCEHKBOP*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xEFD2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::CMHJCEHKBOP* a1, ::CMHJCEHKBOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHJCEHKBOP_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CMHJCEHKBOP*, ::CMHJCEHKBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHJCEHKBOP_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMHJCEHKBOP) == 0x18, "CMHJCEHKBOP size mismatch");
static_assert(offsetof(CMHJCEHKBOP, m_Item_k_u_BackingField) == 0x10, "CMHJCEHKBOP.m_Item_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
