#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridMember.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAddItemSourceType.h"

#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE482550)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE481690)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE481C80)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_USEFORGE_OFFSET UNITYSDK_OFFSET(0xE4826A0)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0xE4827E0)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE482830)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE482840)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xE482850)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xE482860)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDDATALIST_OFFSET UNITYSDK_OFFSET(0xE482870)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDDATALIST_OFFSET UNITYSDK_OFFSET(0xE482880)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_FORGECONFIG_OFFSET UNITYSDK_OFFSET(0xE482890)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_FORGECONFIG_OFFSET UNITYSDK_OFFSET(0xE4828A0)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE4828B0)
#define RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE4828C0)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67781u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForgeConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AwardDataList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AwardIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE482550u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xE481690u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE481C80u;
    static constexpr ::std::uintptr_t kRva_UseForge = 0xE4826A0u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0xE4827E0u;
    static constexpr int kSlot_get_MemberType = 8;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE482830u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE482840u;
    static constexpr ::std::uintptr_t kRva_get_AwardIDList = 0xE482850u;
    static constexpr ::std::uintptr_t kRva_set_AwardIDList = 0xE482860u;
    static constexpr ::std::uintptr_t kRva_get_AwardDataList = 0xE482870u;
    static constexpr ::std::uintptr_t kRva_set_AwardDataList = 0xE482880u;
    static constexpr ::std::uintptr_t kRva_get_ForgeConfig = 0xE482890u;
    static constexpr ::std::uintptr_t kRva_set_ForgeConfig = 0xE4828A0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xE4828B0u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xE4828C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeItemData_TypeDefinitionIndex = 67781u;
#pragma pack(push, 1)
class GridFightForgeItemData : public ::RPG::Client::GridFightGridMember {
public:
    ::RPG::Client::GridFightForgeConfig* m_ForgeConfig_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::GridFightForgeAwardData*>* m_AwardDataList_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_AwardIDList_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::RPG::GameCore::GridFightAddItemSourceType m_Source_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE482550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::GridFightForgeItemData* (*)(::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xE481690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::GridFightForgeItemData* CreateFromServer(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE481C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseForge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseForge { static constexpr ::std::uintptr_t rva = 0xE4826A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseForge"; using Fn = Fn_UseForge; };
    ::System::Void UseForge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_USEFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_USEFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberType = ::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0xE4827E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::RPG::Client::GridFightGridMemberType get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMemberType CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMemberType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE482830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE482840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardIDList { static constexpr ::std::uintptr_t rva = 0xE482850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardIDList"; using Fn = Fn_get_AwardIDList; };
    ::Il2CppList<::System::UInt32>* get_AwardIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AwardIDList { static constexpr ::std::uintptr_t rva = 0xE482860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardIDList"; using Fn = Fn_set_AwardIDList; };
    ::System::Void set_AwardIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardDataList = ::Il2CppList<::RPG::Client::GridFightForgeAwardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardDataList { static constexpr ::std::uintptr_t rva = 0xE482870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardDataList"; using Fn = Fn_get_AwardDataList; };
    ::Il2CppList<::RPG::Client::GridFightForgeAwardData*>* get_AwardDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightForgeAwardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_AWARDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightForgeAwardData*>*, const ::MethodInfo*);
    struct Hook_set_AwardDataList { static constexpr ::std::uintptr_t rva = 0xE482880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardDataList"; using Fn = Fn_set_AwardDataList; };
    ::System::Void set_AwardDataList(::Il2CppList<::RPG::Client::GridFightForgeAwardData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightForgeAwardData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_AWARDDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeConfig = ::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeConfig { static constexpr ::std::uintptr_t rva = 0xE482890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeConfig"; using Fn = Fn_get_ForgeConfig; };
    ::RPG::Client::GridFightForgeConfig* get_ForgeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_FORGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_FORGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightForgeConfig*, const ::MethodInfo*);
    struct Hook_set_ForgeConfig { static constexpr ::std::uintptr_t rva = 0xE4828A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeConfig"; using Fn = Fn_set_ForgeConfig; };
    ::System::Void set_ForgeConfig(::RPG::Client::GridFightForgeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_FORGECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightForgeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_FORGECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xE4828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::RPG::GameCore::GridFightAddItemSourceType get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xE4828C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::RPG::GameCore::GridFightAddItemSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEITEMDATA_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeItemData) == 0x40, "GridFightForgeItemData size mismatch");
static_assert(offsetof(GridFightForgeItemData, m_ForgeConfig_k_u_BackingField) == 0x20, "GridFightForgeItemData.m_ForgeConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeItemData, m_AwardDataList_k_u_BackingField) == 0x28, "GridFightForgeItemData.m_AwardDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeItemData, m_AwardIDList_k_u_BackingField) == 0x30, "GridFightForgeItemData.m_AwardIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeItemData, m_ID_k_u_BackingField) == 0x38, "GridFightForgeItemData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightForgeItemData, m_Source_k_u_BackingField) == 0x3C, "GridFightForgeItemData.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
