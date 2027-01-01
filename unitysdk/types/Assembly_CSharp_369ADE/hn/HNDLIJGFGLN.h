#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define HNDLIJGFGLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1786FDB0)
#define HNDLIJGFGLN_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0x1786FC90)
#define HNDLIJGFGLN_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0x1786FCA0)
#define HNDLIJGFGLN_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1786FCB0)
#define HNDLIJGFGLN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1786FD10)
#define HNDLIJGFGLN_GLPAKPOEBHL_OFFSET UNITYSDK_OFFSET(0x1786FD60)

namespace offsets {
struct HNDLIJGFGLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61607u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786FDB0u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0x1786FC90u;
    static constexpr int kSlot_get_ReferenceState = 29;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0x1786FCA0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1786FCB0u;
    static constexpr int kSlot_OnAlloc = 30;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1786FD10u;
    static constexpr int kSlot_OnRecycle = 31;
    static constexpr ::std::uintptr_t kRva_GLPAKPOEBHL = 0x1786FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNDLIJGFGLN_TypeDefinitionIndex = 61607u;
#pragma pack(push, 1)
class HNDLIJGFGLN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0x1786FC90u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0x1786FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1786FCB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1786FD10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GLPAKPOEBHL = ::HNDLIJGFGLN* (*)(void*, const ::MethodInfo*);
    struct Hook_GLPAKPOEBHL { static constexpr ::std::uintptr_t rva = 0x1786FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPAKPOEBHL"; using Fn = Fn_GLPAKPOEBHL; };
    ::HNDLIJGFGLN* GLPAKPOEBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDLIJGFGLN_GLPAKPOEBHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNDLIJGFGLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDLIJGFGLN_GLPAKPOEBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNDLIJGFGLN) == 0x48, "HNDLIJGFGLN size mismatch");
static_assert(offsetof(HNDLIJGFGLN, m_ReferenceState_k_u_BackingField) == 0x40, "HNDLIJGFGLN.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
