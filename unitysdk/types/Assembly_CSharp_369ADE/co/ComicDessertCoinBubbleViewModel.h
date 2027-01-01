#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertCustomerBubbleViewModelBase.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE834940)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_COINAMOUNT_OFFSET UNITYSDK_OFFSET(0xE834970)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_COINAMOUNT_OFFSET UNITYSDK_OFFSET(0xE834980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xE834990)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xE8349A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_HASTIPSLANDED_OFFSET UNITYSDK_OFFSET(0xE8349B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_ADD_TIPSLANDED_OFFSET UNITYSDK_OFFSET(0xE8349C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_REMOVE_TIPSLANDED_OFFSET UNITYSDK_OFFSET(0xE834A20)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE834A80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_NOTIFYTIPSLANDED_OFFSET UNITYSDK_OFFSET(0xE834BB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xE834C20)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCoinBubbleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81689u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TipsLanded = 0x38u;
    static constexpr ::std::size_t kField_m_TipsLanded = 0x40u;
    static constexpr ::std::size_t kField_m_IsLongTail_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_CoinAmount_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE834940u;
    static constexpr ::std::uintptr_t kRva_get_CoinAmount = 0xE834970u;
    static constexpr ::std::uintptr_t kRva_set_CoinAmount = 0xE834980u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTail = 0xE834990u;
    static constexpr ::std::uintptr_t kRva_set_IsLongTail = 0xE8349A0u;
    static constexpr ::std::uintptr_t kRva_get_HasTipsLanded = 0xE8349B0u;
    static constexpr ::std::uintptr_t kRva_add_TipsLanded = 0xE8349C0u;
    static constexpr ::std::uintptr_t kRva_remove_TipsLanded = 0xE834A20u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE834A80u;
    static constexpr ::std::uintptr_t kRva_NotifyTipsLanded = 0xE834BB0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointName = 0xE834C20u;
    static constexpr int kSlot_get_AttachPointName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCoinBubbleViewModel_TypeDefinitionIndex = 81689u;
#pragma pack(push, 1)
class ComicDessertCoinBubbleViewModel : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertCustomerBubbleViewModelBase {
public:
    ::Il2CppObject* TipsLanded; // 0x38
    ::System::Boolean m_TipsLanded; // 0x40
    ::System::Boolean m_IsLongTail_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_CoinAmount_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE834940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CoinAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinAmount { static constexpr ::std::uintptr_t rva = 0xE834970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinAmount"; using Fn = Fn_get_CoinAmount; };
    ::System::UInt32 get_CoinAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_COINAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_COINAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinAmount { static constexpr ::std::uintptr_t rva = 0xE834980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinAmount"; using Fn = Fn_set_CoinAmount; };
    ::System::Void set_CoinAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_COINAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_COINAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTail { static constexpr ::std::uintptr_t rva = 0xE834990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTail"; using Fn = Fn_get_IsLongTail; };
    ::System::Boolean get_IsLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ISLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ISLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLongTail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLongTail { static constexpr ::std::uintptr_t rva = 0xE8349A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLongTail"; using Fn = Fn_set_IsLongTail; };
    ::System::Void set_IsLongTail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_ISLONGTAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SET_ISLONGTAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTipsLanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTipsLanded { static constexpr ::std::uintptr_t rva = 0xE8349B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTipsLanded"; using Fn = Fn_get_HasTipsLanded; };
    ::System::Boolean get_HasTipsLanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_HASTIPSLANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_HASTIPSLANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_TipsLanded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_TipsLanded { static constexpr ::std::uintptr_t rva = 0xE8349C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TipsLanded"; using Fn = Fn_add_TipsLanded; };
    ::System::Void add_TipsLanded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_ADD_TIPSLANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_ADD_TIPSLANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TipsLanded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_TipsLanded { static constexpr ::std::uintptr_t rva = 0xE834A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TipsLanded"; using Fn = Fn_remove_TipsLanded; };
    ::System::Void remove_TipsLanded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_REMOVE_TIPSLANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_REMOVE_TIPSLANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE834A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Int32 Show(::System::UInt32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_SHOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyTipsLanded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyTipsLanded { static constexpr ::std::uintptr_t rva = 0xE834BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTipsLanded"; using Fn = Fn_NotifyTipsLanded; };
    ::System::Void NotifyTipsLanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_NOTIFYTIPSLANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_NOTIFYTIPSLANDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointName { static constexpr ::std::uintptr_t rva = 0xE834C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttachPointName"; using Fn = Fn_get_AttachPointName; };
    ::System::String* get_AttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCOINBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AttachPointName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCoinBubbleViewModel) == 0x48, "ComicDessertCoinBubbleViewModel size mismatch");
static_assert(offsetof(ComicDessertCoinBubbleViewModel, TipsLanded) == 0x38, "ComicDessertCoinBubbleViewModel.TipsLanded offset mismatch");
static_assert(offsetof(ComicDessertCoinBubbleViewModel, m_TipsLanded) == 0x40, "ComicDessertCoinBubbleViewModel.m_TipsLanded offset mismatch");
static_assert(offsetof(ComicDessertCoinBubbleViewModel, m_IsLongTail_k_u_BackingField) == 0x41, "ComicDessertCoinBubbleViewModel.m_IsLongTail_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertCoinBubbleViewModel, m_CoinAmount_k_u_BackingField) == 0x44, "ComicDessertCoinBubbleViewModel.m_CoinAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
