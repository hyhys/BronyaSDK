#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKFLDPIEPAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA89520)
#define EKFLDPIEPAE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA88FD0)
#define EKFLDPIEPAE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA89070)
#define EKFLDPIEPAE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA890B0)
#define EKFLDPIEPAE_EOLDOEPJOHC_OFFSET UNITYSDK_OFFSET(0x1EA89200)
#define EKFLDPIEPAE_LCHCDPMBCAN_OFFSET UNITYSDK_OFFSET(0x1EA89380)
#define EKFLDPIEPAE_DOLJEJCILLE_OFFSET UNITYSDK_OFFSET(0x1EA89430)

namespace offsets {
struct EKFLDPIEPAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGGBFKMEGC = 0x10u;
    static constexpr ::std::size_t kField_KBJJMGMOFDL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA89520u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA88FD0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA89070u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA890B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EOLDOEPJOHC = 0x1EA89200u;
    static constexpr ::std::uintptr_t kRva_LCHCDPMBCAN = 0x1EA89380u;
    static constexpr ::std::uintptr_t kRva_DOLJEJCILLE = 0x1EA89430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKFLDPIEPAE_TypeDefinitionIndex = 44948u;
#pragma pack(push, 1)
class EKFLDPIEPAE : public ::Il2CppObject {
public:
    ::Il2CppObject* BPGGBFKMEGC; // 0x10
    ::Il2CppObject* KBJJMGMOFDL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA89520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA88FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA89070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA890B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EOLDOEPJOHC = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EOLDOEPJOHC { static constexpr ::std::uintptr_t rva = 0x1EA89200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLDOEPJOHC"; using Fn = Fn_EOLDOEPJOHC; };
    ::System::Void EOLDOEPJOHC(::System::String* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_EOLDOEPJOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_EOLDOEPJOHC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LCHCDPMBCAN = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LCHCDPMBCAN { static constexpr ::std::uintptr_t rva = 0x1EA89380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHCDPMBCAN"; using Fn = Fn_LCHCDPMBCAN; };
    ::System::UInt32 LCHCDPMBCAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_LCHCDPMBCAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_LCHCDPMBCAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOLJEJCILLE = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DOLJEJCILLE { static constexpr ::std::uintptr_t rva = 0x1EA89430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLJEJCILLE"; using Fn = Fn_DOLJEJCILLE; };
    ::System::Boolean DOLJEJCILLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFLDPIEPAE_DOLJEJCILLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFLDPIEPAE_DOLJEJCILLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKFLDPIEPAE) == 0x20, "EKFLDPIEPAE size mismatch");
static_assert(offsetof(EKFLDPIEPAE, BPGGBFKMEGC) == 0x10, "EKFLDPIEPAE.BPGGBFKMEGC offset mismatch");
static_assert(offsetof(EKFLDPIEPAE, KBJJMGMOFDL) == 0x18, "EKFLDPIEPAE.KBJJMGMOFDL offset mismatch");
UNITYSDK_DIAG_POP
