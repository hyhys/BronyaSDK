#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define LGAJIAAJIJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909F30)
#define LGAJIAAJIJI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E909D80)
#define LGAJIAAJIJI_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E909E80)
#define LGAJIAAJIJI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E909EF0)

namespace offsets {
struct LGAJIAAJIJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44936u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHKBENPHMH = 0x10u;
    static constexpr ::std::size_t kField_CEEGJCAJAHB = 0x18u;
    static constexpr ::std::size_t kField_CDJBDBKGDIL = 0x20u;
    static constexpr ::std::size_t kField_ANCGCNIEAAC = 0x28u;
    static constexpr ::std::size_t kField_EEFDHJEDMEG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909F30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E909D80u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E909E80u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E909EF0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGAJIAAJIJI_TypeDefinitionIndex = 44936u;
#pragma pack(push, 1)
class LGAJIAAJIJI : public ::Il2CppObject {
public:
    ::KHOHPNEGHHN* DHHKBENPHMH; // 0x10
    ::ABECADANPBO* CEEGJCAJAHB; // 0x18
    ::ABECADANPBO* CDJBDBKGDIL; // 0x20
    ::OEEKHELGHKF ANCGCNIEAAC; // 0x28
    ::System::UInt32 EEFDHJEDMEG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJIAAJIJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJIAAJIJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E909D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJIAAJIJI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJIAAJIJI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E909E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJIAAJIJI_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJIAAJIJI_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E909EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJIAAJIJI_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJIAAJIJI_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGAJIAAJIJI) == 0x40, "LGAJIAAJIJI size mismatch");
static_assert(offsetof(LGAJIAAJIJI, DHHKBENPHMH) == 0x10, "LGAJIAAJIJI.DHHKBENPHMH offset mismatch");
static_assert(offsetof(LGAJIAAJIJI, CEEGJCAJAHB) == 0x18, "LGAJIAAJIJI.CEEGJCAJAHB offset mismatch");
static_assert(offsetof(LGAJIAAJIJI, CDJBDBKGDIL) == 0x20, "LGAJIAAJIJI.CDJBDBKGDIL offset mismatch");
static_assert(offsetof(LGAJIAAJIJI, ANCGCNIEAAC) == 0x28, "LGAJIAAJIJI.ANCGCNIEAAC offset mismatch");
static_assert(offsetof(LGAJIAAJIJI, EEFDHJEDMEG) == 0x38, "LGAJIAAJIJI.EEFDHJEDMEG offset mismatch");
UNITYSDK_DIAG_POP
