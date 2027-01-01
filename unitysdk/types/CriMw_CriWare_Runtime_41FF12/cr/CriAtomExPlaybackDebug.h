#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExPlayback.h"

#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E31C20)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_2 UNITYSDK_OFFSET(0x17E31D40)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_3 UNITYSDK_OFFSET(0x17E31E60)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E31F80)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E320A0)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERFLOAT32_OFFSET UNITYSDK_OFFSET(0x17E31CB0)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERUINT32_OFFSET UNITYSDK_OFFSET(0x17E31DD0)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERSINT32_OFFSET UNITYSDK_OFFSET(0x17E31EF0)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYID_OFFSET UNITYSDK_OFFSET(0x17E32010)
#define CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E32150)

namespace CriWare {
namespace offsets {
struct CriAtomExPlaybackDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41827u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetParameter = 0x17E31C20u;
    static constexpr ::std::uintptr_t kRva_GetParameter_2 = 0x17E31D40u;
    static constexpr ::std::uintptr_t kRva_GetParameter_3 = 0x17E31E60u;
    static constexpr ::std::uintptr_t kRva_GetAisacControl = 0x17E31F80u;
    static constexpr ::std::uintptr_t kRva_GetAisacControl_2 = 0x17E320A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetParameterFloat32 = 0x17E31CB0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetParameterUint32 = 0x17E31DD0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetParameterSint32 = 0x17E31EF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetAisacControlById = 0x17E32010u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetAisacControlByName = 0x17E32150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlaybackDebug_TypeDefinitionIndex = 41827u;
#pragma pack(push, 1)
class CriAtomExPlaybackDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetParameter = ::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetParameter { static constexpr ::std::uintptr_t rva = 0x17E31C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter; };
    static ::System::Boolean GetParameter(::CriWare::CriAtomExPlayback a1, ::CriWare::CriAtomEx__Parameter a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParameter_2 = ::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetParameter_2 { static constexpr ::std::uintptr_t rva = 0x17E31D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter_2; };
    static ::System::Boolean GetParameter_2(::CriWare::CriAtomExPlayback a1, ::CriWare::CriAtomEx__Parameter a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParameter_3 = ::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParameter_3 { static constexpr ::std::uintptr_t rva = 0x17E31E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter_3; };
    static ::System::Boolean GetParameter_3(::CriWare::CriAtomExPlayback a1, ::CriWare::CriAtomEx__Parameter a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::CriWare::CriAtomEx__Parameter, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETPARAMETER_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAisacControl = ::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::System::UInt32, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetAisacControl { static constexpr ::std::uintptr_t rva = 0x17E31F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAisacControl"; using Fn = Fn_GetAisacControl; };
    static ::System::Boolean GetAisacControl(::CriWare::CriAtomExPlayback a1, ::System::UInt32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::System::UInt32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAisacControl_2 = ::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAisacControl"; using Fn = Fn_GetAisacControl_2; };
    static ::System::Boolean GetAisacControl_2(::CriWare::CriAtomExPlayback a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExPlayback, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_GETAISACCONTROL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetParameterFloat32 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetParameterFloat32 { static constexpr ::std::uintptr_t rva = 0x17E31CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetParameterFloat32"; using Fn = Fn_criAtomExPlayback_GetParameterFloat32; };
    static ::System::Int32 criAtomExPlayback_GetParameterFloat32(::System::UInt32 a1, ::System::Int32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERFLOAT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERFLOAT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetParameterUint32 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetParameterUint32 { static constexpr ::std::uintptr_t rva = 0x17E31DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetParameterUint32"; using Fn = Fn_criAtomExPlayback_GetParameterUint32; };
    static ::System::Int32 criAtomExPlayback_GetParameterUint32(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERUINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetParameterSint32 = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetParameterSint32 { static constexpr ::std::uintptr_t rva = 0x17E31EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetParameterSint32"; using Fn = Fn_criAtomExPlayback_GetParameterSint32; };
    static ::System::Int32 criAtomExPlayback_GetParameterSint32(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERSINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETPARAMETERSINT32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetAisacControlById = ::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::System::Single*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetAisacControlById { static constexpr ::std::uintptr_t rva = 0x17E32010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetAisacControlById"; using Fn = Fn_criAtomExPlayback_GetAisacControlById; };
    static ::System::Int32 criAtomExPlayback_GetAisacControlById(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::UInt32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetAisacControlByName = ::System::Int32 (*)(::System::UInt32, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetAisacControlByName { static constexpr ::std::uintptr_t rva = 0x17E32150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetAisacControlByName"; using Fn = Fn_criAtomExPlayback_GetAisacControlByName; };
    static ::System::Int32 criAtomExPlayback_GetAisacControlByName(::System::UInt32 a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACKDEBUG_CRIATOMEXPLAYBACK_GETAISACCONTROLBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlaybackDebug) == 0x10, "CriAtomExPlaybackDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
