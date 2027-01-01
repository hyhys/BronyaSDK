#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBEOIDJHJMG.h"

#define DHIAEAKLMGP_CTOR_OFFSET UNITYSDK_OFFSET(0x109C3490)
#define DHIAEAKLMGP_BEACDEEOHOO_OFFSET UNITYSDK_OFFSET(0x109C3580)
#define DHIAEAKLMGP_GHJDJJOKEPE_OFFSET UNITYSDK_OFFSET(0x109C3610)

namespace offsets {
struct DHIAEAKLMGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81649u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109C3490u;
    static constexpr ::std::uintptr_t kRva_BEACDEEOHOO = 0x109C3580u;
    static constexpr int kSlot_BEACDEEOHOO = 10;
    static constexpr ::std::uintptr_t kRva_GHJDJJOKEPE = 0x109C3610u;
    static constexpr int kSlot_GHJDJJOKEPE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHIAEAKLMGP_TypeDefinitionIndex = 81649u;
#pragma pack(push, 1)
class DHIAEAKLMGP : public ::FBEOIDJHJMG {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109C3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::BBPBANMMLMF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHIAEAKLMGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHIAEAKLMGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEACDEEOHOO = ::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_BEACDEEOHOO { static constexpr ::std::uintptr_t rva = 0x109C3580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEACDEEOHOO"; using Fn = Fn_BEACDEEOHOO; };
    ::NEFGBOPDKEH* BEACDEEOHOO(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHIAEAKLMGP_BEACDEEOHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHIAEAKLMGP_BEACDEEOHOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NEFGBOPDKEH* CallVirtual_BEACDEEOHOO(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::NEFGBOPDKEH*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GHJDJJOKEPE = ::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_GHJDJJOKEPE { static constexpr ::std::uintptr_t rva = 0x109C3610u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GHJDJJOKEPE"; using Fn = Fn_GHJDJJOKEPE; };
    ::LPHINGPIEAJ* GHJDJJOKEPE(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHIAEAKLMGP_GHJDJJOKEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHIAEAKLMGP_GHJDJJOKEPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LPHINGPIEAJ* CallVirtual_GHJDJJOKEPE(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::LPHINGPIEAJ*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHIAEAKLMGP) == 0x58, "DHIAEAKLMGP size mismatch");
static_assert(offsetof(DHIAEAKLMGP, PDENFEFCAGN) == 0x50, "DHIAEAKLMGP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
