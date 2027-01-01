#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMAGFPDPEDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88B440)
#define BMAGFPDPEDN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E88B0D0)
#define BMAGFPDPEDN_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E88B280)
#define BMAGFPDPEDN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E88B3F0)

namespace offsets {
struct BMAGFPDPEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDJCGFMFNEM = 0x10u;
    static constexpr ::std::size_t kField_HGKHABKBFIF = 0x18u;
    static constexpr ::std::size_t kField_LHOFEGLDGKN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88B440u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E88B0D0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E88B280u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E88B3F0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMAGFPDPEDN_TypeDefinitionIndex = 44993u;
#pragma pack(push, 1)
class BMAGFPDPEDN : public ::Il2CppObject {
public:
    ::Il2CppObject* DDJCGFMFNEM; // 0x10
    ::Il2CppObject* HGKHABKBFIF; // 0x18
    ::Il2CppObject* LHOFEGLDGKN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAGFPDPEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAGFPDPEDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E88B0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAGFPDPEDN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAGFPDPEDN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E88B280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAGFPDPEDN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAGFPDPEDN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E88B3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAGFPDPEDN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAGFPDPEDN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMAGFPDPEDN) == 0x28, "BMAGFPDPEDN size mismatch");
static_assert(offsetof(BMAGFPDPEDN, DDJCGFMFNEM) == 0x10, "BMAGFPDPEDN.DDJCGFMFNEM offset mismatch");
static_assert(offsetof(BMAGFPDPEDN, HGKHABKBFIF) == 0x18, "BMAGFPDPEDN.HGKHABKBFIF offset mismatch");
static_assert(offsetof(BMAGFPDPEDN, LHOFEGLDGKN) == 0x20, "BMAGFPDPEDN.LHOFEGLDGKN offset mismatch");
UNITYSDK_DIAG_POP
