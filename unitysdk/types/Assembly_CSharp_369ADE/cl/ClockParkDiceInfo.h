#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKDICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE21890)
#define RPG_CLIENT_CLOCKPARKDICEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE212A0)
#define RPG_CLIENT_CLOCKPARKDICEINFO_ISALLDICEINSLOT_OFFSET UNITYSDK_OFFSET(0xDE21350)
#define RPG_CLIENT_CLOCKPARKDICEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE21540)
#define RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICEANDGET_OFFSET UNITYSDK_OFFSET(0xDE216C0)
#define RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICE_OFFSET UNITYSDK_OFFSET(0xDE21750)
#define RPG_CLIENT_CLOCKPARKDICEINFO_GET_DICEITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE21870)
#define RPG_CLIENT_CLOCKPARKDICEINFO_SET_DICEITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE21880)

namespace RPG::Client {
namespace offsets {
struct ClockParkDiceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64051u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceItemList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiceItemPool = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE21890u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE212A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsAllDiceInSlot = 0xDE21350u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE21540u;
    static constexpr ::std::uintptr_t kRva_AddDiceAndGet = 0xDE216C0u;
    static constexpr ::std::uintptr_t kRva_AddDice = 0xDE21750u;
    static constexpr ::std::uintptr_t kRva_get_DiceItemList = 0xDE21870u;
    static constexpr ::std::uintptr_t kRva_set_DiceItemList = 0xDE21880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkDiceInfo_TypeDefinitionIndex = 64051u;
#pragma pack(push, 1)
class ClockParkDiceInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ClockParkDiceItem*>* m_DiceItemList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_DiceItemPool; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE21890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE212A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsAllDiceInSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllDiceInSlot { static constexpr ::std::uintptr_t rva = 0xDE21350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllDiceInSlot"; using Fn = Fn_IsAllDiceInSlot; };
    ::System::Boolean IsAllDiceInSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_ISALLDICEINSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_ISALLDICEINSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE21540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDiceAndGet = ::RPG::Client::ClockParkDiceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddDiceAndGet { static constexpr ::std::uintptr_t rva = 0xDE216C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDiceAndGet"; using Fn = Fn_AddDiceAndGet; };
    ::RPG::Client::ClockParkDiceItem* AddDiceAndGet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICEANDGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkDiceItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICEANDGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddDice { static constexpr ::std::uintptr_t rva = 0xDE21750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDice"; using Fn = Fn_AddDice; };
    ::System::Void AddDice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_ADDDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceItemList = ::Il2CppList<::RPG::Client::ClockParkDiceItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceItemList { static constexpr ::std::uintptr_t rva = 0xDE21870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceItemList"; using Fn = Fn_get_DiceItemList; };
    ::Il2CppList<::RPG::Client::ClockParkDiceItem*>* get_DiceItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_GET_DICEITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkDiceItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_GET_DICEITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkDiceItem*>*, const ::MethodInfo*);
    struct Hook_set_DiceItemList { static constexpr ::std::uintptr_t rva = 0xDE21880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceItemList"; using Fn = Fn_set_DiceItemList; };
    ::System::Void set_DiceItemList(::Il2CppList<::RPG::Client::ClockParkDiceItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEINFO_SET_DICEITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkDiceItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEINFO_SET_DICEITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkDiceInfo) == 0x20, "ClockParkDiceInfo size mismatch");
static_assert(offsetof(ClockParkDiceInfo, m_DiceItemList_k_u_BackingField) == 0x10, "ClockParkDiceInfo.m_DiceItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkDiceInfo, m_DiceItemPool) == 0x18, "ClockParkDiceInfo.m_DiceItemPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
