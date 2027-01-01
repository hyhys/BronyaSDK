#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define IOGHOHIBHEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC6650)
#define IOGHOHIBHEJ_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xBEC6310)
#define IOGHOHIBHEJ_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xBEC6360)
#define IOGHOHIBHEJ_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xBEC64D0)

namespace offsets {
struct IOGHOHIBHEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56055u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC6650u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xBEC6310u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xBEC6360u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xBEC64D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOGHOHIBHEJ_TypeDefinitionIndex = 56055u;
#pragma pack(push, 1)
class IOGHOHIBHEJ : public ::GJPFGOGOLBI {
public:
    ::JFJOPDOIKKC* AIKAPJELHNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGHOHIBHEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGHOHIBHEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xBEC6310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGHOHIBHEJ_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGHOHIBHEJ_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::JFJOPDOIKKC*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xBEC6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::JFJOPDOIKKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGHOHIBHEJ_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJOPDOIKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGHOHIBHEJ_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xBEC64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOGHOHIBHEJ_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOGHOHIBHEJ_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOGHOHIBHEJ) == 0x20, "IOGHOHIBHEJ size mismatch");
static_assert(offsetof(IOGHOHIBHEJ, AIKAPJELHNK) == 0x18, "IOGHOHIBHEJ.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
