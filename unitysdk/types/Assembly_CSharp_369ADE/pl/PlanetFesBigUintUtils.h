#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESBIGUINTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF94790)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xEF91D30)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0xEF92710)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xEF92790)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET_2 UNITYSDK_OFFSET(0xEF89260)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEFROMPLANETFESBIGINT_OFFSET UNITYSDK_OFFSET(0xEF88B10)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_UNITTYPETOUINT_OFFSET UNITYSDK_OFFSET(0xEF92890)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_UINTTOUNITTYPE_OFFSET UNITYSDK_OFFSET(0xEF928D0)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEBIGINTEGERFROMPLANETFESBIGINTSTR_OFFSET UNITYSDK_OFFSET(0xEF92910)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEMAXUNITTYPE_OFFSET UNITYSDK_OFFSET(0xEF92B80)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEBYUNITTYPE_OFFSET UNITYSDK_OFFSET(0xEF931D0)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMAT_OFFSET UNITYSDK_OFFSET(0xEF93420)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETDIGITCOUNT_OFFSET UNITYSDK_OFFSET(0xEF93900)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMATWITHMINEFFECTIVEDIGITS_OFFSET UNITYSDK_OFFSET(0xEF93980)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETINTEGERDIGITCOUNT_OFFSET UNITYSDK_OFFSET(0xEF93B10)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETROUGHPROPORTION_OFFSET UNITYSDK_OFFSET(0xEF93D60)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_GETPOWEROFTEN_OFFSET UNITYSDK_OFFSET(0xEF94330)
#define RPG_CLIENT_PLANETFESBIGUINTUTILS_ROUGHLERP_OFFSET UNITYSDK_OFFSET(0xEF94490)

namespace RPG::Client {
namespace offsets {
struct PlanetFesBigUintUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69596u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LUT = 0x3D450u;
    static constexpr ::std::uint32_t kStatic_m_RoughRatio = 0x3D458u;
    static constexpr ::std::uint32_t kStatic_m_ExpMultiplier = 0xE4A0u;
    static constexpr ::std::uint32_t kStatic__fRoughRatio = 0xE4A4u;
    static constexpr ::std::uint32_t kStatic_m_RoughLerpRatio = 0xE4A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF94790u;
    static constexpr ::std::uintptr_t kRva_DeSerialize = 0xEF91D30u;
    static constexpr ::std::uintptr_t kRva_ToBigInteger = 0xEF92710u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xEF92790u;
    static constexpr ::std::uintptr_t kRva_ToBigInteger_2 = 0xEF89260u;
    static constexpr ::std::uintptr_t kRva_CreateFromPlanetFesBigInt = 0xEF88B10u;
    static constexpr ::std::uintptr_t kRva_UnitTypeToUint = 0xEF92890u;
    static constexpr ::std::uintptr_t kRva_UintToUnitType = 0xEF928D0u;
    static constexpr ::std::uintptr_t kRva_CreateBigIntegerFromPlanetFesBigIntStr = 0xEF92910u;
    static constexpr ::std::uintptr_t kRva_GetValueMaxUnitType = 0xEF92B80u;
    static constexpr ::std::uintptr_t kRva_GetValueByUnitType = 0xEF931D0u;
    static constexpr ::std::uintptr_t kRva_Format = 0xEF93420u;
    static constexpr ::std::uintptr_t kRva_m_GetDigitCount = 0xEF93900u;
    static constexpr ::std::uintptr_t kRva_m_FormatWithMinEffectiveDigits = 0xEF93980u;
    static constexpr ::std::uintptr_t kRva_m_GetIntegerDigitCount = 0xEF93B10u;
    static constexpr ::std::uintptr_t kRva_GetRoughProportion = 0xEF93D60u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerOfTen = 0xEF94330u;
    static constexpr ::std::uintptr_t kRva_RoughLerp = 0xEF94490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBigUintUtils_TypeDefinitionIndex = 69596u;
#pragma pack(push, 1)
class PlanetFesBigUintUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::PlanetFesUnitType, ::System::Numerics::BigInteger>** StaticGet_m_LUT() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PlanetFesUnitType, ::System::Numerics::BigInteger>**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBigUintUtils_TypeDefinitionIndex, 0x3D450u));
    }
    [[nodiscard]] static ::System::Numerics::BigInteger* StaticGet_m_RoughRatio() noexcept {
        return reinterpret_cast<::System::Numerics::BigInteger*>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBigUintUtils_TypeDefinitionIndex, 0x3D458u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ExpMultiplier() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBigUintUtils_TypeDefinitionIndex, 0xE4A0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet__fRoughRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBigUintUtils_TypeDefinitionIndex, 0xE4A4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_RoughLerpRatio() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBigUintUtils_TypeDefinitionIndex, 0xE4A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF94790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DeSerialize = ::System::Numerics::BigInteger (*)(::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_DeSerialize { static constexpr ::std::uintptr_t rva = 0xEF91D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeSerialize"; using Fn = Fn_DeSerialize; };
    static ::System::Numerics::BigInteger DeSerialize(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBigInteger = ::System::Numerics::BigInteger (*)(::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_ToBigInteger { static constexpr ::std::uintptr_t rva = 0xEF92710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBigInteger"; using Fn = Fn_ToBigInteger; };
    static ::System::Numerics::BigInteger ToBigInteger(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Serialize = ::NCFKHDIKCNI* (*)(::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xEF92790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::NCFKHDIKCNI* Serialize(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBigInteger_2 = ::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesBigInt*, const ::MethodInfo*);
    struct Hook_ToBigInteger_2 { static constexpr ::std::uintptr_t rva = 0xEF89260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBigInteger"; using Fn = Fn_ToBigInteger_2; };
    static ::System::Numerics::BigInteger ToBigInteger_2(::RPG::GameCore::PlanetFesBigInt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesBigInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_TOBIGINTEGER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromPlanetFesBigInt = ::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesBigInt*, const ::MethodInfo*);
    struct Hook_CreateFromPlanetFesBigInt { static constexpr ::std::uintptr_t rva = 0xEF88B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromPlanetFesBigInt"; using Fn = Fn_CreateFromPlanetFesBigInt; };
    static ::System::Numerics::BigInteger CreateFromPlanetFesBigInt(::RPG::GameCore::PlanetFesBigInt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEFROMPLANETFESBIGINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesBigInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEFROMPLANETFESBIGINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnitTypeToUint = ::System::UInt32 (*)(::RPG::GameCore::PlanetFesUnitType, const ::MethodInfo*);
    struct Hook_UnitTypeToUint { static constexpr ::std::uintptr_t rva = 0xEF92890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnitTypeToUint"; using Fn = Fn_UnitTypeToUint; };
    static ::System::UInt32 UnitTypeToUint(::RPG::GameCore::PlanetFesUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_UNITTYPETOUINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::PlanetFesUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_UNITTYPETOUINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UintToUnitType = ::RPG::GameCore::PlanetFesUnitType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_UintToUnitType { static constexpr ::std::uintptr_t rva = 0xEF928D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UintToUnitType"; using Fn = Fn_UintToUnitType; };
    static ::RPG::GameCore::PlanetFesUnitType UintToUnitType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_UINTTOUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesUnitType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_UINTTOUNITTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBigIntegerFromPlanetFesBigIntStr = ::System::Numerics::BigInteger (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateBigIntegerFromPlanetFesBigIntStr { static constexpr ::std::uintptr_t rva = 0xEF92910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBigIntegerFromPlanetFesBigIntStr"; using Fn = Fn_CreateBigIntegerFromPlanetFesBigIntStr; };
    static ::System::Numerics::BigInteger CreateBigIntegerFromPlanetFesBigIntStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEBIGINTEGERFROMPLANETFESBIGINTSTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_CREATEBIGINTEGERFROMPLANETFESBIGINTSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValueMaxUnitType = ::RPG::GameCore::PlanetFesUnitType (*)(::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_GetValueMaxUnitType { static constexpr ::std::uintptr_t rva = 0xEF92B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueMaxUnitType"; using Fn = Fn_GetValueMaxUnitType; };
    static ::RPG::GameCore::PlanetFesUnitType GetValueMaxUnitType(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEMAXUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesUnitType (*)(::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEMAXUNITTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValueByUnitType = ::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesUnitType, const ::MethodInfo*);
    struct Hook_GetValueByUnitType { static constexpr ::std::uintptr_t rva = 0xEF931D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueByUnitType"; using Fn = Fn_GetValueByUnitType; };
    static ::System::Numerics::BigInteger GetValueByUnitType(::RPG::GameCore::PlanetFesUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEBYUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::RPG::GameCore::PlanetFesUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETVALUEBYUNITTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0xEF93420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::Numerics::BigInteger a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetDigitCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetDigitCount { static constexpr ::std::uintptr_t rva = 0xEF93900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDigitCount"; using Fn = Fn_m_GetDigitCount; };
    static ::System::Int32 m_GetDigitCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETDIGITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETDIGITCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FormatWithMinEffectiveDigits = ::System::String* (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FormatWithMinEffectiveDigits { static constexpr ::std::uintptr_t rva = 0xEF93980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormatWithMinEffectiveDigits"; using Fn = Fn_m_FormatWithMinEffectiveDigits; };
    static ::System::String* m_FormatWithMinEffectiveDigits(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMATWITHMINEFFECTIVEDIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_FORMATWITHMINEFFECTIVEDIGITS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetIntegerDigitCount = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_GetIntegerDigitCount { static constexpr ::std::uintptr_t rva = 0xEF93B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIntegerDigitCount"; using Fn = Fn_m_GetIntegerDigitCount; };
    static ::System::Int32 m_GetIntegerDigitCount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETINTEGERDIGITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETINTEGERDIGITCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoughProportion = ::System::Single (*)(::System::Numerics::BigInteger, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_GetRoughProportion { static constexpr ::std::uintptr_t rva = 0xEF93D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoughProportion"; using Fn = Fn_GetRoughProportion; };
    static ::System::Single GetRoughProportion(::System::Numerics::BigInteger a1, ::System::Numerics::BigInteger a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETROUGHPROPORTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Numerics::BigInteger, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETROUGHPROPORTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetPowerOfTen = ::System::Int32 (*)(::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_m_GetPowerOfTen { static constexpr ::std::uintptr_t rva = 0xEF94330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPowerOfTen"; using Fn = Fn_m_GetPowerOfTen; };
    static ::System::Int32 m_GetPowerOfTen(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_GETPOWEROFTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_GETPOWEROFTEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoughLerp = ::System::Numerics::BigInteger (*)(::System::Numerics::BigInteger, ::System::Numerics::BigInteger, ::System::Single, const ::MethodInfo*);
    struct Hook_RoughLerp { static constexpr ::std::uintptr_t rva = 0xEF94490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoughLerp"; using Fn = Fn_RoughLerp; };
    static ::System::Numerics::BigInteger RoughLerp(::System::Numerics::BigInteger a1, ::System::Numerics::BigInteger a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBIGUINTUTILS_ROUGHLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::System::Numerics::BigInteger, ::System::Numerics::BigInteger, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBIGUINTUTILS_ROUGHLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBigUintUtils) == 0x10, "PlanetFesBigUintUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
