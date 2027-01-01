#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAB610)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_DOMMFKKBLAE_OFFSET UNITYSDK_OFFSET(0xFDAB520)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xFDAB580)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xFDAB620)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_NOKLNMBGACJ_OFFSET UNITYSDK_OFFSET(0xFDAB800)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_NMPBLGMCAFD_OFFSET UNITYSDK_OFFSET(0xFDAB910)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_NNFMOLMPDOL_OFFSET UNITYSDK_OFFSET(0xFDABAA0)
#define RPGTOOLS_TIMELINE_EYEBLOOMDATA_CNPGFLLNLNK_OFFSET UNITYSDK_OFFSET(0xFDAB790)

namespace RPGTools::Timeline {
namespace offsets {
struct EyeBloomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50004u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableEyeBloomIntensity = 0x10u;
    static constexpr ::std::size_t kField_EyeBloomIntensity = 0x14u;
    static constexpr ::std::size_t kField_EnableEyeEffectProcs = 0x18u;
    static constexpr ::std::size_t kField_EyeEffectProcs = 0x1Cu;
    static constexpr ::std::size_t kField_EnableEyeEffectColor = 0x20u;
    static constexpr ::std::size_t kField_EyeEffectColor = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAB610u;
    static constexpr ::std::uintptr_t kRva_DOMMFKKBLAE = 0xFDAB520u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xFDAB580u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xFDAB620u;
    static constexpr ::std::uintptr_t kRva_NOKLNMBGACJ = 0xFDAB800u;
    static constexpr ::std::uintptr_t kRva_NMPBLGMCAFD = 0xFDAB910u;
    static constexpr ::std::uintptr_t kRva_NNFMOLMPDOL = 0xFDABAA0u;
    static constexpr ::std::uintptr_t kRva_CNPGFLLNLNK = 0xFDAB790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EyeBloomData_TypeDefinitionIndex = 50004u;
#pragma pack(push, 1)
class EyeBloomData : public ::Il2CppObject {
public:
    ::System::Boolean EnableEyeBloomIntensity; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single EyeBloomIntensity; // 0x14
    ::System::Boolean EnableEyeEffectProcs; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single EyeEffectProcs; // 0x1C
    ::System::Boolean EnableEyeEffectColor; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Color EyeEffectColor; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOMMFKKBLAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOMMFKKBLAE { static constexpr ::std::uintptr_t rva = 0xFDAB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMMFKKBLAE"; using Fn = Fn_DOMMFKKBLAE; };
    ::System::Boolean DOMMFKKBLAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_DOMMFKKBLAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_DOMMFKKBLAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPGTools::Timeline::EyeBloomData* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xFDAB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPGTools::Timeline::EyeBloomData* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EyeBloomData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::RPGTools::Timeline::EyeBloomData* (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xFDAB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::RPGTools::Timeline::EyeBloomData* EGFCFCBHJJP(::RPGTools::Timeline::EyeBloomData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_EGFCFCBHJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EyeBloomData* (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOKLNMBGACJ = ::RPGTools::Timeline::EyeBloomData* (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*);
    struct Hook_NOKLNMBGACJ { static constexpr ::std::uintptr_t rva = 0xFDAB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKLNMBGACJ"; using Fn = Fn_NOKLNMBGACJ; };
    ::RPGTools::Timeline::EyeBloomData* NOKLNMBGACJ(::RPGTools::Timeline::EyeBloomData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_NOKLNMBGACJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EyeBloomData* (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_NOKLNMBGACJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPBLGMCAFD = ::RPGTools::Timeline::EyeBloomData* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NMPBLGMCAFD { static constexpr ::std::uintptr_t rva = 0xFDAB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPBLGMCAFD"; using Fn = Fn_NMPBLGMCAFD; };
    ::RPGTools::Timeline::EyeBloomData* NMPBLGMCAFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_NMPBLGMCAFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::EyeBloomData* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_NMPBLGMCAFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNFMOLMPDOL = ::UnityEngine::Color (*)(void*, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_NNFMOLMPDOL { static constexpr ::std::uintptr_t rva = 0xFDABAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFMOLMPDOL"; using Fn = Fn_NNFMOLMPDOL; };
    ::UnityEngine::Color NNFMOLMPDOL(::UnityEngine::Color a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_NNFMOLMPDOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_NNFMOLMPDOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNPGFLLNLNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNPGFLLNLNK { static constexpr ::std::uintptr_t rva = 0xFDAB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPGFLLNLNK"; using Fn = Fn_CNPGFLLNLNK; };
    ::System::Void CNPGFLLNLNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EYEBLOOMDATA_CNPGFLLNLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EYEBLOOMDATA_CNPGFLLNLNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EyeBloomData) == 0x38, "EyeBloomData size mismatch");
static_assert(offsetof(EyeBloomData, EnableEyeBloomIntensity) == 0x10, "EyeBloomData.EnableEyeBloomIntensity offset mismatch");
static_assert(offsetof(EyeBloomData, EyeBloomIntensity) == 0x14, "EyeBloomData.EyeBloomIntensity offset mismatch");
static_assert(offsetof(EyeBloomData, EnableEyeEffectProcs) == 0x18, "EyeBloomData.EnableEyeEffectProcs offset mismatch");
static_assert(offsetof(EyeBloomData, EyeEffectProcs) == 0x1C, "EyeBloomData.EyeEffectProcs offset mismatch");
static_assert(offsetof(EyeBloomData, EnableEyeEffectColor) == 0x20, "EyeBloomData.EnableEyeEffectColor offset mismatch");
static_assert(offsetof(EyeBloomData, EyeEffectColor) == 0x24, "EyeBloomData.EyeEffectColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
