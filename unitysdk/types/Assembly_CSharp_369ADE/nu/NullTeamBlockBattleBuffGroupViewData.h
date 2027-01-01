#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE29B60)
#define RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET UNITYSDK_OFFSET(0xEE29A50)
#define RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xEE29A90)
#define RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xEE29AE0)
#define RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xEE29B20)

namespace RPG::Client {
namespace offsets {
struct NullTeamBlockBattleBuffGroupViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74721u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemDataList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE29B60u;
    static constexpr ::std::uintptr_t kRva_GetNeedShow = 0xEE29A50u;
    static constexpr int kSlot_GetNeedShow = 4;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xEE29A90u;
    static constexpr int kSlot_GetDesc = 5;
    static constexpr ::std::uintptr_t kRva_GetItemDataList = 0xEE29AE0u;
    static constexpr int kSlot_GetItemDataList = 6;
    static constexpr ::std::uintptr_t kRva_GetAllBuffCount = 0xEE29B20u;
    static constexpr int kSlot_GetAllBuffCount = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullTeamBlockBattleBuffGroupViewData_TypeDefinitionIndex = 74721u;
#pragma pack(push, 1)
class NullTeamBlockBattleBuffGroupViewData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BattleUITeamBlockItemViewData*>* m_ItemDataList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE29B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNeedShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetNeedShow { static constexpr ::std::uintptr_t rva = 0xEE29A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetNeedShow"; using Fn = Fn_GetNeedShow; };
    ::System::Boolean GetNeedShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNeedShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xEE29A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetItemDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemDataList { static constexpr ::std::uintptr_t rva = 0xEE29AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetItemDataList"; using Fn = Fn_GetItemDataList; };
    ::Il2CppObject* GetItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetItemDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAllBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBuffCount { static constexpr ::std::uintptr_t rva = 0xEE29B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetAllBuffCount"; using Fn = Fn_GetAllBuffCount; };
    ::System::Int32 GetAllBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NULLTEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetAllBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullTeamBlockBattleBuffGroupViewData) == 0x18, "NullTeamBlockBattleBuffGroupViewData size mismatch");
static_assert(offsetof(NullTeamBlockBattleBuffGroupViewData, m_ItemDataList) == 0x10, "NullTeamBlockBattleBuffGroupViewData.m_ItemDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
