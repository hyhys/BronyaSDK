#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ECPDFJJNDBI__Flags.h"

#define ECPDFJJNDBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F3120)
#define ECPDFJJNDBI_PCOHLHKDNDF_OFFSET UNITYSDK_OFFSET(0x1E4283E0)
#define ECPDFJJNDBI_HIFGANKHPPJ_OFFSET UNITYSDK_OFFSET(0x1E3F31D0)

namespace offsets {
struct ECPDFJJNDBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43173u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEBGACKEOOG = 0x10u;
    static constexpr ::std::size_t kField_DGDINKFBOID = 0x18u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x1Au;
    static constexpr ::std::size_t kField_ADLIHHPHHLG = 0x1Cu;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x1Eu;
    static constexpr ::std::size_t kField_MPOOGFEJOOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F3120u;
    static constexpr ::std::uintptr_t kRva_PCOHLHKDNDF = 0x1E4283E0u;
    static constexpr ::std::uintptr_t kRva_HIFGANKHPPJ = 0x1E3F31D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPDFJJNDBI_TypeDefinitionIndex = 43173u;
#pragma pack(push, 1)
class ECPDFJJNDBI : public ::Il2CppObject {
public:
    using Flags = ::ECPDFJJNDBI__Flags;
    ::System::String* MEBGACKEOOG; // 0x10
    ::System::UInt16 DGDINKFBOID; // 0x18
    ::ECPDFJJNDBI__Flags FNPGDNFLMPC; // 0x1A
    ::System::UInt16 ADLIHHPHHLG; // 0x1C
    ::System::UInt16 ABNPHONMCEP; // 0x1E
    ::System::UInt32 MPOOGFEJOOF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPDFJJNDBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPDFJJNDBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCOHLHKDNDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCOHLHKDNDF { static constexpr ::std::uintptr_t rva = 0x1E4283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOHLHKDNDF"; using Fn = Fn_PCOHLHKDNDF; };
    ::System::Boolean PCOHLHKDNDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPDFJJNDBI_PCOHLHKDNDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPDFJJNDBI_PCOHLHKDNDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIFGANKHPPJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HIFGANKHPPJ { static constexpr ::std::uintptr_t rva = 0x1E3F31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFGANKHPPJ"; using Fn = Fn_HIFGANKHPPJ; };
    ::System::Void HIFGANKHPPJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPDFJJNDBI_HIFGANKHPPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPDFJJNDBI_HIFGANKHPPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPDFJJNDBI) == 0x28, "ECPDFJJNDBI size mismatch");
static_assert(offsetof(ECPDFJJNDBI, MEBGACKEOOG) == 0x10, "ECPDFJJNDBI.MEBGACKEOOG offset mismatch");
static_assert(offsetof(ECPDFJJNDBI, DGDINKFBOID) == 0x18, "ECPDFJJNDBI.DGDINKFBOID offset mismatch");
static_assert(offsetof(ECPDFJJNDBI, FNPGDNFLMPC) == 0x1A, "ECPDFJJNDBI.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(ECPDFJJNDBI, ADLIHHPHHLG) == 0x1C, "ECPDFJJNDBI.ADLIHHPHHLG offset mismatch");
static_assert(offsetof(ECPDFJJNDBI, ABNPHONMCEP) == 0x1E, "ECPDFJJNDBI.ABNPHONMCEP offset mismatch");
static_assert(offsetof(ECPDFJJNDBI, MPOOGFEJOOF) == 0x20, "ECPDFJJNDBI.MPOOGFEJOOF offset mismatch");
UNITYSDK_DIAG_POP
