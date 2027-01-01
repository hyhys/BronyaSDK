#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDEHGGILJOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50E190)
#define CDEHGGILJOM_NMMPKFCNKEN_OFFSET UNITYSDK_OFFSET(0x1E50E1A0)

namespace offsets {
struct CDEHGGILJOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAOINEPGGPK = 0x10u;
    static constexpr ::std::size_t kField_AHACKGAOMKB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50E190u;
    static constexpr ::std::uintptr_t kRva_NMMPKFCNKEN = 0x1E50E1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDEHGGILJOM_TypeDefinitionIndex = 43366u;
#pragma pack(push, 1)
class CDEHGGILJOM : public ::Il2CppObject {
public:
    ::PIPDCBLLPDI* BAOINEPGGPK; // 0x10
    ::NDJHNDLKOLN* AHACKGAOMKB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDJHNDLKOLN*, ::PIPDCBLLPDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDJHNDLKOLN* a1, ::PIPDCBLLPDI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDEHGGILJOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDJHNDLKOLN*, ::PIPDCBLLPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDEHGGILJOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMMPKFCNKEN = ::DPDHMOALAFG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMMPKFCNKEN { static constexpr ::std::uintptr_t rva = 0x1E50E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMPKFCNKEN"; using Fn = Fn_NMMPKFCNKEN; };
    ::DPDHMOALAFG* NMMPKFCNKEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDEHGGILJOM_NMMPKFCNKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPDHMOALAFG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDEHGGILJOM_NMMPKFCNKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDEHGGILJOM) == 0x20, "CDEHGGILJOM size mismatch");
static_assert(offsetof(CDEHGGILJOM, BAOINEPGGPK) == 0x10, "CDEHGGILJOM.BAOINEPGGPK offset mismatch");
static_assert(offsetof(CDEHGGILJOM, AHACKGAOMKB) == 0x18, "CDEHGGILJOM.AHACKGAOMKB offset mismatch");
UNITYSDK_DIAG_POP
