#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaitBatchItemType.h"

#define RPG_GAMECORE_WAITBATCHITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD51320)
#define RPG_GAMECORE_WAITBATCHITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD50FE0)

namespace RPG::GameCore {
namespace offsets {
struct WaitBatchItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24865u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitType = 0x10u;
    static constexpr ::std::size_t kField_WaitTask = 0x18u;
    static constexpr ::std::size_t kField_CustomString = 0x20u;
    static constexpr ::std::size_t kField_ResetWhenTaskBegin = 0x28u;
    static constexpr ::std::size_t kField_EventType = 0x30u;
    static constexpr ::std::size_t kField_NotifyType = 0x38u;
    static constexpr ::std::size_t kField_WaitOwnerOnly = 0x40u;
    static constexpr ::std::size_t kField_Condition = 0x48u;
    static constexpr ::std::size_t kField_OnTrigger = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD51320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD50FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitBatchItem_TypeDefinitionIndex = 24865u;
#pragma pack(push, 1)
class WaitBatchItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::WaitBatchItemType WaitType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* WaitTask; // 0x18
    ::RPG::GameCore::DynamicString* CustomString; // 0x20
    ::System::Boolean ResetWhenTaskBegin; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* EventType; // 0x30
    ::System::String* NotifyType; // 0x38
    ::System::Boolean WaitOwnerOnly; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::PredicateConfig* Condition; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTrigger; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD51320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITBATCHITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITBATCHITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBatchItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD50FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitBatchItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITBATCHITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBatchItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITBATCHITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitBatchItem) == 0x58, "WaitBatchItem size mismatch");
static_assert(offsetof(WaitBatchItem, WaitType) == 0x10, "WaitBatchItem.WaitType offset mismatch");
static_assert(offsetof(WaitBatchItem, WaitTask) == 0x18, "WaitBatchItem.WaitTask offset mismatch");
static_assert(offsetof(WaitBatchItem, CustomString) == 0x20, "WaitBatchItem.CustomString offset mismatch");
static_assert(offsetof(WaitBatchItem, ResetWhenTaskBegin) == 0x28, "WaitBatchItem.ResetWhenTaskBegin offset mismatch");
static_assert(offsetof(WaitBatchItem, EventType) == 0x30, "WaitBatchItem.EventType offset mismatch");
static_assert(offsetof(WaitBatchItem, NotifyType) == 0x38, "WaitBatchItem.NotifyType offset mismatch");
static_assert(offsetof(WaitBatchItem, WaitOwnerOnly) == 0x40, "WaitBatchItem.WaitOwnerOnly offset mismatch");
static_assert(offsetof(WaitBatchItem, Condition) == 0x48, "WaitBatchItem.Condition offset mismatch");
static_assert(offsetof(WaitBatchItem, OnTrigger) == 0x50, "WaitBatchItem.OnTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
