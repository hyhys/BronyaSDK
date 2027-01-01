#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBEOIDJHJMG.h"

#define MDOHDEFPOJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D1260)
#define MDOHDEFPOJF_BEACDEEOHOO_OFFSET UNITYSDK_OFFSET(0xC8E7A20)
#define MDOHDEFPOJF_GHJDJJOKEPE_OFFSET UNITYSDK_OFFSET(0xC8E7AA0)
#define MDOHDEFPOJF_NFKMMJMFANC_OFFSET UNITYSDK_OFFSET(0xC8E7B40)

namespace offsets {
struct MDOHDEFPOJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81647u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x50u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D1260u;
    static constexpr ::std::uintptr_t kRva_BEACDEEOHOO = 0xC8E7A20u;
    static constexpr int kSlot_BEACDEEOHOO = 10;
    static constexpr ::std::uintptr_t kRva_GHJDJJOKEPE = 0xC8E7AA0u;
    static constexpr int kSlot_GHJDJJOKEPE = 11;
    static constexpr ::std::uintptr_t kRva_NFKMMJMFANC = 0xC8E7B40u;
    static constexpr int kSlot_NFKMMJMFANC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDOHDEFPOJF_TypeDefinitionIndex = 81647u;
#pragma pack(push, 1)
class MDOHDEFPOJF : public ::FBEOIDJHJMG {
public:
    ::LPHINGPIEAJ* BPKKKMOCFIP; // 0x50
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::BBPBANMMLMF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOHDEFPOJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOHDEFPOJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEACDEEOHOO = ::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_BEACDEEOHOO { static constexpr ::std::uintptr_t rva = 0xC8E7A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEACDEEOHOO"; using Fn = Fn_BEACDEEOHOO; };
    ::NEFGBOPDKEH* BEACDEEOHOO(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOHDEFPOJF_BEACDEEOHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOHDEFPOJF_BEACDEEOHOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NEFGBOPDKEH* CallVirtual_BEACDEEOHOO(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::NEFGBOPDKEH*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GHJDJJOKEPE = ::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_GHJDJJOKEPE { static constexpr ::std::uintptr_t rva = 0xC8E7AA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GHJDJJOKEPE"; using Fn = Fn_GHJDJJOKEPE; };
    ::LPHINGPIEAJ* GHJDJJOKEPE(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOHDEFPOJF_GHJDJJOKEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOHDEFPOJF_GHJDJJOKEPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LPHINGPIEAJ* CallVirtual_GHJDJJOKEPE(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::LPHINGPIEAJ*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_NFKMMJMFANC = ::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*);
    struct Hook_NFKMMJMFANC { static constexpr ::std::uintptr_t rva = 0xC8E7B40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NFKMMJMFANC"; using Fn = Fn_NFKMMJMFANC; };
    ::FKFGNAHIOPO* NFKMMJMFANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDOHDEFPOJF_NFKMMJMFANC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDOHDEFPOJF_NFKMMJMFANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FKFGNAHIOPO* CallVirtual_NFKMMJMFANC() {
        return ::unitysdk::invoke_virtual<::FKFGNAHIOPO*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDOHDEFPOJF) == 0x60, "MDOHDEFPOJF size mismatch");
static_assert(offsetof(MDOHDEFPOJF, BPKKKMOCFIP) == 0x50, "MDOHDEFPOJF.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(MDOHDEFPOJF, PDENFEFCAGN) == 0x58, "MDOHDEFPOJF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
