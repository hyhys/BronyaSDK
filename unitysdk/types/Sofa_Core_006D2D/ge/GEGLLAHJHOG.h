#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEGLLAHJHOG_CTOR_OFFSET UNITYSDK_OFFSET(0x20E06D70)
#define GEGLLAHJHOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E07AD0)
#define GEGLLAHJHOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x20E06D80)

namespace offsets {
struct GEGLLAHJHOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3AD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E06D70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E07AD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x20E06D80u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEGLLAHJHOG_TypeDefinitionIndex = 46190u;
#pragma pack(push, 1)
class GEGLLAHJHOG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GEGLLAHJHOG** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::GEGLLAHJHOG**>(::Il2CppClass::GetStaticFieldFromIndex(GEGLLAHJHOG_TypeDefinitionIndex, 0x3AD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E06D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGLLAHJHOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGLLAHJHOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E07AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGLLAHJHOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGLLAHJHOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x20E06D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::Il2CppObject* BPLPBPMEODA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEGLLAHJHOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEGLLAHJHOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BPLPBPMEODA(::ECIAICDLAHO* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEGLLAHJHOG) == 0x10, "GEGLLAHJHOG size mismatch");
UNITYSDK_DIAG_POP
