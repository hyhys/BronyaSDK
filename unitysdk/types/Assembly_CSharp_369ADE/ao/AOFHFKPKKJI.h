#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AOFHFKPKKJI_CTOR_OFFSET UNITYSDK_OFFSET(0x17390CB0)
#define AOFHFKPKKJI_AKPAGENDBPC_OFFSET UNITYSDK_OFFSET(0x17390DB0)
#define AOFHFKPKKJI_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17390EC0)
#define AOFHFKPKKJI_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17390ED0)
#define AOFHFKPKKJI_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0x17390EE0)
#define AOFHFKPKKJI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17391200)
#define AOFHFKPKKJI_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17391210)
#define AOFHFKPKKJI_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x17391220)
#define AOFHFKPKKJI_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x17391230)
#define AOFHFKPKKJI_GET_MODIFIERCONFIGUIPRIORITY_OFFSET UNITYSDK_OFFSET(0x17391240)
#define AOFHFKPKKJI_SET_MODIFIERCONFIGUIPRIORITY_OFFSET UNITYSDK_OFFSET(0x17391250)
#define AOFHFKPKKJI_GET_MODIFIERINSTANCEUIINDEX_OFFSET UNITYSDK_OFFSET(0x17391260)
#define AOFHFKPKKJI_SET_MODIFIERINSTANCEUIINDEX_OFFSET UNITYSDK_OFFSET(0x17391270)
#define AOFHFKPKKJI_EGKLFHBCGCB_OFFSET UNITYSDK_OFFSET(0x17391280)
#define AOFHFKPKKJI_KHDMOKLGOMK_OFFSET UNITYSDK_OFFSET(0x173912E0)
#define AOFHFKPKKJI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x17391340)
#define AOFHFKPKKJI_AOKFNOCKOJM_OFFSET UNITYSDK_OFFSET(0x173913A0)
#define AOFHFKPKKJI_DDAKDFCBIMM_OFFSET UNITYSDK_OFFSET(0x17391450)
#define AOFHFKPKKJI_BECEIDBKPGF_OFFSET UNITYSDK_OFFSET(0x173914C0)
#define AOFHFKPKKJI_MIHPFKGKLIK_OFFSET UNITYSDK_OFFSET(0x17391520)
#define AOFHFKPKKJI_GET_MODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0x17391580)
#define AOFHFKPKKJI_SET_MODIFIERHINTLIST_OFFSET UNITYSDK_OFFSET(0x17391590)
#define AOFHFKPKKJI_OMABJMOGGHN_OFFSET UNITYSDK_OFFSET(0x173915A0)
#define AOFHFKPKKJI_KLHMDMNOACG_OFFSET UNITYSDK_OFFSET(0x17391100)

namespace offsets {
struct AOFHFKPKKJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85533u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierHintList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CLDNCBHCAKI = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ModifierInstanceUIIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ModifierConfigUIPriority_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17390CB0u;
    static constexpr ::std::uintptr_t kRva_AKPAGENDBPC = 0x17390DB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17390EC0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x17390ED0u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0x17390EE0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17391200u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17391210u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x17391220u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x17391230u;
    static constexpr ::std::uintptr_t kRva_get_ModifierConfigUIPriority = 0x17391240u;
    static constexpr ::std::uintptr_t kRva_set_ModifierConfigUIPriority = 0x17391250u;
    static constexpr ::std::uintptr_t kRva_get_ModifierInstanceUIIndex = 0x17391260u;
    static constexpr ::std::uintptr_t kRva_set_ModifierInstanceUIIndex = 0x17391270u;
    static constexpr ::std::uintptr_t kRva_EGKLFHBCGCB = 0x17391280u;
    static constexpr ::std::uintptr_t kRva_KHDMOKLGOMK = 0x173912E0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x17391340u;
    static constexpr ::std::uintptr_t kRva_AOKFNOCKOJM = 0x173913A0u;
    static constexpr ::std::uintptr_t kRva_DDAKDFCBIMM = 0x17391450u;
    static constexpr ::std::uintptr_t kRva_BECEIDBKPGF = 0x173914C0u;
    static constexpr ::std::uintptr_t kRva_MIHPFKGKLIK = 0x17391520u;
    static constexpr ::std::uintptr_t kRva_get_ModifierHintList = 0x17391580u;
    static constexpr ::std::uintptr_t kRva_set_ModifierHintList = 0x17391590u;
    static constexpr ::std::uintptr_t kRva_OMABJMOGGHN = 0x173915A0u;
    static constexpr ::std::uintptr_t kRva_KLHMDMNOACG = 0x17391100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOFHFKPKKJI_TypeDefinitionIndex = 85533u;
#pragma pack(push, 1)
class AOFHFKPKKJI : public ::Il2CppObject {
public:
    ::Il2CppList<::MALMDHMLGDE*>* m_ModifierHintList_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::Il2CppObject* CLDNCBHCAKI; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::RPG::GameCore::EnumStatusType m_Type_k_u_BackingField; // 0x38
    ::System::Int32 m_ModifierInstanceUIIndex_k_u_BackingField; // 0x3C
    ::System::Int32 m_ModifierConfigUIPriority_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17390CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKPAGENDBPC = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPAGENDBPC { static constexpr ::std::uintptr_t rva = 0x17390DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPAGENDBPC"; using Fn = Fn_AKPAGENDBPC; };
    ::RPG::GameCore::TurnBasedModifierInstance* AKPAGENDBPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_AKPAGENDBPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_AKPAGENDBPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17390EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x17390ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0x17390EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::System::String* PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_PNLLINHJDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17391200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17391210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::EnumStatusType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x17391220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::EnumStatusType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnumStatusType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x17391230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::EnumStatusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierConfigUIPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierConfigUIPriority { static constexpr ::std::uintptr_t rva = 0x17391240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierConfigUIPriority"; using Fn = Fn_get_ModifierConfigUIPriority; };
    ::System::Int32 get_ModifierConfigUIPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_MODIFIERCONFIGUIPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_MODIFIERCONFIGUIPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierConfigUIPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ModifierConfigUIPriority { static constexpr ::std::uintptr_t rva = 0x17391250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierConfigUIPriority"; using Fn = Fn_set_ModifierConfigUIPriority; };
    ::System::Void set_ModifierConfigUIPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_MODIFIERCONFIGUIPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_MODIFIERCONFIGUIPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierInstanceUIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierInstanceUIIndex { static constexpr ::std::uintptr_t rva = 0x17391260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierInstanceUIIndex"; using Fn = Fn_get_ModifierInstanceUIIndex; };
    ::System::Int32 get_ModifierInstanceUIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_MODIFIERINSTANCEUIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_MODIFIERINSTANCEUIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierInstanceUIIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ModifierInstanceUIIndex { static constexpr ::std::uintptr_t rva = 0x17391270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierInstanceUIIndex"; using Fn = Fn_set_ModifierInstanceUIIndex; };
    ::System::Void set_ModifierInstanceUIIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_MODIFIERINSTANCEUIINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_MODIFIERINSTANCEUIINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGKLFHBCGCB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGKLFHBCGCB { static constexpr ::std::uintptr_t rva = 0x17391280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKLFHBCGCB"; using Fn = Fn_EGKLFHBCGCB; };
    ::System::Int32 EGKLFHBCGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_EGKLFHBCGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_EGKLFHBCGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDMOKLGOMK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHDMOKLGOMK { static constexpr ::std::uintptr_t rva = 0x173912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDMOKLGOMK"; using Fn = Fn_KHDMOKLGOMK; };
    ::System::Int32 KHDMOKLGOMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_KHDMOKLGOMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_KHDMOKLGOMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x17391340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKFNOCKOJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOKFNOCKOJM { static constexpr ::std::uintptr_t rva = 0x173913A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKFNOCKOJM"; using Fn = Fn_AOKFNOCKOJM; };
    ::System::Boolean AOKFNOCKOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_AOKFNOCKOJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_AOKFNOCKOJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDAKDFCBIMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DDAKDFCBIMM { static constexpr ::std::uintptr_t rva = 0x17391450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAKDFCBIMM"; using Fn = Fn_DDAKDFCBIMM; };
    ::System::Boolean DDAKDFCBIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_DDAKDFCBIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_DDAKDFCBIMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BECEIDBKPGF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BECEIDBKPGF { static constexpr ::std::uintptr_t rva = 0x173914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECEIDBKPGF"; using Fn = Fn_BECEIDBKPGF; };
    ::System::Int32 BECEIDBKPGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_BECEIDBKPGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_BECEIDBKPGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIHPFKGKLIK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIHPFKGKLIK { static constexpr ::std::uintptr_t rva = 0x17391520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHPFKGKLIK"; using Fn = Fn_MIHPFKGKLIK; };
    ::System::Int32 MIHPFKGKLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_MIHPFKGKLIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_MIHPFKGKLIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierHintList = ::Il2CppList<::MALMDHMLGDE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierHintList { static constexpr ::std::uintptr_t rva = 0x17391580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierHintList"; using Fn = Fn_get_ModifierHintList; };
    ::Il2CppList<::MALMDHMLGDE*>* get_ModifierHintList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_GET_MODIFIERHINTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MALMDHMLGDE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_GET_MODIFIERHINTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierHintList = ::System::Void (*)(void*, ::Il2CppList<::MALMDHMLGDE*>*, const ::MethodInfo*);
    struct Hook_set_ModifierHintList { static constexpr ::std::uintptr_t rva = 0x17391590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierHintList"; using Fn = Fn_set_ModifierHintList; };
    ::System::Void set_ModifierHintList(::Il2CppList<::MALMDHMLGDE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_SET_MODIFIERHINTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MALMDHMLGDE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_SET_MODIFIERHINTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMABJMOGGHN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OMABJMOGGHN { static constexpr ::std::uintptr_t rva = 0x173915A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMABJMOGGHN"; using Fn = Fn_OMABJMOGGHN; };
    ::System::Int32 OMABJMOGGHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_OMABJMOGGHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_OMABJMOGGHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLHMDMNOACG = ::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_KLHMDMNOACG { static constexpr ::std::uintptr_t rva = 0x17391100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHMDMNOACG"; using Fn = Fn_KLHMDMNOACG; };
    static ::System::Boolean KLHMDMNOACG(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFHFKPKKJI_KLHMDMNOACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFHFKPKKJI_KLHMDMNOACG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOFHFKPKKJI) == 0x48, "AOFHFKPKKJI size mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_ModifierHintList_k_u_BackingField) == 0x10, "AOFHFKPKKJI.m_ModifierHintList_k_u_BackingField offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_IconPath_k_u_BackingField) == 0x18, "AOFHFKPKKJI.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, CLDNCBHCAKI) == 0x20, "AOFHFKPKKJI.CLDNCBHCAKI offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_Name_k_u_BackingField) == 0x28, "AOFHFKPKKJI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_Type_k_u_BackingField) == 0x38, "AOFHFKPKKJI.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_ModifierInstanceUIIndex_k_u_BackingField) == 0x3C, "AOFHFKPKKJI.m_ModifierInstanceUIIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AOFHFKPKKJI, m_ModifierConfigUIPriority_k_u_BackingField) == 0x40, "AOFHFKPKKJI.m_ModifierConfigUIPriority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
