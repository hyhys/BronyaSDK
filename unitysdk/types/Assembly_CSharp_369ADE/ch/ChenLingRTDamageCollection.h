#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FFA20)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0xE7FF510)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SET_DATALIST_OFFSET UNITYSDK_OFFSET(0xE7FF520)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_FINDWITHID_OFFSET UNITYSDK_OFFSET(0xE7FF530)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE7FF650)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_REORDER_OFFSET UNITYSDK_OFFSET(0xE7FF7B0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_ISNEEDREORDER_OFFSET UNITYSDK_OFFSET(0xE7FF930)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingRTDamageCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82147u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FFA20u;
    static constexpr ::std::uintptr_t kRva_get_DataList = 0xE7FF510u;
    static constexpr ::std::uintptr_t kRva_set_DataList = 0xE7FF520u;
    static constexpr ::std::uintptr_t kRva_m_FindWithID = 0xE7FF530u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE7FF650u;
    static constexpr ::std::uintptr_t kRva_ReOrder = 0xE7FF7B0u;
    static constexpr ::std::uintptr_t kRva_m_IsNeedReorder = 0xE7FF930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingRTDamageCollection_TypeDefinitionIndex = 82147u;
#pragma pack(push, 1)
class ChenLingRTDamageCollection : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageCollection__u_u_c;
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>* m_DataList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataList = ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataList { static constexpr ::std::uintptr_t rva = 0xE7FF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataList"; using Fn = Fn_get_DataList; };
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>* get_DataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_GET_DATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_GET_DATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>*, const ::MethodInfo*);
    struct Hook_set_DataList { static constexpr ::std::uintptr_t rva = 0xE7FF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataList"; using Fn = Fn_set_DataList; };
    ::System::Void set_DataList(::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SET_DATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SET_DATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindWithID = ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindWithID { static constexpr ::std::uintptr_t rva = 0xE7FF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindWithID"; using Fn = Fn_m_FindWithID; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData* m_FindWithID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_FINDWITHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingRTDamageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_FINDWITHID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE7FF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReOrder { static constexpr ::std::uintptr_t rva = 0xE7FF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReOrder"; using Fn = Fn_ReOrder; };
    ::System::Void ReOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_REORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_REORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNeedReorder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNeedReorder { static constexpr ::std::uintptr_t rva = 0xE7FF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNeedReorder"; using Fn = Fn_m_IsNeedReorder; };
    ::System::Boolean m_IsNeedReorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_ISNEEDREORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRTDAMAGECOLLECTION_ISNEEDREORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingRTDamageCollection) == 0x18, "ChenLingRTDamageCollection size mismatch");
static_assert(offsetof(ChenLingRTDamageCollection, m_DataList_k_u_BackingField) == 0x10, "ChenLingRTDamageCollection.m_DataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
