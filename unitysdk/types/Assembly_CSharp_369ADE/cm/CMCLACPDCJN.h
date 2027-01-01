#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CMCLACPDCJN_CTOR_OFFSET UNITYSDK_OFFSET(0xED6F330)
#define CMCLACPDCJN_GET_UID_OFFSET UNITYSDK_OFFSET(0xED6EED0)
#define CMCLACPDCJN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xED6EEE0)
#define CMCLACPDCJN_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0xED6F050)
#define CMCLACPDCJN_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xED6EF30)
#define CMCLACPDCJN_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xED6F0B0)
#define CMCLACPDCJN_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0xED6F120)
#define CMCLACPDCJN_NFINIHKKLPK_OFFSET UNITYSDK_OFFSET(0xED6F180)
#define CMCLACPDCJN_ABIKAJFPHPO_OFFSET UNITYSDK_OFFSET(0xED6F1F0)
#define CMCLACPDCJN_NGEKEENAGNO_OFFSET UNITYSDK_OFFSET(0xED6F260)
#define CMCLACPDCJN_JHHMALFPBCL_OFFSET UNITYSDK_OFFSET(0xED6F2C0)
#define CMCLACPDCJN_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xED6F340)
#define CMCLACPDCJN_JEMGAEHCHNJ_OFFSET UNITYSDK_OFFSET(0xED6F3B0)
#define CMCLACPDCJN_EQUALS_OFFSET UNITYSDK_OFFSET(0xED6F420)
#define CMCLACPDCJN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xED6F490)
#define CMCLACPDCJN_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0xED6F540)
#define CMCLACPDCJN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xED6F5F0)
#define CMCLACPDCJN_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xED6F630)
#define CMCLACPDCJN_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xED6F6B0)

namespace offsets {
struct CMCLACPDCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65340u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6F330u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xED6EED0u;
    static constexpr int kSlot_get_UID = 4;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xED6EEE0u;
    static constexpr int kSlot_LDAMHBBILAD = 6;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0xED6F050u;
    static constexpr int kSlot_EPGHHDPDFFE = 5;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xED6EF30u;
    static constexpr int kSlot_get_Item = 16;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xED6F0B0u;
    static constexpr int kSlot_JBIOGKPHKKC = 7;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0xED6F120u;
    static constexpr int kSlot_CMFGFDOOFFI = 8;
    static constexpr ::std::uintptr_t kRva_NFINIHKKLPK = 0xED6F180u;
    static constexpr int kSlot_NFINIHKKLPK = 9;
    static constexpr ::std::uintptr_t kRva_ABIKAJFPHPO = 0xED6F1F0u;
    static constexpr int kSlot_ABIKAJFPHPO = 10;
    static constexpr ::std::uintptr_t kRva_NGEKEENAGNO = 0xED6F260u;
    static constexpr int kSlot_NGEKEENAGNO = 11;
    static constexpr ::std::uintptr_t kRva_JHHMALFPBCL = 0xED6F2C0u;
    static constexpr int kSlot_JHHMALFPBCL = 12;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xED6F340u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
    static constexpr ::std::uintptr_t kRva_JEMGAEHCHNJ = 0xED6F3B0u;
    static constexpr int kSlot_JEMGAEHCHNJ = 14;
    static constexpr ::std::uintptr_t kRva_Equals = 0xED6F420u;
    static constexpr int kSlot_Equals = 17;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xED6F490u;
    static constexpr int kSlot_Equals_2 = 15;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0xED6F540u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xED6F5F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xED6F630u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xED6F6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMCLACPDCJN_TypeDefinitionIndex = 65340u;
#pragma pack(push, 1)
class CMCLACPDCJN : public ::Il2CppObject {
public:
    ::System::UInt32 m_UID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xED6EED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xED6EEE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDAMHBBILAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPGHHDPDFFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0xED6F050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::UInt32 EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EPGHHDPDFFE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Item = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xED6EF30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::RelicItemData* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicItemData* CallVirtual_get_Item() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicItemData*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xED6F0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::RelicType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RelicType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RelicType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0xED6F120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CMFGFDOOFFI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NFINIHKKLPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFINIHKKLPK { static constexpr ::std::uintptr_t rva = 0xED6F180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NFINIHKKLPK"; using Fn = Fn_NFINIHKKLPK; };
    ::System::UInt32 NFINIHKKLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_NFINIHKKLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_NFINIHKKLPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NFINIHKKLPK() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ABIKAJFPHPO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABIKAJFPHPO { static constexpr ::std::uintptr_t rva = 0xED6F1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ABIKAJFPHPO"; using Fn = Fn_ABIKAJFPHPO; };
    ::System::UInt32 ABIKAJFPHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_ABIKAJFPHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_ABIKAJFPHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ABIKAJFPHPO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NGEKEENAGNO = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_NGEKEENAGNO { static constexpr ::std::uintptr_t rva = 0xED6F260u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NGEKEENAGNO"; using Fn = Fn_NGEKEENAGNO; };
    ::RPG::GameCore::AvatarPropertyType NGEKEENAGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_NGEKEENAGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_NGEKEENAGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_NGEKEENAGNO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JHHMALFPBCL = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*);
    struct Hook_JHHMALFPBCL { static constexpr ::std::uintptr_t rva = 0xED6F2C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JHHMALFPBCL"; using Fn = Fn_JHHMALFPBCL; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* JHHMALFPBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_JHHMALFPBCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_JHHMALFPBCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* CallVirtual_JHHMALFPBCL() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xED6F340u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_JEMGAEHCHNJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_JEMGAEHCHNJ { static constexpr ::std::uintptr_t rva = 0xED6F3B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JEMGAEHCHNJ"; using Fn = Fn_JEMGAEHCHNJ; };
    ::RPG::GameCore::FixPoint JEMGAEHCHNJ(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_JEMGAEHCHNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_JEMGAEHCHNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JEMGAEHCHNJ(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::CMCLACPDCJN*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xED6F420u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::CMCLACPDCJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CMCLACPDCJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::CMCLACPDCJN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xED6F490u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KGHMBCLFFLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KGHMBCLFFLG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0xED6F540u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xED6F5F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::CMCLACPDCJN*, ::CMCLACPDCJN*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xED6F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::CMCLACPDCJN* a1, ::CMCLACPDCJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CMCLACPDCJN*, ::CMCLACPDCJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::CMCLACPDCJN*, ::CMCLACPDCJN*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xED6F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::CMCLACPDCJN* a1, ::CMCLACPDCJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCLACPDCJN_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CMCLACPDCJN*, ::CMCLACPDCJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCLACPDCJN_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMCLACPDCJN) == 0x18, "CMCLACPDCJN size mismatch");
static_assert(offsetof(CMCLACPDCJN, m_UID_k_u_BackingField) == 0x10, "CMCLACPDCJN.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
