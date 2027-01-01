#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ke/KEHLFNHAMLA.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sp/SplineMoveStopMode.h"

#define JHHIMNANJHP_ADFBFBKOOBP_OFFSET UNITYSDK_OFFSET(0x3ED08F0)
#define JHHIMNANJHP_DIFNADAEMFB_OFFSET UNITYSDK_OFFSET(0x3ED0910)
#define JHHIMNANJHP_ANIILMENOLN_OFFSET UNITYSDK_OFFSET(0x3ED0930)
#define JHHIMNANJHP_EIFMGPEIJKM_OFFSET UNITYSDK_OFFSET(0x3ED0950)
#define JHHIMNANJHP_OOIAOFDAJKA_OFFSET UNITYSDK_OFFSET(0x3ED0970)

namespace offsets {
struct JHHIMNANJHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJOOHOPBAJJ = 0x0u;
    static constexpr ::std::size_t kField_ONKAMPHIMKH = 0x8u;
    static constexpr ::std::size_t kField_PELJACANAFH = 0x10u;
    static constexpr ::std::size_t kField_LNAHCBKLLID = 0x14u;
    static constexpr ::std::size_t kField_ACPCEFDDDAC = 0x18u;
    static constexpr ::std::size_t kField_BAMHMKPEBKK = 0x1Cu;
    static constexpr ::std::size_t kField_ALOFNPFIBBM = 0x20u;
    static constexpr ::std::uintptr_t kRva_ADFBFBKOOBP = 0x3ED08F0u;
    static constexpr ::std::uintptr_t kRva_DIFNADAEMFB = 0x3ED0910u;
    static constexpr ::std::uintptr_t kRva_ANIILMENOLN = 0x3ED0930u;
    static constexpr ::std::uintptr_t kRva_EIFMGPEIJKM = 0x3ED0950u;
    static constexpr ::std::uintptr_t kRva_OOIAOFDAJKA = 0x3ED0970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHHIMNANJHP_TypeDefinitionIndex = 45193u;
#pragma pack(push, 1)
struct JHHIMNANJHP {
    ::Il2CppObject* LJOOHOPBAJJ; // 0x0
    ::Il2CppObject* ONKAMPHIMKH; // 0x8
    ::System::Boolean PELJACANAFH; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 LNAHCBKLLID; // 0x14
    ::System::Single ACPCEFDDDAC; // 0x18
    ::RPG::Client::LittleGame::FiveDim::SplineMoveStopMode BAMHMKPEBKK; // 0x1C
    ::System::String* ALOFNPFIBBM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ADFBFBKOOBP = ::KEHLFNHAMLA (*)(void*, const ::MethodInfo*);
    struct Hook_ADFBFBKOOBP { static constexpr ::std::uintptr_t rva = 0x3ED08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFBFBKOOBP"; using Fn = Fn_ADFBFBKOOBP; };
    ::KEHLFNHAMLA ADFBFBKOOBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHIMNANJHP_ADFBFBKOOBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KEHLFNHAMLA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHIMNANJHP_ADFBFBKOOBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIFNADAEMFB = ::KEHLFNHAMLA (*)(void*, const ::MethodInfo*);
    struct Hook_DIFNADAEMFB { static constexpr ::std::uintptr_t rva = 0x3ED0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFNADAEMFB"; using Fn = Fn_DIFNADAEMFB; };
    ::KEHLFNHAMLA DIFNADAEMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHIMNANJHP_DIFNADAEMFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KEHLFNHAMLA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHIMNANJHP_DIFNADAEMFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_ANIILMENOLN { static constexpr ::std::uintptr_t rva = 0x3ED0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIILMENOLN"; };
    template <typename _SdkRet = ::NJBLCLGHIOE>
    _SdkRet ANIILMENOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHIMNANJHP_ANIILMENOLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHIMNANJHP_ANIILMENOLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_EIFMGPEIJKM { static constexpr ::std::uintptr_t rva = 0x3ED0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIFMGPEIJKM"; };
    template <typename _SdkRet = ::NJBLCLGHIOE>
    _SdkRet EIFMGPEIJKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHIMNANJHP_EIFMGPEIJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHIMNANJHP_EIFMGPEIJKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_OOIAOFDAJKA { static constexpr ::std::uintptr_t rva = 0x3ED0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIAOFDAJKA"; };
    template <typename _SdkRet = ::NJBLCLGHIOE>
    _SdkRet OOIAOFDAJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHIMNANJHP_OOIAOFDAJKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHIMNANJHP_OOIAOFDAJKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHHIMNANJHP) == 0x28, "JHHIMNANJHP size mismatch");
static_assert(offsetof(JHHIMNANJHP, LJOOHOPBAJJ) == 0x0, "JHHIMNANJHP.LJOOHOPBAJJ offset mismatch");
static_assert(offsetof(JHHIMNANJHP, ONKAMPHIMKH) == 0x8, "JHHIMNANJHP.ONKAMPHIMKH offset mismatch");
static_assert(offsetof(JHHIMNANJHP, PELJACANAFH) == 0x10, "JHHIMNANJHP.PELJACANAFH offset mismatch");
static_assert(offsetof(JHHIMNANJHP, LNAHCBKLLID) == 0x14, "JHHIMNANJHP.LNAHCBKLLID offset mismatch");
static_assert(offsetof(JHHIMNANJHP, ACPCEFDDDAC) == 0x18, "JHHIMNANJHP.ACPCEFDDDAC offset mismatch");
static_assert(offsetof(JHHIMNANJHP, BAMHMKPEBKK) == 0x1C, "JHHIMNANJHP.BAMHMKPEBKK offset mismatch");
static_assert(offsetof(JHHIMNANJHP, ALOFNPFIBBM) == 0x20, "JHHIMNANJHP.ALOFNPFIBBM offset mismatch");
UNITYSDK_DIAG_POP
