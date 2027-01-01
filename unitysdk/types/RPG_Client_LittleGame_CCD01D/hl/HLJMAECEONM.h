#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLJMAECEONM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23CD0)
#define HLJMAECEONM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB23880)
#define HLJMAECEONM_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EB23900)
#define HLJMAECEONM_KABMOEGDGIE_OFFSET UNITYSDK_OFFSET(0x1EB23970)
#define HLJMAECEONM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EB23C90)

namespace offsets {
struct HLJMAECEONM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEDGLEGFOIH = 0x10u;
    static constexpr ::std::size_t kField_DLGKKFIKNMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23CD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB23880u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EB23900u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_KABMOEGDGIE = 0x1EB23970u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EB23C90u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLJMAECEONM_TypeDefinitionIndex = 44928u;
#pragma pack(push, 1)
class HLJMAECEONM : public ::Il2CppObject {
public:
    ::LKJIICKOLEK* FEDGLEGFOIH; // 0x10
    ::System::UInt32 DLGKKFIKNMD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJMAECEONM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJMAECEONM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB23880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJMAECEONM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJMAECEONM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EB23900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJMAECEONM_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJMAECEONM_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KABMOEGDGIE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KABMOEGDGIE { static constexpr ::std::uintptr_t rva = 0x1EB23970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KABMOEGDGIE"; using Fn = Fn_KABMOEGDGIE; };
    ::System::Void KABMOEGDGIE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJMAECEONM_KABMOEGDGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJMAECEONM_KABMOEGDGIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EB23C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJMAECEONM_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJMAECEONM_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLJMAECEONM) == 0x20, "HLJMAECEONM size mismatch");
static_assert(offsetof(HLJMAECEONM, FEDGLEGFOIH) == 0x10, "HLJMAECEONM.FEDGLEGFOIH offset mismatch");
static_assert(offsetof(HLJMAECEONM, DLGKKFIKNMD) == 0x18, "HLJMAECEONM.DLGKKFIKNMD offset mismatch");
UNITYSDK_DIAG_POP
