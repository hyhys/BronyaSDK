#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHOBHBJNMEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B68C0)
#define LHOBHBJNMEL_OJDAKJHMKGB_OFFSET UNITYSDK_OFFSET(0xC6B68D0)

namespace offsets {
struct LHOBHBJNMEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85770u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCDLGJEGHJF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B68C0u;
    static constexpr ::std::uintptr_t kRva_OJDAKJHMKGB = 0xC6B68D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHOBHBJNMEL_TypeDefinitionIndex = 85770u;
#pragma pack(push, 1)
class LHOBHBJNMEL : public ::Il2CppObject {
public:
    ::FLHAEJGBGCC* OCDLGJEGHJF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FLHAEJGBGCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FLHAEJGBGCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOBHBJNMEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLHAEJGBGCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOBHBJNMEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJDAKJHMKGB = ::GBDIKBFIMIM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJDAKJHMKGB { static constexpr ::std::uintptr_t rva = 0xC6B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDAKJHMKGB"; using Fn = Fn_OJDAKJHMKGB; };
    ::GBDIKBFIMIM* OJDAKJHMKGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOBHBJNMEL_OJDAKJHMKGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBDIKBFIMIM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOBHBJNMEL_OJDAKJHMKGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHOBHBJNMEL) == 0x18, "LHOBHBJNMEL size mismatch");
static_assert(offsetof(LHOBHBJNMEL, OCDLGJEGHJF) == 0x10, "LHOBHBJNMEL.OCDLGJEGHJF offset mismatch");
UNITYSDK_DIAG_POP
