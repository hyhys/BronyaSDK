#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OBPMHOLHOHG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE6F9F0)
#define OBPMHOLHOHG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE6E2A0)
#define OBPMHOLHOHG_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE6E520)
#define OBPMHOLHOHG_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCE6E660)
#define OBPMHOLHOHG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE6E6B0)
#define OBPMHOLHOHG_IBLKCPJDJHB_OFFSET UNITYSDK_OFFSET(0xCE6E720)
#define OBPMHOLHOHG_LGIEDINBDNK_OFFSET UNITYSDK_OFFSET(0xCE6E8A0)
#define OBPMHOLHOHG_KBLOAMDMOKD_OFFSET UNITYSDK_OFFSET(0xCE6E9C0)
#define OBPMHOLHOHG_DAKBNPLDGNE_OFFSET UNITYSDK_OFFSET(0xCE6EB20)
#define OBPMHOLHOHG_MANPCEGDDJO_OFFSET UNITYSDK_OFFSET(0xCE6ECC0)
#define OBPMHOLHOHG_OLCFKOCBAJJ_OFFSET UNITYSDK_OFFSET(0xCE6F500)
#define OBPMHOLHOHG_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0xCE6EFA0)
#define OBPMHOLHOHG_HBFCDJDFNIP_OFFSET UNITYSDK_OFFSET(0xCE6F750)
#define OBPMHOLHOHG_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xCE6F810)
#define OBPMHOLHOHG_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xCE6F890)
#define OBPMHOLHOHG_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0xCE6F910)
#define OBPMHOLHOHG_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE6F970)
#define OBPMHOLHOHG_SET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCE6F980)
#define OBPMHOLHOHG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCE6F990)
#define OBPMHOLHOHG_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCE6F9A0)
#define OBPMHOLHOHG_GET_LEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xCE6F9B0)
#define OBPMHOLHOHG_SET_LEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xCE6F9C0)
#define OBPMHOLHOHG_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xCE6F9D0)
#define OBPMHOLHOHG_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xCE6F9E0)

namespace offsets {
struct OBPMHOLHOHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80073u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHIFMPNLNON = 0x10u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_PANCIANJJAI = 0x20u;
    static constexpr ::std::size_t kField_m_ConfigPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x30u;
    static constexpr ::std::size_t kField_m_LevelGraph_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CustomData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE6F9F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCE6E2A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCE6E520u;
    static constexpr int kSlot_Clear = 16;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCE6E660u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE6E6B0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_IBLKCPJDJHB = 0xCE6E720u;
    static constexpr int kSlot_IBLKCPJDJHB = 6;
    static constexpr ::std::uintptr_t kRva_LGIEDINBDNK = 0xCE6E8A0u;
    static constexpr int kSlot_LGIEDINBDNK = 7;
    static constexpr ::std::uintptr_t kRva_KBLOAMDMOKD = 0xCE6E9C0u;
    static constexpr int kSlot_KBLOAMDMOKD = 8;
    static constexpr ::std::uintptr_t kRva_DAKBNPLDGNE = 0xCE6EB20u;
    static constexpr int kSlot_DAKBNPLDGNE = 9;
    static constexpr ::std::uintptr_t kRva_MANPCEGDDJO = 0xCE6ECC0u;
    static constexpr int kSlot_MANPCEGDDJO = 10;
    static constexpr ::std::uintptr_t kRva_OLCFKOCBAJJ = 0xCE6F500u;
    static constexpr int kSlot_OLCFKOCBAJJ = 11;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0xCE6EFA0u;
    static constexpr ::std::uintptr_t kRva_HBFCDJDFNIP = 0xCE6F750u;
    static constexpr ::std::uintptr_t kRva_JCKDNNGALEO = 0xCE6F810u;
    static constexpr int kSlot_JCKDNNGALEO = 12;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0xCE6F890u;
    static constexpr int kSlot_GCCAABJLGIG = 13;
    static constexpr ::std::uintptr_t kRva_OHKOLMODGMD = 0xCE6F910u;
    static constexpr int kSlot_OHKOLMODGMD = 14;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0xCE6F970u;
    static constexpr int kSlot_get_ConfigPath = 15;
    static constexpr ::std::uintptr_t kRva_set_ConfigPath = 0xCE6F980u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xCE6F990u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xCE6F9A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraph = 0xCE6F9B0u;
    static constexpr ::std::uintptr_t kRva_set_LevelGraph = 0xCE6F9C0u;
    static constexpr ::std::uintptr_t kRva_get_CustomData = 0xCE6F9D0u;
    static constexpr ::std::uintptr_t kRva_set_CustomData = 0xCE6F9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPMHOLHOHG_TypeDefinitionIndex = 80073u;
#pragma pack(push, 1)
class OBPMHOLHOHG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* EHIFMPNLNON; // 0x10
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::Il2CppObject* PANCIANJJAI; // 0x20
    ::System::String* m_ConfigPath_k_u_BackingField; // 0x28
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x30
    ::RPG::GameCore::LevelGraph* m_LevelGraph_k_u_BackingField; // 0x38
    ::JBFFCBPMKEF* m_CustomData_k_u_BackingField; // 0x40
    ::RPG::GameCore::LevelGraphConfig* m_Config_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE6F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCE6E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::RPG::GameCore::LevelGraphValueSource* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCE6E520u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCE6E660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE6E6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IBLKCPJDJHB = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBLKCPJDJHB { static constexpr ::std::uintptr_t rva = 0xCE6E720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IBLKCPJDJHB"; using Fn = Fn_IBLKCPJDJHB; };
    ::System::Void IBLKCPJDJHB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_IBLKCPJDJHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_IBLKCPJDJHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IBLKCPJDJHB(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_LGIEDINBDNK = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LGIEDINBDNK { static constexpr ::std::uintptr_t rva = 0xCE6E8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGIEDINBDNK"; using Fn = Fn_LGIEDINBDNK; };
    ::System::Void LGIEDINBDNK(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_LGIEDINBDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_LGIEDINBDNK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LGIEDINBDNK(::System::String* a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_KBLOAMDMOKD = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_KBLOAMDMOKD { static constexpr ::std::uintptr_t rva = 0xCE6E9C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KBLOAMDMOKD"; using Fn = Fn_KBLOAMDMOKD; };
    ::System::Boolean KBLOAMDMOKD(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_KBLOAMDMOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_KBLOAMDMOKD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBLOAMDMOKD(::System::String* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DAKBNPLDGNE = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_DAKBNPLDGNE { static constexpr ::std::uintptr_t rva = 0xCE6EB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAKBNPLDGNE"; using Fn = Fn_DAKBNPLDGNE; };
    ::System::Boolean DAKBNPLDGNE(::System::String* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_DAKBNPLDGNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_DAKBNPLDGNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DAKBNPLDGNE(::System::String* a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MANPCEGDDJO = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MANPCEGDDJO { static constexpr ::std::uintptr_t rva = 0xCE6ECC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MANPCEGDDJO"; using Fn = Fn_MANPCEGDDJO; };
    ::System::Void MANPCEGDDJO(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_MANPCEGDDJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_MANPCEGDDJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MANPCEGDDJO(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OLCFKOCBAJJ = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OLCFKOCBAJJ { static constexpr ::std::uintptr_t rva = 0xCE6F500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OLCFKOCBAJJ"; using Fn = Fn_OLCFKOCBAJJ; };
    ::System::Void OLCFKOCBAJJ(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_OLCFKOCBAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_OLCFKOCBAJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OLCFKOCBAJJ(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0xCE6EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    static ::System::Void DCADIANHPFD(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_DCADIANHPFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HBFCDJDFNIP = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HBFCDJDFNIP { static constexpr ::std::uintptr_t rva = 0xCE6F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFCDJDFNIP"; using Fn = Fn_HBFCDJDFNIP; };
    ::System::Void HBFCDJDFNIP(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_HBFCDJDFNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_HBFCDJDFNIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCKDNNGALEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKDNNGALEO { static constexpr ::std::uintptr_t rva = 0xCE6F810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JCKDNNGALEO"; using Fn = Fn_JCKDNNGALEO; };
    ::System::Boolean JCKDNNGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_JCKDNNGALEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_JCKDNNGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JCKDNNGALEO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0xCE6F890u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCAABJLGIG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OHKOLMODGMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHKOLMODGMD { static constexpr ::std::uintptr_t rva = 0xCE6F910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OHKOLMODGMD"; using Fn = Fn_OHKOLMODGMD; };
    ::System::Boolean OHKOLMODGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_OHKOLMODGMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_OHKOLMODGMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OHKOLMODGMD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0xCE6F970u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_ConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConfigPath { static constexpr ::std::uintptr_t rva = 0xCE6F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigPath"; using Fn = Fn_set_ConfigPath; };
    ::System::Void set_ConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_SET_CONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_SET_CONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xCE6F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::LevelGraphConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xCE6F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::LevelGraphConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelGraph = ::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraph { static constexpr ::std::uintptr_t rva = 0xCE6F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraph"; using Fn = Fn_get_LevelGraph; };
    ::RPG::GameCore::LevelGraph* get_LevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_GET_LEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_GET_LEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelGraph = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, const ::MethodInfo*);
    struct Hook_set_LevelGraph { static constexpr ::std::uintptr_t rva = 0xCE6F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelGraph"; using Fn = Fn_set_LevelGraph; };
    ::System::Void set_LevelGraph(::RPG::GameCore::LevelGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_SET_LEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_SET_LEVELGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomData = ::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomData { static constexpr ::std::uintptr_t rva = 0xCE6F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomData"; using Fn = Fn_get_CustomData; };
    ::JBFFCBPMKEF* get_CustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_GET_CUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_GET_CUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomData = ::System::Void (*)(void*, ::JBFFCBPMKEF*, const ::MethodInfo*);
    struct Hook_set_CustomData { static constexpr ::std::uintptr_t rva = 0xCE6F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomData"; using Fn = Fn_set_CustomData; };
    ::System::Void set_CustomData(::JBFFCBPMKEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPMHOLHOHG_SET_CUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFFCBPMKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPMHOLHOHG_SET_CUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPMHOLHOHG) == 0x50, "OBPMHOLHOHG size mismatch");
static_assert(offsetof(OBPMHOLHOHG, EHIFMPNLNON) == 0x10, "OBPMHOLHOHG.EHIFMPNLNON offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, DDDNLILNMKA) == 0x18, "OBPMHOLHOHG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, PANCIANJJAI) == 0x20, "OBPMHOLHOHG.PANCIANJJAI offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, m_ConfigPath_k_u_BackingField) == 0x28, "OBPMHOLHOHG.m_ConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, KAKEIDJDNHJ) == 0x30, "OBPMHOLHOHG.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, m_LevelGraph_k_u_BackingField) == 0x38, "OBPMHOLHOHG.m_LevelGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, m_CustomData_k_u_BackingField) == 0x40, "OBPMHOLHOHG.m_CustomData_k_u_BackingField offset mismatch");
static_assert(offsetof(OBPMHOLHOHG, m_Config_k_u_BackingField) == 0x48, "OBPMHOLHOHG.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
