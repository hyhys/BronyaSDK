#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEDECREMENTAISACMODULATIONKEY_OFFSET UNITYSDK_OFFSET(0x10C0)
#define CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEINCREMENTAISACMODULATIONKEY_OFFSET UNITYSDK_OFFSET(0x3086FE0)

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactAisacModulationParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__enableDecrementAisacModulationKey = 0x0u;
    static constexpr ::std::size_t kField_decrementAisacModulationKey = 0x4u;
    static constexpr ::std::size_t kField__enableIncrementAisacModulationKey = 0x8u;
    static constexpr ::std::size_t kField_incrementAisacModulationKey = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_enableDecrementAisacModulationKey = 0x10C0u;
    static constexpr ::std::uintptr_t kRva_get_enableIncrementAisacModulationKey = 0x3086FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactAisacModulationParameter_TypeDefinitionIndex = 41625u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactAisacModulationParameter {
    ::System::Int32 _enableDecrementAisacModulationKey; // 0x0
    ::System::UInt32 decrementAisacModulationKey; // 0x4
    ::System::Int32 _enableIncrementAisacModulationKey; // 0x8
    ::System::UInt32 incrementAisacModulationKey; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_enableDecrementAisacModulationKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableDecrementAisacModulationKey { static constexpr ::std::uintptr_t rva = 0x10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableDecrementAisacModulationKey"; using Fn = Fn_get_enableDecrementAisacModulationKey; };
    ::System::Boolean get_enableDecrementAisacModulationKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEDECREMENTAISACMODULATIONKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEDECREMENTAISACMODULATIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableIncrementAisacModulationKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableIncrementAisacModulationKey { static constexpr ::std::uintptr_t rva = 0x3086FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableIncrementAisacModulationKey"; using Fn = Fn_get_enableIncrementAisacModulationKey; };
    ::System::Boolean get_enableIncrementAisacModulationKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEINCREMENTAISACMODULATIONKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_REACTAISACMODULATIONPARAMETER_GET_ENABLEINCREMENTAISACMODULATIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactAisacModulationParameter) == 0x10, "CriAtomExCategory__ReactAisacModulationParameter size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactAisacModulationParameter, _enableDecrementAisacModulationKey) == 0x0, "CriAtomExCategory__ReactAisacModulationParameter._enableDecrementAisacModulationKey offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactAisacModulationParameter, decrementAisacModulationKey) == 0x4, "CriAtomExCategory__ReactAisacModulationParameter.decrementAisacModulationKey offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactAisacModulationParameter, _enableIncrementAisacModulationKey) == 0x8, "CriAtomExCategory__ReactAisacModulationParameter._enableIncrementAisacModulationKey offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactAisacModulationParameter, incrementAisacModulationKey) == 0xC, "CriAtomExCategory__ReactAisacModulationParameter.incrementAisacModulationKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
