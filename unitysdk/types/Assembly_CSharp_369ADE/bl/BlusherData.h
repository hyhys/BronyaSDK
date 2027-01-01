#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_BLUSHERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6A1C0)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_DOMMFKKBLAE_OFFSET UNITYSDK_OFFSET(0xFD6A060)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xFD6A0E0)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xFD6A1D0)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_NOKLNMBGACJ_OFFSET UNITYSDK_OFFSET(0xFD6A450)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_NMPBLGMCAFD_OFFSET UNITYSDK_OFFSET(0xFD6A540)
#define RPGTOOLS_TIMELINE_BLUSHERDATA_CNPGFLLNLNK_OFFSET UNITYSDK_OFFSET(0xFD6A380)

namespace RPGTools::Timeline {
namespace offsets {
struct BlusherData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50008u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableExpressionCheekColor = 0x10u;
    static constexpr ::std::size_t kField_ExpressionCheekColor = 0x14u;
    static constexpr ::std::size_t kField_EnableExpressionMapThreshold = 0x24u;
    static constexpr ::std::size_t kField_ExpressionMapThreshold = 0x28u;
    static constexpr ::std::size_t kField_EnableExpressionSpecularIntensity = 0x2Cu;
    static constexpr ::std::size_t kField_ExpressionSpecularIntensity = 0x30u;
    static constexpr ::std::size_t kField_EnableExpressionCheekIntensity = 0x34u;
    static constexpr ::std::size_t kField_ExpressionCheekIntensity = 0x38u;
    static constexpr ::std::size_t kField_EnableExpressionShyColor = 0x3Cu;
    static constexpr ::std::size_t kField_ExpressionShyColor = 0x40u;
    static constexpr ::std::size_t kField_EnableExpressionShyIntensity = 0x50u;
    static constexpr ::std::size_t kField_ExpressionShyIntensity = 0x54u;
    static constexpr ::std::size_t kField_EnableExpressionShadowColor = 0x58u;
    static constexpr ::std::size_t kField_ExpressionShadowColor = 0x5Cu;
    static constexpr ::std::size_t kField_EnableExpressionShadowIntensity = 0x6Cu;
    static constexpr ::std::size_t kField_ExpressionShadowIntensity = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6A1C0u;
    static constexpr ::std::uintptr_t kRva_DOMMFKKBLAE = 0xFD6A060u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xFD6A0E0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xFD6A1D0u;
    static constexpr ::std::uintptr_t kRva_NOKLNMBGACJ = 0xFD6A450u;
    static constexpr ::std::uintptr_t kRva_NMPBLGMCAFD = 0xFD6A540u;
    static constexpr ::std::uintptr_t kRva_CNPGFLLNLNK = 0xFD6A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlusherData_TypeDefinitionIndex = 50008u;
#pragma pack(push, 1)
class BlusherData : public ::Il2CppObject {
public:
    ::System::Boolean EnableExpressionCheekColor; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Color ExpressionCheekColor; // 0x14
    ::System::Boolean EnableExpressionMapThreshold; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single ExpressionMapThreshold; // 0x28
    ::System::Boolean EnableExpressionSpecularIntensity; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single ExpressionSpecularIntensity; // 0x30
    ::System::Boolean EnableExpressionCheekIntensity; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single ExpressionCheekIntensity; // 0x38
    ::System::Boolean EnableExpressionShyColor; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Color ExpressionShyColor; // 0x40
    ::System::Boolean EnableExpressionShyIntensity; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single ExpressionShyIntensity; // 0x54
    ::System::Boolean EnableExpressionShadowColor; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Color ExpressionShadowColor; // 0x5C
    ::System::Boolean EnableExpressionShadowIntensity; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single ExpressionShadowIntensity; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOMMFKKBLAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOMMFKKBLAE { static constexpr ::std::uintptr_t rva = 0xFD6A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMMFKKBLAE"; using Fn = Fn_DOMMFKKBLAE; };
    ::System::Boolean DOMMFKKBLAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_DOMMFKKBLAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_DOMMFKKBLAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPGTools::Timeline::BlusherData* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xFD6A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPGTools::Timeline::BlusherData* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BlusherData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::RPGTools::Timeline::BlusherData* (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xFD6A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::RPGTools::Timeline::BlusherData* EGFCFCBHJJP(::RPGTools::Timeline::BlusherData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_EGFCFCBHJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BlusherData* (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOKLNMBGACJ = ::RPGTools::Timeline::BlusherData* (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*);
    struct Hook_NOKLNMBGACJ { static constexpr ::std::uintptr_t rva = 0xFD6A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKLNMBGACJ"; using Fn = Fn_NOKLNMBGACJ; };
    ::RPGTools::Timeline::BlusherData* NOKLNMBGACJ(::RPGTools::Timeline::BlusherData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_NOKLNMBGACJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BlusherData* (*)(void*, ::RPGTools::Timeline::BlusherData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_NOKLNMBGACJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPBLGMCAFD = ::RPGTools::Timeline::BlusherData* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NMPBLGMCAFD { static constexpr ::std::uintptr_t rva = 0xFD6A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPBLGMCAFD"; using Fn = Fn_NMPBLGMCAFD; };
    ::RPGTools::Timeline::BlusherData* NMPBLGMCAFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_NMPBLGMCAFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::BlusherData* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_NMPBLGMCAFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNPGFLLNLNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNPGFLLNLNK { static constexpr ::std::uintptr_t rva = 0xFD6A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPGFLLNLNK"; using Fn = Fn_CNPGFLLNLNK; };
    ::System::Void CNPGFLLNLNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BLUSHERDATA_CNPGFLLNLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BLUSHERDATA_CNPGFLLNLNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlusherData) == 0x78, "BlusherData size mismatch");
static_assert(offsetof(BlusherData, EnableExpressionCheekColor) == 0x10, "BlusherData.EnableExpressionCheekColor offset mismatch");
static_assert(offsetof(BlusherData, ExpressionCheekColor) == 0x14, "BlusherData.ExpressionCheekColor offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionMapThreshold) == 0x24, "BlusherData.EnableExpressionMapThreshold offset mismatch");
static_assert(offsetof(BlusherData, ExpressionMapThreshold) == 0x28, "BlusherData.ExpressionMapThreshold offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionSpecularIntensity) == 0x2C, "BlusherData.EnableExpressionSpecularIntensity offset mismatch");
static_assert(offsetof(BlusherData, ExpressionSpecularIntensity) == 0x30, "BlusherData.ExpressionSpecularIntensity offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionCheekIntensity) == 0x34, "BlusherData.EnableExpressionCheekIntensity offset mismatch");
static_assert(offsetof(BlusherData, ExpressionCheekIntensity) == 0x38, "BlusherData.ExpressionCheekIntensity offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionShyColor) == 0x3C, "BlusherData.EnableExpressionShyColor offset mismatch");
static_assert(offsetof(BlusherData, ExpressionShyColor) == 0x40, "BlusherData.ExpressionShyColor offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionShyIntensity) == 0x50, "BlusherData.EnableExpressionShyIntensity offset mismatch");
static_assert(offsetof(BlusherData, ExpressionShyIntensity) == 0x54, "BlusherData.ExpressionShyIntensity offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionShadowColor) == 0x58, "BlusherData.EnableExpressionShadowColor offset mismatch");
static_assert(offsetof(BlusherData, ExpressionShadowColor) == 0x5C, "BlusherData.ExpressionShadowColor offset mismatch");
static_assert(offsetof(BlusherData, EnableExpressionShadowIntensity) == 0x6C, "BlusherData.EnableExpressionShadowIntensity offset mismatch");
static_assert(offsetof(BlusherData, ExpressionShadowIntensity) == 0x70, "BlusherData.ExpressionShadowIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
