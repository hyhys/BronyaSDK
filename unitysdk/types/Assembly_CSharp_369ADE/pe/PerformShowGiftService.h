#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E80E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_ONPERFORMGIFTADDED_OFFSET UNITYSDK_OFFSET(0xD6E8160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_HAVENEWINTERACTION_OFFSET UNITYSDK_OFFSET(0xD6E8390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_POPINTERACTIONID_OFFSET UNITYSDK_OFFSET(0xD6E84E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_UPDATEINTERACTIONS_OFFSET UNITYSDK_OFFSET(0xD6E8220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xD6E8630)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6E87A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct PerformShowGiftService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InteractionProvider = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E80E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPerformGiftAdded = 0xD6E8160u;
    static constexpr ::std::uintptr_t kRva_HaveNewInteraction = 0xD6E8390u;
    static constexpr int kSlot_HaveNewInteraction = 4;
    static constexpr ::std::uintptr_t kRva_PopInteractionId = 0xD6E84E0u;
    static constexpr int kSlot_PopInteractionId = 5;
    static constexpr ::std::uintptr_t kRva_UpdateInteractions = 0xD6E8220u;
    static constexpr int kSlot_UpdateInteractions = 6;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xD6E8630u;
    static constexpr int kSlot_SetEnable = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6E87A0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformShowGiftService_TypeDefinitionIndex = 78897u;
#pragma pack(push, 1)
class PerformShowGiftService : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IInteractionProvider* m_InteractionProvider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IInteractionProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IInteractionProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IInteractionProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPerformGiftAdded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPerformGiftAdded { static constexpr ::std::uintptr_t rva = 0xD6E8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPerformGiftAdded"; using Fn = Fn_m_OnPerformGiftAdded; };
    ::System::Void m_OnPerformGiftAdded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_ONPERFORMGIFTADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_ONPERFORMGIFTADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HaveNewInteraction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveNewInteraction { static constexpr ::std::uintptr_t rva = 0xD6E8390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HaveNewInteraction"; using Fn = Fn_HaveNewInteraction; };
    ::System::Boolean HaveNewInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_HAVENEWINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_HAVENEWINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveNewInteraction() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PopInteractionId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PopInteractionId { static constexpr ::std::uintptr_t rva = 0xD6E84E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PopInteractionId"; using Fn = Fn_PopInteractionId; };
    ::System::UInt32 PopInteractionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_POPINTERACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_POPINTERACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_PopInteractionId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateInteractions = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateInteractions { static constexpr ::std::uintptr_t rva = 0xD6E8220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateInteractions"; using Fn = Fn_UpdateInteractions; };
    ::System::Void UpdateInteractions(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_UPDATEINTERACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_UPDATEINTERACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateInteractions(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xD6E8630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6E87A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PERFORMSHOWGIFTSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformShowGiftService) == 0x18, "PerformShowGiftService size mismatch");
static_assert(offsetof(PerformShowGiftService, m_InteractionProvider) == 0x10, "PerformShowGiftService.m_InteractionProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
