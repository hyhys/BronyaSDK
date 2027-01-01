#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define HPDIGIKALDD_CTOR_OFFSET UNITYSDK_OFFSET(0x178A9850)
#define HPDIGIKALDD_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0x178A9730)
#define HPDIGIKALDD_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0x178A9740)
#define HPDIGIKALDD_ONALLOC_OFFSET UNITYSDK_OFFSET(0x178A9750)
#define HPDIGIKALDD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x178A97B0)
#define HPDIGIKALDD_GLPAKPOEBHL_OFFSET UNITYSDK_OFFSET(0x178A9800)

namespace offsets {
struct HPDIGIKALDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60026u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A9850u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0x178A9730u;
    static constexpr int kSlot_get_ReferenceState = 35;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0x178A9740u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x178A9750u;
    static constexpr int kSlot_OnAlloc = 36;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x178A97B0u;
    static constexpr int kSlot_OnRecycle = 37;
    static constexpr ::std::uintptr_t kRva_GLPAKPOEBHL = 0x178A9800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPDIGIKALDD_TypeDefinitionIndex = 60026u;
#pragma pack(push, 1)
class HPDIGIKALDD : public ::Il2CppList<::PHKFMKDHNBO*> {
public:
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0x178A9730u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0x178A9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x178A9750u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x178A97B0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GLPAKPOEBHL = ::HPDIGIKALDD* (*)(void*, const ::MethodInfo*);
    struct Hook_GLPAKPOEBHL { static constexpr ::std::uintptr_t rva = 0x178A9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPAKPOEBHL"; using Fn = Fn_GLPAKPOEBHL; };
    ::HPDIGIKALDD* GLPAKPOEBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDIGIKALDD_GLPAKPOEBHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDIGIKALDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDIGIKALDD_GLPAKPOEBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPDIGIKALDD) == 0x28, "HPDIGIKALDD size mismatch");
static_assert(offsetof(HPDIGIKALDD, m_ReferenceState_k_u_BackingField) == 0x20, "HPDIGIKALDD.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
