#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__Randomize3dCalcType.h"

#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x3083AA0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3083AB0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3083B30)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_FOLLOWSORIGINALSOURCE_OFFSET UNITYSDK_OFFSET(0xC800)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONTYPE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER1_OFFSET UNITYSDK_OFFSET(0x3083A10)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER2_OFFSET UNITYSDK_OFFSET(0x3083A40)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER3_OFFSET UNITYSDK_OFFSET(0x3083A70)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CLEARCALCPARAMS_OFFSET UNITYSDK_OFFSET(0x3083BA0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GETPARAMBYTYPE_OFFSET UNITYSDK_OFFSET(0x3083BE0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_SETPARAMBYTYPE_OFFSET UNITYSDK_OFFSET(0x3083BF0)

namespace CriWare {
namespace offsets {
struct CriAtomEx__Randomize3dConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_followsOriginalSource = 0x0u;
    static constexpr ::std::size_t kField_calculationType = 0x4u;
    static constexpr ::std::size_t kField_calculationParameters = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3083AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3083AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3083B30u;
    static constexpr ::std::uintptr_t kRva_get_FollowsOriginalSource = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_CalculationType = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_CalculationParameter1 = 0x3083A10u;
    static constexpr ::std::uintptr_t kRva_get_CalculationParameter2 = 0x3083A40u;
    static constexpr ::std::uintptr_t kRva_get_CalculationParameter3 = 0x3083A70u;
    static constexpr ::std::uintptr_t kRva_ClearCalcParams = 0x3083BA0u;
    static constexpr ::std::uintptr_t kRva_GetParamByType = 0x3083BE0u;
    static constexpr ::std::uintptr_t kRva_SetParamByType = 0x3083BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__Randomize3dConfig_TypeDefinitionIndex = 41601u;
#pragma pack(push, 1)
struct CriAtomEx__Randomize3dConfig {
    ::System::Boolean followsOriginalSource; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::CriWare::CriAtomEx__Randomize3dCalcType calculationType; // 0x4
    ::Il2CppArray<::System::Single>* calculationParameters; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3083AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::CriWare::CriAtomEx__Randomize3dCalcType, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3083AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::CriWare::CriAtomEx__Randomize3dCalcType a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::CriWare::CriAtomEx__Randomize3dCalcType, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3083B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowsOriginalSource = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowsOriginalSource { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowsOriginalSource"; using Fn = Fn_get_FollowsOriginalSource; };
    ::System::Boolean get_FollowsOriginalSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_FOLLOWSORIGINALSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_FOLLOWSORIGINALSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalculationType = ::CriWare::CriAtomEx__Randomize3dCalcType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalculationType { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalculationType"; using Fn = Fn_get_CalculationType; };
    ::CriWare::CriAtomEx__Randomize3dCalcType get_CalculationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx__Randomize3dCalcType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalculationParameter1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalculationParameter1 { static constexpr ::std::uintptr_t rva = 0x3083A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalculationParameter1"; using Fn = Fn_get_CalculationParameter1; };
    ::System::Single get_CalculationParameter1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalculationParameter2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalculationParameter2 { static constexpr ::std::uintptr_t rva = 0x3083A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalculationParameter2"; using Fn = Fn_get_CalculationParameter2; };
    ::System::Single get_CalculationParameter2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalculationParameter3 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalculationParameter3 { static constexpr ::std::uintptr_t rva = 0x3083A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalculationParameter3"; using Fn = Fn_get_CalculationParameter3; };
    ::System::Single get_CalculationParameter3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCalcParams = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClearCalcParams { static constexpr ::std::uintptr_t rva = 0x3083BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCalcParams"; using Fn = Fn_ClearCalcParams; };
    ::System::Void ClearCalcParams(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CLEARCALCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CLEARCALCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParamByType = ::System::Boolean (*)(void*, ::CriWare::CriAtomEx__Randomize3dParamType, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetParamByType { static constexpr ::std::uintptr_t rva = 0x3083BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParamByType"; using Fn = Fn_GetParamByType; };
    ::System::Boolean GetParamByType(::CriWare::CriAtomEx__Randomize3dParamType a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GETPARAMBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomEx__Randomize3dParamType, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GETPARAMBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetParamByType = ::System::Boolean (*)(void*, ::CriWare::CriAtomEx__Randomize3dParamType, ::System::Single, const ::MethodInfo*);
    struct Hook_SetParamByType { static constexpr ::std::uintptr_t rva = 0x3083BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParamByType"; using Fn = Fn_SetParamByType; };
    ::System::Boolean SetParamByType(::CriWare::CriAtomEx__Randomize3dParamType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_SETPARAMBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomEx__Randomize3dParamType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_SETPARAMBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__Randomize3dConfig) == 0x10, "CriAtomEx__Randomize3dConfig size mismatch");
static_assert(offsetof(CriAtomEx__Randomize3dConfig, followsOriginalSource) == 0x0, "CriAtomEx__Randomize3dConfig.followsOriginalSource offset mismatch");
static_assert(offsetof(CriAtomEx__Randomize3dConfig, calculationType) == 0x4, "CriAtomEx__Randomize3dConfig.calculationType offset mismatch");
static_assert(offsetof(CriAtomEx__Randomize3dConfig, calculationParameters) == 0x8, "CriAtomEx__Randomize3dConfig.calculationParameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
