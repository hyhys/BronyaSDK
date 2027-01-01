#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJLHJAMFNAD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2FB80)
#define OJLHJAMFNAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E2FE20)
#define OJLHJAMFNAD_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0x20E2FB90)

namespace offsets {
struct OJLHJAMFNAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3C350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2FB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E2FE20u;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0x20E2FB90u;
    static constexpr int kSlot_KEBEIGGJIPA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJLHJAMFNAD_TypeDefinitionIndex = 46212u;
#pragma pack(push, 1)
class OJLHJAMFNAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OJLHJAMFNAD** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::OJLHJAMFNAD**>(::Il2CppClass::GetStaticFieldFromIndex(OJLHJAMFNAD_TypeDefinitionIndex, 0x3C350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLHJAMFNAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLHJAMFNAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E2FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLHJAMFNAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLHJAMFNAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KEBEIGGJIPA = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0x20E2FB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::Il2CppObject* KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLHJAMFNAD_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLHJAMFNAD_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJLHJAMFNAD) == 0x10, "OJLHJAMFNAD size mismatch");
UNITYSDK_DIAG_POP
