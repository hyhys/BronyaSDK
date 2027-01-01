#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_HDROUTPUTSETTINGS_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0x2159B7D0)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x2159B7F0)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_MAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B820)
#define UNITYENGINE_HDROUTPUTSETTINGS_SET_MAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B840)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_MINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B860)
#define UNITYENGINE_HDROUTPUTSETTINGS_SET_MINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B880)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_PAPERWHITE_OFFSET UNITYSDK_OFFSET(0x2159B8A0)
#define UNITYENGINE_HDROUTPUTSETTINGS_SET_PAPERWHITE_OFFSET UNITYSDK_OFFSET(0x2159B8C0)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_USENATIVEBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x2159B8E0)
#define UNITYENGINE_HDROUTPUTSETTINGS_SET_USENATIVEBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x2159B900)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B920)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B940)
#define UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B960)
#define UNITYENGINE_HDROUTPUTSETTINGS_REQUESTENABLEHDR_OFFSET UNITYSDK_OFFSET(0x2159B980)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B830)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B870)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETPAPERWHITEINNITS_OFFSET UNITYSDK_OFFSET(0x2159B8B0)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYACTIVE_OFFSET UNITYSDK_OFFSET(0x2159B810)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETUSENATIVEBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x2159B8F0)
#define UNITYENGINE_HDROUTPUTSETTINGS_SETHDRDISPLAYACTIVE_OFFSET UNITYSDK_OFFSET(0x2159B990)
#define UNITYENGINE_HDROUTPUTSETTINGS_SETMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B850)
#define UNITYENGINE_HDROUTPUTSETTINGS_SETMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B890)
#define UNITYENGINE_HDROUTPUTSETTINGS_SETPAPERWHITEINNITS_OFFSET UNITYSDK_OFFSET(0x2159B8D0)
#define UNITYENGINE_HDROUTPUTSETTINGS_SETUSENATIVEBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x2159B910)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYAVAILABLE_OFFSET UNITYSDK_OFFSET(0x2159B7E0)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B930)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B950)
#define UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x2159B970)

namespace UnityEngine {
namespace offsets {
struct HDROutputSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_debugFakeHDRActive = 0x3010u;
    static constexpr ::std::uintptr_t kRva_get_available = 0x2159B7D0u;
    static constexpr ::std::uintptr_t kRva_get_active = 0x2159B7F0u;
    static constexpr ::std::uintptr_t kRva_get_maxLuminance = 0x2159B820u;
    static constexpr ::std::uintptr_t kRva_set_maxLuminance = 0x2159B840u;
    static constexpr ::std::uintptr_t kRva_get_minLuminance = 0x2159B860u;
    static constexpr ::std::uintptr_t kRva_set_minLuminance = 0x2159B880u;
    static constexpr ::std::uintptr_t kRva_get_paperWhite = 0x2159B8A0u;
    static constexpr ::std::uintptr_t kRva_set_paperWhite = 0x2159B8C0u;
    static constexpr ::std::uintptr_t kRva_get_useNativeBackbuffer = 0x2159B8E0u;
    static constexpr ::std::uintptr_t kRva_set_useNativeBackbuffer = 0x2159B900u;
    static constexpr ::std::uintptr_t kRva_get_systemCalibratedMaxLuminance = 0x2159B920u;
    static constexpr ::std::uintptr_t kRva_get_systemCalibratedFullFrameMaxLuminance = 0x2159B940u;
    static constexpr ::std::uintptr_t kRva_get_systemCalibratedMinLuminance = 0x2159B960u;
    static constexpr ::std::uintptr_t kRva_RequestEnableHDR = 0x2159B980u;
    static constexpr ::std::uintptr_t kRva_GetMaxLuminance = 0x2159B830u;
    static constexpr ::std::uintptr_t kRva_GetMinLuminance = 0x2159B870u;
    static constexpr ::std::uintptr_t kRva_GetPaperWhiteInNits = 0x2159B8B0u;
    static constexpr ::std::uintptr_t kRva_GetHDRDisplayActive = 0x2159B810u;
    static constexpr ::std::uintptr_t kRva_GetUseNativeBackbuffer = 0x2159B8F0u;
    static constexpr ::std::uintptr_t kRva_SetHDRDisplayActive = 0x2159B990u;
    static constexpr ::std::uintptr_t kRva_SetMaxLuminance = 0x2159B850u;
    static constexpr ::std::uintptr_t kRva_SetMinLuminance = 0x2159B890u;
    static constexpr ::std::uintptr_t kRva_SetPaperWhiteInNits = 0x2159B8D0u;
    static constexpr ::std::uintptr_t kRva_SetUseNativeBackbuffer = 0x2159B910u;
    static constexpr ::std::uintptr_t kRva_GetHDRDisplayAvailable = 0x2159B7E0u;
    static constexpr ::std::uintptr_t kRva_GetSystemCalibratedMaxLuminance = 0x2159B930u;
    static constexpr ::std::uintptr_t kRva_GetSystemCalibratedFullFrameMaxLuminance = 0x2159B950u;
    static constexpr ::std::uintptr_t kRva_GetSystemCalibratedMinLuminance = 0x2159B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDROutputSettings_TypeDefinitionIndex = 4130u;
#pragma pack(push, 1)
class HDROutputSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_debugFakeHDRActive() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HDROutputSettings_TypeDefinitionIndex, 0x3010u));
    }
    using Fn_get_available = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_available { static constexpr ::std::uintptr_t rva = 0x2159B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_available"; using Fn = Fn_get_available; };
    static ::System::Boolean get_available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_AVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_active = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_active { static constexpr ::std::uintptr_t rva = 0x2159B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_active"; using Fn = Fn_get_active; };
    static ::System::Boolean get_active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_ACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_maxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxLuminance"; using Fn = Fn_get_maxLuminance; };
    static ::System::Single get_maxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_MAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_MAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_maxLuminance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_maxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxLuminance"; using Fn = Fn_set_maxLuminance; };
    static ::System::Void set_maxLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SET_MAXLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SET_MAXLUMINANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_minLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_minLuminance { static constexpr ::std::uintptr_t rva = 0x2159B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minLuminance"; using Fn = Fn_get_minLuminance; };
    static ::System::Single get_minLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_MINLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_MINLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_minLuminance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_minLuminance { static constexpr ::std::uintptr_t rva = 0x2159B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minLuminance"; using Fn = Fn_set_minLuminance; };
    static ::System::Void set_minLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SET_MINLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SET_MINLUMINANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_paperWhite = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_paperWhite { static constexpr ::std::uintptr_t rva = 0x2159B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_paperWhite"; using Fn = Fn_get_paperWhite; };
    static ::System::Single get_paperWhite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_PAPERWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_PAPERWHITE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_paperWhite = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_paperWhite { static constexpr ::std::uintptr_t rva = 0x2159B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_paperWhite"; using Fn = Fn_set_paperWhite; };
    static ::System::Void set_paperWhite(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SET_PAPERWHITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SET_PAPERWHITE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_useNativeBackbuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_useNativeBackbuffer { static constexpr ::std::uintptr_t rva = 0x2159B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useNativeBackbuffer"; using Fn = Fn_get_useNativeBackbuffer; };
    static ::System::Boolean get_useNativeBackbuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_USENATIVEBACKBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_USENATIVEBACKBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_useNativeBackbuffer = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useNativeBackbuffer { static constexpr ::std::uintptr_t rva = 0x2159B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useNativeBackbuffer"; using Fn = Fn_set_useNativeBackbuffer; };
    static ::System::Void set_useNativeBackbuffer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SET_USENATIVEBACKBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SET_USENATIVEBACKBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_systemCalibratedMaxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_systemCalibratedMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemCalibratedMaxLuminance"; using Fn = Fn_get_systemCalibratedMaxLuminance; };
    static ::System::Single get_systemCalibratedMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_systemCalibratedFullFrameMaxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_systemCalibratedFullFrameMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemCalibratedFullFrameMaxLuminance"; using Fn = Fn_get_systemCalibratedFullFrameMaxLuminance; };
    static ::System::Single get_systemCalibratedFullFrameMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_systemCalibratedMinLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_systemCalibratedMinLuminance { static constexpr ::std::uintptr_t rva = 0x2159B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemCalibratedMinLuminance"; using Fn = Fn_get_systemCalibratedMinLuminance; };
    static ::System::Single get_systemCalibratedMinLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequestEnableHDR = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestEnableHDR { static constexpr ::std::uintptr_t rva = 0x2159B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestEnableHDR"; using Fn = Fn_RequestEnableHDR; };
    static ::System::Void RequestEnableHDR(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_REQUESTENABLEHDR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_REQUESTENABLEHDR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxLuminance"; using Fn = Fn_GetMaxLuminance; };
    static ::System::Single GetMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETMAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMinLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMinLuminance { static constexpr ::std::uintptr_t rva = 0x2159B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinLuminance"; using Fn = Fn_GetMinLuminance; };
    static ::System::Single GetMinLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETMINLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETMINLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPaperWhiteInNits = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetPaperWhiteInNits { static constexpr ::std::uintptr_t rva = 0x2159B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaperWhiteInNits"; using Fn = Fn_GetPaperWhiteInNits; };
    static ::System::Single GetPaperWhiteInNits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETPAPERWHITEINNITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETPAPERWHITEINNITS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHDRDisplayActive = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetHDRDisplayActive { static constexpr ::std::uintptr_t rva = 0x2159B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHDRDisplayActive"; using Fn = Fn_GetHDRDisplayActive; };
    static ::System::Boolean GetHDRDisplayActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUseNativeBackbuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetUseNativeBackbuffer { static constexpr ::std::uintptr_t rva = 0x2159B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUseNativeBackbuffer"; using Fn = Fn_GetUseNativeBackbuffer; };
    static ::System::Boolean GetUseNativeBackbuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETUSENATIVEBACKBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETUSENATIVEBACKBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetHDRDisplayActive = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHDRDisplayActive { static constexpr ::std::uintptr_t rva = 0x2159B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHDRDisplayActive"; using Fn = Fn_SetHDRDisplayActive; };
    static ::System::Void SetHDRDisplayActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SETHDRDISPLAYACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SETHDRDISPLAYACTIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMaxLuminance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxLuminance"; using Fn = Fn_SetMaxLuminance; };
    static ::System::Void SetMaxLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SETMAXLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SETMAXLUMINANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMinLuminance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetMinLuminance { static constexpr ::std::uintptr_t rva = 0x2159B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinLuminance"; using Fn = Fn_SetMinLuminance; };
    static ::System::Void SetMinLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SETMINLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SETMINLUMINANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPaperWhiteInNits = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetPaperWhiteInNits { static constexpr ::std::uintptr_t rva = 0x2159B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPaperWhiteInNits"; using Fn = Fn_SetPaperWhiteInNits; };
    static ::System::Void SetPaperWhiteInNits(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SETPAPERWHITEINNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SETPAPERWHITEINNITS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUseNativeBackbuffer = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseNativeBackbuffer { static constexpr ::std::uintptr_t rva = 0x2159B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseNativeBackbuffer"; using Fn = Fn_SetUseNativeBackbuffer; };
    static ::System::Void SetUseNativeBackbuffer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_SETUSENATIVEBACKBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_SETUSENATIVEBACKBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHDRDisplayAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetHDRDisplayAvailable { static constexpr ::std::uintptr_t rva = 0x2159B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHDRDisplayAvailable"; using Fn = Fn_GetHDRDisplayAvailable; };
    static ::System::Boolean GetHDRDisplayAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETHDRDISPLAYAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemCalibratedMaxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSystemCalibratedMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemCalibratedMaxLuminance"; using Fn = Fn_GetSystemCalibratedMaxLuminance; };
    static ::System::Single GetSystemCalibratedMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemCalibratedFullFrameMaxLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSystemCalibratedFullFrameMaxLuminance { static constexpr ::std::uintptr_t rva = 0x2159B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemCalibratedFullFrameMaxLuminance"; using Fn = Fn_GetSystemCalibratedFullFrameMaxLuminance; };
    static ::System::Single GetSystemCalibratedFullFrameMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemCalibratedMinLuminance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSystemCalibratedMinLuminance { static constexpr ::std::uintptr_t rva = 0x2159B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemCalibratedMinLuminance"; using Fn = Fn_GetSystemCalibratedMinLuminance; };
    static ::System::Single GetSystemCalibratedMinLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMINLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HDROUTPUTSETTINGS_GETSYSTEMCALIBRATEDMINLUMINANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDROutputSettings) == 0x10, "HDROutputSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
