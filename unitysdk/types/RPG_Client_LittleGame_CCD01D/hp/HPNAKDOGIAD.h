#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPNAKDOGIAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F790)
#define HPNAKDOGIAD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB2F1E0)
#define HPNAKDOGIAD_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EB2F4F0)
#define HPNAKDOGIAD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EB2F560)
#define HPNAKDOGIAD_PMFEDGBNHGO_OFFSET UNITYSDK_OFFSET(0x1EB2F5A0)
#define HPNAKDOGIAD_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0x1EB2F6F0)

namespace offsets {
struct HPNAKDOGIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44997u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGJHCMAIBKI = 0x10u;
    static constexpr ::std::size_t kField_IOBFEDODDGN = 0x18u;
    static constexpr ::std::size_t kField_FJGGIKFIOOF = 0x20u;
    static constexpr ::std::size_t kField_OMLGICHPKON = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2F790u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB2F1E0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EB2F4F0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EB2F560u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_PMFEDGBNHGO = 0x1EB2F5A0u;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0x1EB2F6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPNAKDOGIAD_TypeDefinitionIndex = 44997u;
#pragma pack(push, 1)
class HPNAKDOGIAD : public ::Il2CppObject {
public:
    ::Il2CppObject* HGJHCMAIBKI; // 0x10
    ::Il2CppObject* IOBFEDODDGN; // 0x18
    ::Il2CppObject* FJGGIKFIOOF; // 0x20
    ::System::UInt32 OMLGICHPKON; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB2F1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EB2F4F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EB2F560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PMFEDGBNHGO = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMFEDGBNHGO { static constexpr ::std::uintptr_t rva = 0x1EB2F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFEDGBNHGO"; using Fn = Fn_PMFEDGBNHGO; };
    ::System::Boolean PMFEDGBNHGO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_PMFEDGBNHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_PMFEDGBNHGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBHNJMPEILL = ::CKOLIMBFFBD* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0x1EB2F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::CKOLIMBFFBD* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNAKDOGIAD_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKOLIMBFFBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNAKDOGIAD_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPNAKDOGIAD) == 0x30, "HPNAKDOGIAD size mismatch");
static_assert(offsetof(HPNAKDOGIAD, HGJHCMAIBKI) == 0x10, "HPNAKDOGIAD.HGJHCMAIBKI offset mismatch");
static_assert(offsetof(HPNAKDOGIAD, IOBFEDODDGN) == 0x18, "HPNAKDOGIAD.IOBFEDODDGN offset mismatch");
static_assert(offsetof(HPNAKDOGIAD, FJGGIKFIOOF) == 0x20, "HPNAKDOGIAD.FJGGIKFIOOF offset mismatch");
static_assert(offsetof(HPNAKDOGIAD, OMLGICHPKON) == 0x28, "HPNAKDOGIAD.OMLGICHPKON offset mismatch");
UNITYSDK_DIAG_POP
