#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBABGHJKEGO.h"

#define HCCCPHGGKBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176C2C10)
#define HCCCPHGGKBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C2D60)
#define HCCCPHGGKBJ_JIKABNONELM_OFFSET UNITYSDK_OFFSET(0x176C2EA0)

namespace offsets {
struct HCCCPHGGKBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82765u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAKAJLPIHLC = 0x10u;
    static constexpr ::std::size_t kField_MBCPOKFLAHG = 0x18u;
    static constexpr ::std::size_t kField_BDLPJGDOIAJ = 0x20u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C2C10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176C2D60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JIKABNONELM = 0x176C2EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCCPHGGKBJ_TypeDefinitionIndex = 82765u;
#pragma pack(push, 1)
class HCCCPHGGKBJ : public ::Il2CppObject {
public:
    ::AEBOHHAHKCI* LAKAJLPIHLC; // 0x10
    ::EONJAJLLPEI* MBCPOKFLAHG; // 0x18
    ::System::IDisposable* BDLPJGDOIAJ; // 0x20
    ::APFLEBPPFBN* HINDODOFCLK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AEBOHHAHKCI*, ::EONJAJLLPEI*, ::APFLEBPPFBN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AEBOHHAHKCI* a1, ::EONJAJLLPEI* a2, ::APFLEBPPFBN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCPHGGKBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEBOHHAHKCI*, ::EONJAJLLPEI*, ::APFLEBPPFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCPHGGKBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176C2D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCPHGGKBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCPHGGKBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JIKABNONELM = ::System::Void (*)(void*, ::KBABGHJKEGO, const ::MethodInfo*);
    struct Hook_JIKABNONELM { static constexpr ::std::uintptr_t rva = 0x176C2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKABNONELM"; using Fn = Fn_JIKABNONELM; };
    ::System::Void JIKABNONELM(::KBABGHJKEGO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCCPHGGKBJ_JIKABNONELM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBABGHJKEGO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCCPHGGKBJ_JIKABNONELM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCCPHGGKBJ) == 0x30, "HCCCPHGGKBJ size mismatch");
static_assert(offsetof(HCCCPHGGKBJ, LAKAJLPIHLC) == 0x10, "HCCCPHGGKBJ.LAKAJLPIHLC offset mismatch");
static_assert(offsetof(HCCCPHGGKBJ, MBCPOKFLAHG) == 0x18, "HCCCPHGGKBJ.MBCPOKFLAHG offset mismatch");
static_assert(offsetof(HCCCPHGGKBJ, BDLPJGDOIAJ) == 0x20, "HCCCPHGGKBJ.BDLPJGDOIAJ offset mismatch");
static_assert(offsetof(HCCCPHGGKBJ, HINDODOFCLK) == 0x28, "HCCCPHGGKBJ.HINDODOFCLK offset mismatch");
UNITYSDK_DIAG_POP
