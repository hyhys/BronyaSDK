#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE67DE10)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xE67DC20)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE67DE20)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xE67DE30)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE67DE40)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE67DE50)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_COST_OFFSET UNITYSDK_OFFSET(0xE67DE60)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_COST_OFFSET UNITYSDK_OFFSET(0xE67DE70)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE67DE80)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE67DE90)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE67DEA0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE67DEB0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE67DEC0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE67DED0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE67DEE0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE67DEF0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_EFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xE67DF00)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_EFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xE67DF10)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISPERMANENT_OFFSET UNITYSDK_OFFSET(0xE67DF20)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISPERMANENT_OFFSET UNITYSDK_OFFSET(0xE67DF30)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISSP_OFFSET UNITYSDK_OFFSET(0xE67DF40)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISSP_OFFSET UNITYSDK_OFFSET(0xE67DF50)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectEnhanceSelectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68543u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SimpleDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitEffectID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsSp_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsPermanent_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_EffectParam_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67DE10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE67DC20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE67DE20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE67DE30u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE67DE40u;
    static constexpr ::std::uintptr_t kRva_set_TraitEffectID = 0xE67DE50u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE67DE60u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xE67DE70u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE67DE80u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE67DE90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE67DEA0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE67DEB0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE67DEC0u;
    static constexpr ::std::uintptr_t kRva_set_SimpleDesc = 0xE67DED0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE67DEE0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE67DEF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectParam = 0xE67DF00u;
    static constexpr ::std::uintptr_t kRva_set_EffectParam = 0xE67DF10u;
    static constexpr ::std::uintptr_t kRva_get_IsPermanent = 0xE67DF20u;
    static constexpr ::std::uintptr_t kRva_set_IsPermanent = 0xE67DF30u;
    static constexpr ::std::uintptr_t kRva_get_IsSp = 0xE67DF40u;
    static constexpr ::std::uintptr_t kRva_set_IsSp = 0xE67DF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectEnhanceSelectConfig_TypeDefinitionIndex = 68543u;
#pragma pack(push, 1)
class GridFightTraitEffectEnhanceSelectConfig : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::String* m_SimpleDesc_k_u_BackingField; // 0x18
    ::System::String* m_Desc_k_u_BackingField; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_TraitEffectID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsSp_k_u_BackingField; // 0x34
    ::System::Boolean m_IsPermanent_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_EffectParam_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* (*)(::RPG::GameCore::GridFightEnhanceConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE67DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* Create(::RPG::GameCore::GridFightEnhanceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* (*)(::RPG::GameCore::GridFightEnhanceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE67DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE67DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE67DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE67DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffectID"; using Fn = Fn_set_TraitEffectID; };
    ::System::Void set_TraitEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_TRAITEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_TRAITEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE67DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xE67DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE67DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE67DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE67DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE67DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE67DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE67DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleDesc"; using Fn = Fn_set_SimpleDesc; };
    ::System::Void set_SimpleDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_SIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_SIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE67DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE67DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParam { static constexpr ::std::uintptr_t rva = 0xE67DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParam"; using Fn = Fn_get_EffectParam; };
    ::System::UInt32 get_EffectParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_EFFECTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_EFFECTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectParam { static constexpr ::std::uintptr_t rva = 0xE67DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectParam"; using Fn = Fn_set_EffectParam; };
    ::System::Void set_EffectParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_EFFECTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_EFFECTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPermanent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPermanent { static constexpr ::std::uintptr_t rva = 0xE67DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPermanent"; using Fn = Fn_get_IsPermanent; };
    ::System::Boolean get_IsPermanent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISPERMANENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPermanent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPermanent { static constexpr ::std::uintptr_t rva = 0xE67DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPermanent"; using Fn = Fn_set_IsPermanent; };
    ::System::Void set_IsPermanent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISPERMANENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISPERMANENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSp { static constexpr ::std::uintptr_t rva = 0xE67DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSp"; using Fn = Fn_get_IsSp; };
    ::System::Boolean get_IsSp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_GET_ISSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSp { static constexpr ::std::uintptr_t rva = 0xE67DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSp"; using Fn = Fn_set_IsSp; };
    ::System::Void set_IsSp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTENHANCESELECTCONFIG_SET_ISSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectEnhanceSelectConfig) == 0x48, "GridFightTraitEffectEnhanceSelectConfig size mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_Name_k_u_BackingField) == 0x10, "GridFightTraitEffectEnhanceSelectConfig.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_SimpleDesc_k_u_BackingField) == 0x18, "GridFightTraitEffectEnhanceSelectConfig.m_SimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_Desc_k_u_BackingField) == 0x20, "GridFightTraitEffectEnhanceSelectConfig.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_IconPath_k_u_BackingField) == 0x28, "GridFightTraitEffectEnhanceSelectConfig.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_TraitEffectID_k_u_BackingField) == 0x30, "GridFightTraitEffectEnhanceSelectConfig.m_TraitEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_IsSp_k_u_BackingField) == 0x34, "GridFightTraitEffectEnhanceSelectConfig.m_IsSp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_IsPermanent_k_u_BackingField) == 0x35, "GridFightTraitEffectEnhanceSelectConfig.m_IsPermanent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_Cost_k_u_BackingField) == 0x38, "GridFightTraitEffectEnhanceSelectConfig.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_ID_k_u_BackingField) == 0x3C, "GridFightTraitEffectEnhanceSelectConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectEnhanceSelectConfig, m_EffectParam_k_u_BackingField) == 0x40, "GridFightTraitEffectEnhanceSelectConfig.m_EffectParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
