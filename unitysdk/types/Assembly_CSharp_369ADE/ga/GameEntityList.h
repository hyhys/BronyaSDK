#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define RPG_GAMECORE_GAMEENTITYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xFB2E270)
#define RPG_GAMECORE_GAMEENTITYLIST_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xFB2E150)
#define RPG_GAMECORE_GAMEENTITYLIST_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xFB2E160)
#define RPG_GAMECORE_GAMEENTITYLIST_ONALLOC_OFFSET UNITYSDK_OFFSET(0xFB2E170)
#define RPG_GAMECORE_GAMEENTITYLIST_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xFB2E1D0)
#define RPG_GAMECORE_GAMEENTITYLIST_MARKMANUALRELEASE_OFFSET UNITYSDK_OFFSET(0xFB2E220)

namespace RPG::GameCore {
namespace offsets {
struct GameEntityList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61606u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB2E270u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xFB2E150u;
    static constexpr int kSlot_get_ReferenceState = 35;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xFB2E160u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xFB2E170u;
    static constexpr int kSlot_OnAlloc = 36;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xFB2E1D0u;
    static constexpr int kSlot_OnRecycle = 37;
    static constexpr ::std::uintptr_t kRva_MarkManualRelease = 0xFB2E220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntityList_TypeDefinitionIndex = 61606u;
#pragma pack(push, 1)
class GameEntityList : public ::Il2CppList<::RPG::GameCore::GameEntity*> {
public:
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB2E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xFB2E150u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xFB2E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xFB2E170u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xFB2E1D0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_MarkManualRelease = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_MarkManualRelease { static constexpr ::std::uintptr_t rva = 0xFB2E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkManualRelease"; using Fn = Fn_MarkManualRelease; };
    ::RPG::GameCore::GameEntityList* MarkManualRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITYLIST_MARKMANUALRELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITYLIST_MARKMANUALRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntityList) == 0x28, "GameEntityList size mismatch");
static_assert(offsetof(GameEntityList, m_ReferenceState_k_u_BackingField) == 0x20, "GameEntityList.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
