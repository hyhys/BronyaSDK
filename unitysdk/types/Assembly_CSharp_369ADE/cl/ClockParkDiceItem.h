#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKDICEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE219A0)
#define RPG_CLIENT_CLOCKPARKDICEITEM_ONNEW_OFFSET UNITYSDK_OFFSET(0xDE21910)
#define RPG_CLIENT_CLOCKPARKDICEITEM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xDE21950)
#define RPG_CLIENT_CLOCKPARKDICEITEM_GET_HASOWNERSLOT_OFFSET UNITYSDK_OFFSET(0xDE214F0)

namespace RPG::Client {
namespace offsets {
struct ClockParkDiceItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotRef = 0x10u;
    static constexpr ::std::size_t kField_DiceValue = 0x18u;
    static constexpr ::std::size_t kField_DiceIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE219A0u;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xDE21910u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xDE21950u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_get_HasOwnerSlot = 0xDE214F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkDiceItem_TypeDefinitionIndex = 64050u;
#pragma pack(push, 1)
class ClockParkDiceItem : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkSlotItem* SlotRef; // 0x10
    ::System::UInt32 DiceValue; // 0x18
    ::System::Int32 DiceIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE219A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xDE21910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEITEM_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEITEM_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xDE21950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEITEM_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEITEM_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HasOwnerSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOwnerSlot { static constexpr ::std::uintptr_t rva = 0xDE214F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOwnerSlot"; using Fn = Fn_get_HasOwnerSlot; };
    ::System::Boolean get_HasOwnerSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKDICEITEM_GET_HASOWNERSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKDICEITEM_GET_HASOWNERSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkDiceItem) == 0x20, "ClockParkDiceItem size mismatch");
static_assert(offsetof(ClockParkDiceItem, SlotRef) == 0x10, "ClockParkDiceItem.SlotRef offset mismatch");
static_assert(offsetof(ClockParkDiceItem, DiceValue) == 0x18, "ClockParkDiceItem.DiceValue offset mismatch");
static_assert(offsetof(ClockParkDiceItem, DiceIndex) == 0x1C, "ClockParkDiceItem.DiceIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
