#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHCIIDJIJDN_CTOR_OFFSET UNITYSDK_OFFSET(0x20E14870)
#define IHCIIDJIJDN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E14C90)
#define IHCIIDJIJDN_KEBEIGGJIPA_OFFSET UNITYSDK_OFFSET(0x20E14880)

namespace offsets {
struct IHCIIDJIJDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3C330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E14870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E14C90u;
    static constexpr ::std::uintptr_t kRva_KEBEIGGJIPA = 0x20E14880u;
    static constexpr int kSlot_KEBEIGGJIPA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHCIIDJIJDN_TypeDefinitionIndex = 46213u;
#pragma pack(push, 1)
class IHCIIDJIJDN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IHCIIDJIJDN** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::IHCIIDJIJDN**>(::Il2CppClass::GetStaticFieldFromIndex(IHCIIDJIJDN_TypeDefinitionIndex, 0x3C330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E14870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCIIDJIJDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCIIDJIJDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E14C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCIIDJIJDN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCIIDJIJDN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KEBEIGGJIPA = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KEBEIGGJIPA { static constexpr ::std::uintptr_t rva = 0x20E14880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEBEIGGJIPA"; using Fn = Fn_KEBEIGGJIPA; };
    ::Il2CppObject* KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCIIDJIJDN_KEBEIGGJIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCIIDJIJDN_KEBEIGGJIPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KEBEIGGJIPA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHCIIDJIJDN) == 0x10, "IHCIIDJIJDN size mismatch");
UNITYSDK_DIAG_POP
