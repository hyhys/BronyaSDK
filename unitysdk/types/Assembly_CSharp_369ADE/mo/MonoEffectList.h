#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define RPG_CLIENT_MONOEFFECTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAE8F0)
#define RPG_CLIENT_MONOEFFECTLIST_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xEBAE7D0)
#define RPG_CLIENT_MONOEFFECTLIST_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xEBAE7E0)
#define RPG_CLIENT_MONOEFFECTLIST_ONALLOC_OFFSET UNITYSDK_OFFSET(0xEBAE7F0)
#define RPG_CLIENT_MONOEFFECTLIST_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xEBAE850)
#define RPG_CLIENT_MONOEFFECTLIST_MARKMANUALRELEASE_OFFSET UNITYSDK_OFFSET(0xEBAE8A0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73095u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAE8F0u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xEBAE7D0u;
    static constexpr int kSlot_get_ReferenceState = 35;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xEBAE7E0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xEBAE7F0u;
    static constexpr int kSlot_OnAlloc = 36;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xEBAE850u;
    static constexpr int kSlot_OnRecycle = 37;
    static constexpr ::std::uintptr_t kRva_MarkManualRelease = 0xEBAE8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectList_TypeDefinitionIndex = 73095u;
#pragma pack(push, 1)
class MonoEffectList : public ::Il2CppList<::RPG::Client::MonoEffect*> {
public:
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xEBAE7D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xEBAE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xEBAE7F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xEBAE850u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_MarkManualRelease = ::RPG::Client::MonoEffectList* (*)(void*, const ::MethodInfo*);
    struct Hook_MarkManualRelease { static constexpr ::std::uintptr_t rva = 0xEBAE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkManualRelease"; using Fn = Fn_MarkManualRelease; };
    ::RPG::Client::MonoEffectList* MarkManualRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIST_MARKMANUALRELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIST_MARKMANUALRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectList) == 0x28, "MonoEffectList size mismatch");
static_assert(offsetof(MonoEffectList, m_ReferenceState_k_u_BackingField) == 0x20, "MonoEffectList.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
