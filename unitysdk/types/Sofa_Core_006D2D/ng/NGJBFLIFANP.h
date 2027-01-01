#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGJBFLIFANP_CTOR_OFFSET UNITYSDK_OFFSET(0x20E289E0)
#define NGJBFLIFANP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E28A80)
#define NGJBFLIFANP_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0x20E28BD0)

namespace offsets {
struct NGJBFLIFANP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46210u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCLOECKDIKH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E289E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E28A80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0x20E28BD0u;
    static constexpr int kSlot_KEBEIGGJIPA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJBFLIFANP_TypeDefinitionIndex = 46210u;
#pragma pack(push, 1)
class NGJBFLIFANP : public ::Il2CppObject {
public:
    ::KNGDGMPKJIF* CCLOECKDIKH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNGDGMPKJIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E289E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNGDGMPKJIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJBFLIFANP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNGDGMPKJIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJBFLIFANP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E28A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJBFLIFANP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJBFLIFANP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KEBEIGGJIPA = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0x20E28BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::Il2CppObject* KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJBFLIFANP_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJBFLIFANP_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJBFLIFANP) == 0x18, "NGJBFLIFANP size mismatch");
static_assert(offsetof(NGJBFLIFANP, CCLOECKDIKH) == 0x10, "NGJBFLIFANP.CCLOECKDIKH offset mismatch");
UNITYSDK_DIAG_POP
