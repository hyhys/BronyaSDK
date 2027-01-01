#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMCNBKCEHAF__Reason.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define KMCNBKCEHAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC48E6F0)
#define KMCNBKCEHAF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC48E520)
#define KMCNBKCEHAF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC48E570)
#define KMCNBKCEHAF_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xC48E5B0)
#define KMCNBKCEHAF_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xC48E5C0)
#define KMCNBKCEHAF_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC48E5D0)
#define KMCNBKCEHAF_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC48E650)
#define KMCNBKCEHAF_GLPAKPOEBHL_OFFSET UNITYSDK_OFFSET(0xC48E6A0)

namespace offsets {
struct KMCNBKCEHAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62949u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ADBEKHIIGJK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48E6F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC48E520u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC48E570u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xC48E5B0u;
    static constexpr int kSlot_get_ReferenceState = 4;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xC48E5C0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC48E5D0u;
    static constexpr int kSlot_OnAlloc = 5;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC48E650u;
    static constexpr int kSlot_OnRecycle = 6;
    static constexpr ::std::uintptr_t kRva_GLPAKPOEBHL = 0xC48E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMCNBKCEHAF_TypeDefinitionIndex = 62949u;
#pragma pack(push, 1)
class KMCNBKCEHAF : public ::Il2CppObject {
public:
    using Reason = ::KMCNBKCEHAF__Reason;
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x10
    ::KMCNBKCEHAF__Reason ADBEKHIIGJK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::KMCNBKCEHAF* (*)(void*, ::KMCNBKCEHAF__Reason, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC48E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KMCNBKCEHAF* KPJGDHLENIP(::KMCNBKCEHAF__Reason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCNBKCEHAF* (*)(void*, ::KMCNBKCEHAF__Reason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC48E570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xC48E5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xC48E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC48E5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC48E650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GLPAKPOEBHL = ::KMCNBKCEHAF* (*)(void*, const ::MethodInfo*);
    struct Hook_GLPAKPOEBHL { static constexpr ::std::uintptr_t rva = 0xC48E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPAKPOEBHL"; using Fn = Fn_GLPAKPOEBHL; };
    ::KMCNBKCEHAF* GLPAKPOEBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCNBKCEHAF_GLPAKPOEBHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCNBKCEHAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCNBKCEHAF_GLPAKPOEBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMCNBKCEHAF) == 0x18, "KMCNBKCEHAF size mismatch");
static_assert(offsetof(KMCNBKCEHAF, m_ReferenceState_k_u_BackingField) == 0x10, "KMCNBKCEHAF.m_ReferenceState_k_u_BackingField offset mismatch");
static_assert(offsetof(KMCNBKCEHAF, ADBEKHIIGJK) == 0x14, "KMCNBKCEHAF.ADBEKHIIGJK offset mismatch");
UNITYSDK_DIAG_POP
