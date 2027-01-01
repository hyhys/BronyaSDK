#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJILOMKCDEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EA290)
#define KJILOMKCDEM_BNGOKIIEKEN_OFFSET UNITYSDK_OFFSET(0xC3EA350)
#define KJILOMKCDEM_HMLBFAGEFNK_OFFSET UNITYSDK_OFFSET(0xC3EA550)
#define KJILOMKCDEM_NKNINKCDLGL_OFFSET UNITYSDK_OFFSET(0xC3EA6C0)
#define KJILOMKCDEM_AOBFMDIKHAK_OFFSET UNITYSDK_OFFSET(0xC3EACC0)
#define KJILOMKCDEM_GPCJFILKOPJ_OFFSET UNITYSDK_OFFSET(0xC3EAE10)
#define KJILOMKCDEM_FADJHKEOGGC_OFFSET UNITYSDK_OFFSET(0xC3EAEB0)

namespace offsets {
struct KJILOMKCDEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MEGLBLIJGCF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EA290u;
    static constexpr ::std::uintptr_t kRva_BNGOKIIEKEN = 0xC3EA350u;
    static constexpr ::std::uintptr_t kRva_HMLBFAGEFNK = 0xC3EA550u;
    static constexpr ::std::uintptr_t kRva_NKNINKCDLGL = 0xC3EA6C0u;
    static constexpr ::std::uintptr_t kRva_AOBFMDIKHAK = 0xC3EACC0u;
    static constexpr ::std::uintptr_t kRva_GPCJFILKOPJ = 0xC3EAE10u;
    static constexpr ::std::uintptr_t kRva_FADJHKEOGGC = 0xC3EAEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJILOMKCDEM_TypeDefinitionIndex = 69865u;
#pragma pack(push, 1)
class KJILOMKCDEM : public ::Il2CppObject {
public:
    ::ILFKNNIICNO* EDLDCGGEPFG; // 0x10
    ::LLMNADLMHPJ* EEFMDEHLLFI; // 0x18
    ::HJCHNOIBJCA* MEGLBLIJGCF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLMNADLMHPJ*, ::HJCHNOIBJCA*, ::ILFKNNIICNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLMNADLMHPJ* a1, ::HJCHNOIBJCA* a2, ::ILFKNNIICNO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLMNADLMHPJ*, ::HJCHNOIBJCA*, ::ILFKNNIICNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BNGOKIIEKEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNGOKIIEKEN { static constexpr ::std::uintptr_t rva = 0xC3EA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGOKIIEKEN"; using Fn = Fn_BNGOKIIEKEN; };
    ::System::Void BNGOKIIEKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_BNGOKIIEKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_BNGOKIIEKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMLBFAGEFNK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HMLBFAGEFNK { static constexpr ::std::uintptr_t rva = 0xC3EA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLBFAGEFNK"; using Fn = Fn_HMLBFAGEFNK; };
    ::System::Void HMLBFAGEFNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_HMLBFAGEFNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_HMLBFAGEFNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKNINKCDLGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NKNINKCDLGL { static constexpr ::std::uintptr_t rva = 0xC3EA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKNINKCDLGL"; using Fn = Fn_NKNINKCDLGL; };
    ::System::Boolean NKNINKCDLGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_NKNINKCDLGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_NKNINKCDLGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBFMDIKHAK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOBFMDIKHAK { static constexpr ::std::uintptr_t rva = 0xC3EACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBFMDIKHAK"; using Fn = Fn_AOBFMDIKHAK; };
    ::System::Boolean AOBFMDIKHAK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_AOBFMDIKHAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_AOBFMDIKHAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPCJFILKOPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPCJFILKOPJ { static constexpr ::std::uintptr_t rva = 0xC3EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCJFILKOPJ"; using Fn = Fn_GPCJFILKOPJ; };
    ::System::Void GPCJFILKOPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_GPCJFILKOPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_GPCJFILKOPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FADJHKEOGGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FADJHKEOGGC { static constexpr ::std::uintptr_t rva = 0xC3EAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADJHKEOGGC"; using Fn = Fn_FADJHKEOGGC; };
    ::System::Void FADJHKEOGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJILOMKCDEM_FADJHKEOGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJILOMKCDEM_FADJHKEOGGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJILOMKCDEM) == 0x28, "KJILOMKCDEM size mismatch");
static_assert(offsetof(KJILOMKCDEM, EDLDCGGEPFG) == 0x10, "KJILOMKCDEM.EDLDCGGEPFG offset mismatch");
static_assert(offsetof(KJILOMKCDEM, EEFMDEHLLFI) == 0x18, "KJILOMKCDEM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KJILOMKCDEM, MEGLBLIJGCF) == 0x20, "KJILOMKCDEM.MEGLBLIJGCF offset mismatch");
UNITYSDK_DIAG_POP
