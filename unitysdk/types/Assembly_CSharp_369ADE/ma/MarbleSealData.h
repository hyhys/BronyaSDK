#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7283D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SETISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD728400)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GETSKILLINFOBYLEVEL_OFFSET UNITYSDK_OFFSET(0xD728450)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD728640)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD728700)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD728710)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD728720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD728770)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD728780)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISCANBUY_OFFSET UNITYSDK_OFFSET(0xD728790)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ENOUGHTOBUY_OFFSET UNITYSDK_OFFSET(0xD728920)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISSEALVISIBLE_OFFSET UNITYSDK_OFFSET(0xD728850)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD7289E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_COMMONTALKIDLIST_OFFSET UNITYSDK_OFFSET(0xD728A30)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79543u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7283D0u;
    static constexpr ::std::uintptr_t kRva_SetIsUnlocked = 0xD728400u;
    static constexpr ::std::uintptr_t kRva_GetSkillInfoByLevel = 0xD728450u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD728640u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD728700u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD728710u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xD728720u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD728770u;
    static constexpr int kSlot_get_IsUnlock = 6;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xD728780u;
    static constexpr ::std::uintptr_t kRva_get_IsCanBuy = 0xD728790u;
    static constexpr ::std::uintptr_t kRva_get_EnoughToBuy = 0xD728920u;
    static constexpr ::std::uintptr_t kRva_get_IsSealVisible = 0xD728850u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD7289E0u;
    static constexpr int kSlot_get_PrefabPath = 5;
    static constexpr ::std::uintptr_t kRva_get_CommonTalkIDList = 0xD728A30u;
    static constexpr int kSlot_get_CommonTalkIDList = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealData_TypeDefinitionIndex = 79543u;
#pragma pack(push, 1)
class MarbleSealData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MarbleSealRow* m_Row_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7283D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleSealRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsUnlocked { static constexpr ::std::uintptr_t rva = 0xD728400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsUnlocked"; using Fn = Fn_SetIsUnlocked; };
    ::System::Void SetIsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SETISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SETISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillInfoByLevel = ::RPG::Client::ActivityMarble::MarbleSealSkillInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillInfoByLevel { static constexpr ::std::uintptr_t rva = 0xD728450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillInfoByLevel"; using Fn = Fn_GetSkillInfoByLevel; };
    ::RPG::Client::ActivityMarble::MarbleSealSkillInfo* GetSkillInfoByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GETSKILLINFOBYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealSkillInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GETSKILLINFOBYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD728640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Row = ::RPG::GameCore::MarbleSealRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD728700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MarbleSealRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleSealRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD728710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MarbleSealRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD728720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD728770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD728780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanBuy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanBuy { static constexpr ::std::uintptr_t rva = 0xD728790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanBuy"; using Fn = Fn_get_IsCanBuy; };
    ::System::Boolean get_IsCanBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISCANBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISCANBUY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnoughToBuy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnoughToBuy { static constexpr ::std::uintptr_t rva = 0xD728920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnoughToBuy"; using Fn = Fn_get_EnoughToBuy; };
    ::System::Boolean get_EnoughToBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ENOUGHTOBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ENOUGHTOBUY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSealVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSealVisible { static constexpr ::std::uintptr_t rva = 0xD728850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSealVisible"; using Fn = Fn_get_IsSealVisible; };
    ::System::Boolean get_IsSealVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISSEALVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_ISSEALVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD7289E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CommonTalkIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommonTalkIDList { static constexpr ::std::uintptr_t rva = 0xD728A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CommonTalkIDList"; using Fn = Fn_get_CommonTalkIDList; };
    ::Il2CppObject* get_CommonTalkIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_COMMONTALKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALDATA_GET_COMMONTALKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CommonTalkIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealData) == 0x20, "MarbleSealData size mismatch");
static_assert(offsetof(MarbleSealData, m_Row_k_u_BackingField) == 0x10, "MarbleSealData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleSealData, m_IsUnlock_k_u_BackingField) == 0x18, "MarbleSealData.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
