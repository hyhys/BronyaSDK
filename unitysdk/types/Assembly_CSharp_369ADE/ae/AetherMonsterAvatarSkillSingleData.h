#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD87DC80)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD87DBF0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_ISSHOW_OFFSET UNITYSDK_OFFSET(0xD87DE90)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xD87DFB0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xD87DFC0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD87DFD0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD87DFE0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_BELONGSPIRITAVATARID_OFFSET UNITYSDK_OFFSET(0xD87DFF0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_BELONGSPIRITAVATARID_OFFSET UNITYSDK_OFFSET(0xD87E000)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD87E010)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD87E080)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xD87E140)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xD87E1F0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xD87E2A0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xD87E360)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xD87E420)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLEPARAMARRAY_OFFSET UNITYSDK_OFFSET(0xD87E4E0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_PARAMARRAY_OFFSET UNITYSDK_OFFSET(0xD87E590)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xD87E640)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xD87DF00)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarSkillSingleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64819u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_FilterSkillTriggerKeyList = 0x18u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_BelongSpiritAvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD87DC80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD87DBF0u;
    static constexpr ::std::uintptr_t kRva_IsShow = 0xD87DE90u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xD87DFB0u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xD87DFC0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD87DFD0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xD87DFE0u;
    static constexpr ::std::uintptr_t kRva_get_BelongSpiritAvatarID = 0xD87DFF0u;
    static constexpr ::std::uintptr_t kRva_set_BelongSpiritAvatarID = 0xD87E000u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD87E010u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD87E080u;
    static constexpr ::std::uintptr_t kRva_get_SkillAttackType = 0xD87E140u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xD87E1F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xD87E2A0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xD87E360u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xD87E420u;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamArray = 0xD87E4E0u;
    static constexpr ::std::uintptr_t kRva_get_ParamArray = 0xD87E590u;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xD87E640u;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xD87DF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarSkillSingleData_TypeDefinitionIndex = 64819u;
#pragma pack(push, 1)
class AetherMonsterAvatarSkillSingleData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AetherDivideSpiritSkillRow* m_Row; // 0x10
    ::Il2CppList<::System::String*>* m_FilterSkillTriggerKeyList; // 0x18
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
    ::System::UInt32 m_BelongSpiritAvatarID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD87DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AetherMonsterAvatarSkillSingleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD87DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AetherMonsterAvatarSkillSingleData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarSkillSingleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShow { static constexpr ::std::uintptr_t rva = 0xD87DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShow"; using Fn = Fn_IsShow; };
    ::System::Boolean IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xD87DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xD87DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD87DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xD87DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongSpiritAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongSpiritAvatarID { static constexpr ::std::uintptr_t rva = 0xD87DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongSpiritAvatarID"; using Fn = Fn_get_BelongSpiritAvatarID; };
    ::System::UInt32 get_BelongSpiritAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_BELONGSPIRITAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_BELONGSPIRITAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongSpiritAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongSpiritAvatarID { static constexpr ::std::uintptr_t rva = 0xD87E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongSpiritAvatarID"; using Fn = Fn_set_BelongSpiritAvatarID; };
    ::System::Void set_BelongSpiritAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_BELONGSPIRITAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_SET_BELONGSPIRITAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AetherDivideSpiritSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD87E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AetherDivideSpiritSkillRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideSpiritSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD87E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillAttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillAttackType { static constexpr ::std::uintptr_t rva = 0xD87E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillAttackType"; using Fn = Fn_get_SkillAttackType; };
    ::RPG::GameCore::AttackType get_SkillAttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xD87E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::System::String* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xD87E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xD87E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::RPG::Client::TextID get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xD87E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleParamArray = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamArray { static constexpr ::std::uintptr_t rva = 0xD87E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleParamArray"; using Fn = Fn_get_SimpleParamArray; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLEPARAMARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SIMPLEPARAMARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamArray = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamArray { static constexpr ::std::uintptr_t rva = 0xD87E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamArray"; using Fn = Fn_get_ParamArray; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_PARAMARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_PARAMARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xD87E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xD87DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLEDATA_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarSkillSingleData) == 0x30, "AetherMonsterAvatarSkillSingleData size mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleData, m_Row) == 0x10, "AetherMonsterAvatarSkillSingleData.m_Row offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleData, m_FilterSkillTriggerKeyList) == 0x18, "AetherMonsterAvatarSkillSingleData.m_FilterSkillTriggerKeyList offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleData, m_SkillID_k_u_BackingField) == 0x20, "AetherMonsterAvatarSkillSingleData.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleData, m_Level_k_u_BackingField) == 0x24, "AetherMonsterAvatarSkillSingleData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleData, m_BelongSpiritAvatarID_k_u_BackingField) == 0x28, "AetherMonsterAvatarSkillSingleData.m_BelongSpiritAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
