#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDECEEC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xDECEE40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDECFEB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKABLE_OFFSET UNITYSDK_OFFSET(0xDECFF00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDECFF60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDECFFD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_TAG_OFFSET UNITYSDK_OFFSET(0xDED0040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDED00B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDED0140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STATEEFFECTID_OFFSET UNITYSDK_OFFSET(0xDECEF90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDED01D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierID = 0x20u;
    static constexpr ::std::size_t kField_m_InstanceID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDECEEC0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xDECEE40u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDECFEB0u;
    static constexpr ::std::uintptr_t kRva_get_Stackable = 0xDECFF00u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDECFF60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDECFFD0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xDED0040u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xDED00B0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDED0140u;
    static constexpr ::std::uintptr_t kRva_get_StateEffectID = 0xDECEF90u;
    static constexpr ::std::uintptr_t kRva_get_StackCount = 0xDED01D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleBuffInfo_TypeDefinitionIndex = 79603u;
#pragma pack(push, 1)
class DiceCombatBattleBuffInfo : public ::Il2CppObject {
public:
    ::ONPADMPFEDI* m_Row; // 0x10
    ::IJFIHJJPHNA* m_Entity; // 0x18
    ::System::UInt32 m_ModifierID; // 0x20
    ::System::UInt32 m_InstanceID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDECEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xDECEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDECFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stackable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stackable { static constexpr ::std::uintptr_t rva = 0xDECFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stackable"; using Fn = Fn_get_Stackable; };
    ::System::Boolean get_Stackable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDECFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDECFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xDED0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::RPG::Client::TextID get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xDED00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::UInt32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDED0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateEffectID { static constexpr ::std::uintptr_t rva = 0xDECEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateEffectID"; using Fn = Fn_get_StateEffectID; };
    ::System::UInt32 get_StateEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STATEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STATEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackCount { static constexpr ::std::uintptr_t rva = 0xDED01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackCount"; using Fn = Fn_get_StackCount; };
    ::System::Int32 get_StackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEBUFFINFO_GET_STACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleBuffInfo) == 0x28, "DiceCombatBattleBuffInfo size mismatch");
static_assert(offsetof(DiceCombatBattleBuffInfo, m_Row) == 0x10, "DiceCombatBattleBuffInfo.m_Row offset mismatch");
static_assert(offsetof(DiceCombatBattleBuffInfo, m_Entity) == 0x18, "DiceCombatBattleBuffInfo.m_Entity offset mismatch");
static_assert(offsetof(DiceCombatBattleBuffInfo, m_ModifierID) == 0x20, "DiceCombatBattleBuffInfo.m_ModifierID offset mismatch");
static_assert(offsetof(DiceCombatBattleBuffInfo, m_InstanceID) == 0x24, "DiceCombatBattleBuffInfo.m_InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
