#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKJIICKOLEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90C540)
#define LKJIICKOLEK_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E90BC70)
#define LKJIICKOLEK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E90BD00)
#define LKJIICKOLEK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E90BD40)
#define LKJIICKOLEK_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x1E90C220)

namespace offsets {
struct LKJIICKOLEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDCIOFKJHKG = 0x10u;
    static constexpr ::std::size_t kField_CLLACKFPJKG = 0x18u;
    static constexpr ::std::size_t kField_ICPHLMNMKBI = 0x20u;
    static constexpr ::std::size_t kField_MJIPOJPBKNB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90C540u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E90BC70u;
    static constexpr int kSlot_OnAlloc = 5;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E90BD00u;
    static constexpr int kSlot_OnRecycle = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E90BD40u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x1E90C220u;
    static constexpr int kSlot_AEGMLJMJBDO = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKJIICKOLEK_TypeDefinitionIndex = 43653u;
#pragma pack(push, 1)
class LKJIICKOLEK : public ::Il2CppObject {
public:
    ::Il2CppObject* LDCIOFKJHKG; // 0x10
    ::Il2CppObject* CLLACKFPJKG; // 0x18
    ::Il2CppObject* ICPHLMNMKBI; // 0x20
    ::System::Boolean MJIPOJPBKNB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJIICKOLEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJIICKOLEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E90BC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJIICKOLEK_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJIICKOLEK_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E90BD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJIICKOLEK_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJIICKOLEK_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E90BD40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJIICKOLEK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJIICKOLEK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x1E90C220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJIICKOLEK_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJIICKOLEK_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKJIICKOLEK) == 0x30, "LKJIICKOLEK size mismatch");
static_assert(offsetof(LKJIICKOLEK, LDCIOFKJHKG) == 0x10, "LKJIICKOLEK.LDCIOFKJHKG offset mismatch");
static_assert(offsetof(LKJIICKOLEK, CLLACKFPJKG) == 0x18, "LKJIICKOLEK.CLLACKFPJKG offset mismatch");
static_assert(offsetof(LKJIICKOLEK, ICPHLMNMKBI) == 0x20, "LKJIICKOLEK.ICPHLMNMKBI offset mismatch");
static_assert(offsetof(LKJIICKOLEK, MJIPOJPBKNB) == 0x28, "LKJIICKOLEK.MJIPOJPBKNB offset mismatch");
UNITYSDK_DIAG_POP
