#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"

#define ACCGBEKMHNF_HOMPNAKMKOH_OFFSET UNITYSDK_OFFSET(0x1E83D190)
#define ACCGBEKMHNF_HOMPNAKMKOH_OFFSET_2 UNITYSDK_OFFSET(0x1E83D2B0)
#define ACCGBEKMHNF_GJGNIIOEAMC_OFFSET UNITYSDK_OFFSET(0x1E83D380)
#define ACCGBEKMHNF_KAMMPPOEHFM_OFFSET UNITYSDK_OFFSET(0x1E83D460)

namespace offsets {
struct ACCGBEKMHNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44663u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCJGJBLENCP = 0x0u;
    static constexpr ::std::size_t kField_EDIGEANPBNL = 0x4u;
    static constexpr ::std::size_t kField_GMNANGJHBPK = 0x8u;
    static constexpr ::std::size_t kField_HDCBHKGBABI = 0x10u;
    static constexpr ::std::size_t kField_JDCOJKMKFIA = 0x14u;
    static constexpr ::std::size_t kField_NLDBOFMDOHJ = 0x18u;
    static constexpr ::std::size_t kField_JBDBEEKACGA = 0x1Cu;
    static constexpr ::std::size_t kField_MJIBLFAGEED = 0x20u;
    static constexpr ::std::size_t kField_NJHBEDINIOH = 0x24u;
    static constexpr ::std::size_t kField_CKKOPLEHHGL = 0x28u;
    static constexpr ::std::uintptr_t kRva_HOMPNAKMKOH = 0x1E83D190u;
    static constexpr ::std::uintptr_t kRva_HOMPNAKMKOH_2 = 0x1E83D2B0u;
    static constexpr ::std::uintptr_t kRva_GJGNIIOEAMC = 0x1E83D380u;
    static constexpr ::std::uintptr_t kRva_KAMMPPOEHFM = 0x1E83D460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACCGBEKMHNF_TypeDefinitionIndex = 44663u;
#pragma pack(push, 1)
struct ACCGBEKMHNF {
    ::System::UInt32 JCJGJBLENCP; // 0x0
    ::System::UInt32 EDIGEANPBNL; // 0x4
    ::CAKNHIMMBOM* GMNANGJHBPK; // 0x8
    ::RPG::GameCore::Match3::BombType HDCBHKGBABI; // 0x10
    ::System::UInt32 JDCOJKMKFIA; // 0x14
    ::System::Boolean NLDBOFMDOHJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::Match3::BombType JBDBEEKACGA; // 0x1C
    ::System::Boolean MJIBLFAGEED; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 NJHBEDINIOH; // 0x24
    ::System::UInt32 CKKOPLEHHGL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOMPNAKMKOH = ::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOMPNAKMKOH { static constexpr ::std::uintptr_t rva = 0x1E83D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMPNAKMKOH"; using Fn = Fn_HOMPNAKMKOH; };
    static ::ACCGBEKMHNF HOMPNAKMKOH(::System::UInt32 a1, ::System::UInt32 a2, ::CAKNHIMMBOM* a3, ::RPG::GameCore::Match3::BombType a4, ::System::UInt32 a5, ::System::Boolean a6, ::RPG::GameCore::Match3::BombType a7, ::System::UInt32 a8, ::System::UInt32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACCGBEKMHNF_HOMPNAKMKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACCGBEKMHNF_HOMPNAKMKOH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HOMPNAKMKOH_2 = ::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOMPNAKMKOH_2 { static constexpr ::std::uintptr_t rva = 0x1E83D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMPNAKMKOH"; using Fn = Fn_HOMPNAKMKOH_2; };
    static ::ACCGBEKMHNF HOMPNAKMKOH_2(::System::UInt32 a1, ::System::UInt32 a2, ::CAKNHIMMBOM* a3, ::RPG::GameCore::Match3::BombType a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACCGBEKMHNF_HOMPNAKMKOH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACCGBEKMHNF_HOMPNAKMKOH_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GJGNIIOEAMC = ::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJGNIIOEAMC { static constexpr ::std::uintptr_t rva = 0x1E83D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGNIIOEAMC"; using Fn = Fn_GJGNIIOEAMC; };
    static ::ACCGBEKMHNF GJGNIIOEAMC(::System::UInt32 a1, ::System::UInt32 a2, ::CAKNHIMMBOM* a3, ::RPG::GameCore::Match3::BombType a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACCGBEKMHNF_GJGNIIOEAMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::RPG::GameCore::Match3::BombType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACCGBEKMHNF_GJGNIIOEAMC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KAMMPPOEHFM = ::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAMMPPOEHFM { static constexpr ::std::uintptr_t rva = 0x1E83D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMMPPOEHFM"; using Fn = Fn_KAMMPPOEHFM; };
    static ::ACCGBEKMHNF KAMMPPOEHFM(::System::UInt32 a1, ::System::UInt32 a2, ::CAKNHIMMBOM* a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACCGBEKMHNF_KAMMPPOEHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACCGBEKMHNF (*)(::System::UInt32, ::System::UInt32, ::CAKNHIMMBOM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACCGBEKMHNF_KAMMPPOEHFM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACCGBEKMHNF) == 0x30, "ACCGBEKMHNF size mismatch");
static_assert(offsetof(ACCGBEKMHNF, JCJGJBLENCP) == 0x0, "ACCGBEKMHNF.JCJGJBLENCP offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, EDIGEANPBNL) == 0x4, "ACCGBEKMHNF.EDIGEANPBNL offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, GMNANGJHBPK) == 0x8, "ACCGBEKMHNF.GMNANGJHBPK offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, HDCBHKGBABI) == 0x10, "ACCGBEKMHNF.HDCBHKGBABI offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, JDCOJKMKFIA) == 0x14, "ACCGBEKMHNF.JDCOJKMKFIA offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, NLDBOFMDOHJ) == 0x18, "ACCGBEKMHNF.NLDBOFMDOHJ offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, JBDBEEKACGA) == 0x1C, "ACCGBEKMHNF.JBDBEEKACGA offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, MJIBLFAGEED) == 0x20, "ACCGBEKMHNF.MJIBLFAGEED offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, NJHBEDINIOH) == 0x24, "ACCGBEKMHNF.NJHBEDINIOH offset mismatch");
static_assert(offsetof(ACCGBEKMHNF, CKKOPLEHHGL) == 0x28, "ACCGBEKMHNF.CKKOPLEHHGL offset mismatch");
UNITYSDK_DIAG_POP
