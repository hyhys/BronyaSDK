#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIIMBJDNGLG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BD6B0)
#define KIIMBJDNGLG_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xC3BD550)
#define KIIMBJDNGLG_PMAFOPCACHL_OFFSET UNITYSDK_OFFSET(0xC3BD5D0)
#define KIIMBJDNGLG_DFPAALBLKEM_OFFSET UNITYSDK_OFFSET(0xC3BD5E0)
#define KIIMBJDNGLG_DMJLKIOONNG_OFFSET UNITYSDK_OFFSET(0xC3BD5F0)
#define KIIMBJDNGLG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3BD600)
#define KIIMBJDNGLG_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC3BD6C0)
#define KIIMBJDNGLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3BD700)
#define KIIMBJDNGLG_KELIEKPJHHC_OFFSET UNITYSDK_OFFSET(0xC3BD740)
#define KIIMBJDNGLG_EFHINCFFAJM_OFFSET UNITYSDK_OFFSET(0xC3BDBF0)

namespace offsets {
struct KIIMBJDNGLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_CKKEELIMPLB = 0x18u;
    static constexpr ::std::size_t kField_JLMOGOAHHID = 0x1Cu;
    static constexpr ::std::size_t kField_HCNCKCKEONB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BD6B0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xC3BD550u;
    static constexpr ::std::uintptr_t kRva_PMAFOPCACHL = 0xC3BD5D0u;
    static constexpr ::std::uintptr_t kRva_DFPAALBLKEM = 0xC3BD5E0u;
    static constexpr ::std::uintptr_t kRva_DMJLKIOONNG = 0xC3BD5F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3BD600u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC3BD6C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3BD700u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KELIEKPJHHC = 0xC3BD740u;
    static constexpr ::std::uintptr_t kRva_EFHINCFFAJM = 0xC3BDBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIIMBJDNGLG_TypeDefinitionIndex = 82404u;
#pragma pack(push, 1)
class KIIMBJDNGLG : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::System::UInt32 CKKEELIMPLB; // 0x18
    ::System::UInt32 JLMOGOAHHID; // 0x1C
    ::System::Int32 HCNCKCKEONB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xC3BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMAFOPCACHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMAFOPCACHL { static constexpr ::std::uintptr_t rva = 0xC3BD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMAFOPCACHL"; using Fn = Fn_PMAFOPCACHL; };
    ::System::UInt32 PMAFOPCACHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_PMAFOPCACHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_PMAFOPCACHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFPAALBLKEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DFPAALBLKEM { static constexpr ::std::uintptr_t rva = 0xC3BD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPAALBLKEM"; using Fn = Fn_DFPAALBLKEM; };
    ::System::UInt32 DFPAALBLKEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_DFPAALBLKEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_DFPAALBLKEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJLKIOONNG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMJLKIOONNG { static constexpr ::std::uintptr_t rva = 0xC3BD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJLKIOONNG"; using Fn = Fn_DMJLKIOONNG; };
    ::System::Int32 DMJLKIOONNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_DMJLKIOONNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_DMJLKIOONNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KIIMBJDNGLG* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KIIMBJDNGLG* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIIMBJDNGLG* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC3BD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3BD700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KELIEKPJHHC = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KELIEKPJHHC { static constexpr ::std::uintptr_t rva = 0xC3BD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELIEKPJHHC"; using Fn = Fn_KELIEKPJHHC; };
    ::System::Int32 KELIEKPJHHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_KELIEKPJHHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_KELIEKPJHHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFHINCFFAJM = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EFHINCFFAJM { static constexpr ::std::uintptr_t rva = 0xC3BDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHINCFFAJM"; using Fn = Fn_EFHINCFFAJM; };
    ::AGCPAMNLCGN* EFHINCFFAJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIMBJDNGLG_EFHINCFFAJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIMBJDNGLG_EFHINCFFAJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIIMBJDNGLG) == 0x28, "KIIMBJDNGLG size mismatch");
static_assert(offsetof(KIIMBJDNGLG, PDENFEFCAGN) == 0x10, "KIIMBJDNGLG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KIIMBJDNGLG, CKKEELIMPLB) == 0x18, "KIIMBJDNGLG.CKKEELIMPLB offset mismatch");
static_assert(offsetof(KIIMBJDNGLG, JLMOGOAHHID) == 0x1C, "KIIMBJDNGLG.JLMOGOAHHID offset mismatch");
static_assert(offsetof(KIIMBJDNGLG, HCNCKCKEONB) == 0x20, "KIIMBJDNGLG.HCNCKCKEONB offset mismatch");
UNITYSDK_DIAG_POP
