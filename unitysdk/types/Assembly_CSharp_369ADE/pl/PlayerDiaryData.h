#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERDIARYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF040D80)
#define RPG_CLIENT_PLAYERDIARYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF040030)
#define RPG_CLIENT_PLAYERDIARYDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF040D00)
#define RPG_CLIENT_PLAYERDIARYDATA_GET_DIARYITEMS_OFFSET UNITYSDK_OFFSET(0xF040D60)
#define RPG_CLIENT_PLAYERDIARYDATA_SET_DIARYITEMS_OFFSET UNITYSDK_OFFSET(0xF040D70)

namespace RPG::Client {
namespace offsets {
struct PlayerDiaryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiaryItems_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF040D80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF040030u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF040D00u;
    static constexpr ::std::uintptr_t kRva_get_DiaryItems = 0xF040D60u;
    static constexpr ::std::uintptr_t kRva_set_DiaryItems = 0xF040D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerDiaryData_TypeDefinitionIndex = 66915u;
#pragma pack(push, 1)
class PlayerDiaryData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlayerDiaryData__u_u_c;
    ::Il2CppList<::RPG::Client::PlayerDiaryItemData*>* m_DiaryItems_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF040D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF040030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF040D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiaryItems = ::Il2CppList<::RPG::Client::PlayerDiaryItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiaryItems { static constexpr ::std::uintptr_t rva = 0xF040D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiaryItems"; using Fn = Fn_get_DiaryItems; };
    ::Il2CppList<::RPG::Client::PlayerDiaryItemData*>* get_DiaryItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYDATA_GET_DIARYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerDiaryItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYDATA_GET_DIARYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiaryItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerDiaryItemData*>*, const ::MethodInfo*);
    struct Hook_set_DiaryItems { static constexpr ::std::uintptr_t rva = 0xF040D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiaryItems"; using Fn = Fn_set_DiaryItems; };
    ::System::Void set_DiaryItems(::Il2CppList<::RPG::Client::PlayerDiaryItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYDATA_SET_DIARYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerDiaryItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYDATA_SET_DIARYITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerDiaryData) == 0x18, "PlayerDiaryData size mismatch");
static_assert(offsetof(PlayerDiaryData, m_DiaryItems_k_u_BackingField) == 0x10, "PlayerDiaryData.m_DiaryItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
