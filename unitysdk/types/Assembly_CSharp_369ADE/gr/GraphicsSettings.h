#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_GRAPHICSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DA840)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xE3DA8C0)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xE3DA920)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_ISUSERSAVE_OFFSET UNITYSDK_OFFSET(0xE3DA990)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_ISUSERSAVE_OFFSET UNITYSDK_OFFSET(0xE3DA9F0)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xE3DAA60)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xE3DAB20)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xE3DABE0)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_MODEL_OFFSET UNITYSDK_OFFSET(0xE3DACC0)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_PCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xE3DAD80)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_PCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xE3DAE40)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_CUSTOMHORIZONTALINDENT_OFFSET UNITYSDK_OFFSET(0xE3DAF00)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_CUSTOMHORIZONTALINDENT_OFFSET UNITYSDK_OFFSET(0xE3DAFA0)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_MAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB040)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_MAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB0D0)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_PAPERWHITE_OFFSET UNITYSDK_OFFSET(0xE3DB180)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_PAPERWHITE_OFFSET UNITYSDK_OFFSET(0xE3DB210)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB2C0)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB340)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB3F0)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB470)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB520)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0xE3DB5A0)
#define RPG_CLIENT_GRAPHICSSETTINGS_GET_ENABLEPSOSHADERWARMUP_OFFSET UNITYSDK_OFFSET(0xE3DB650)
#define RPG_CLIENT_GRAPHICSSETTINGS_SET_ENABLEPSOSHADERWARMUP_OFFSET UNITYSDK_OFFSET(0xE3DB6D0)

namespace RPG::Client {
namespace offsets {
struct GraphicsSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DA840u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xE3DA8C0u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xE3DA920u;
    static constexpr ::std::uintptr_t kRva_get_IsUserSave = 0xE3DA990u;
    static constexpr ::std::uintptr_t kRva_set_IsUserSave = 0xE3DA9F0u;
    static constexpr ::std::uintptr_t kRva_get_GraphicsQuality = 0xE3DAA60u;
    static constexpr ::std::uintptr_t kRva_set_GraphicsQuality = 0xE3DAB20u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xE3DABE0u;
    static constexpr ::std::uintptr_t kRva_set_Model = 0xE3DACC0u;
    static constexpr ::std::uintptr_t kRva_get_PCResolution = 0xE3DAD80u;
    static constexpr ::std::uintptr_t kRva_set_PCResolution = 0xE3DAE40u;
    static constexpr ::std::uintptr_t kRva_get_CustomHorizontalIndent = 0xE3DAF00u;
    static constexpr ::std::uintptr_t kRva_set_CustomHorizontalIndent = 0xE3DAFA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLuminance = 0xE3DB040u;
    static constexpr ::std::uintptr_t kRva_set_MaxLuminance = 0xE3DB0D0u;
    static constexpr ::std::uintptr_t kRva_get_PaperWhite = 0xE3DB180u;
    static constexpr ::std::uintptr_t kRva_set_PaperWhite = 0xE3DB210u;
    static constexpr ::std::uintptr_t kRva_get_SystemCalibratedMaxLuminance = 0xE3DB2C0u;
    static constexpr ::std::uintptr_t kRva_set_SystemCalibratedMaxLuminance = 0xE3DB340u;
    static constexpr ::std::uintptr_t kRva_get_SystemCalibratedFullFrameMaxLuminance = 0xE3DB3F0u;
    static constexpr ::std::uintptr_t kRva_set_SystemCalibratedFullFrameMaxLuminance = 0xE3DB470u;
    static constexpr ::std::uintptr_t kRva_get_SystemCalibratedMinLuminance = 0xE3DB520u;
    static constexpr ::std::uintptr_t kRva_set_SystemCalibratedMinLuminance = 0xE3DB5A0u;
    static constexpr ::std::uintptr_t kRva_get_EnablePsoShaderWarmup = 0xE3DB650u;
    static constexpr ::std::uintptr_t kRva_set_EnablePsoShaderWarmup = 0xE3DB6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsSettings_TypeDefinitionIndex = 61773u;
#pragma pack(push, 1)
class GraphicsSettings : public ::RPG::Client::PrefGroup {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xE3DA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xE3DA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUserSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUserSave { static constexpr ::std::uintptr_t rva = 0xE3DA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUserSave"; using Fn = Fn_get_IsUserSave; };
    ::System::Boolean get_IsUserSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_ISUSERSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_ISUSERSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUserSave = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUserSave { static constexpr ::std::uintptr_t rva = 0xE3DA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUserSave"; using Fn = Fn_set_IsUserSave; };
    ::System::Void set_IsUserSave(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_ISUSERSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_ISUSERSAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GraphicsQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphicsQuality { static constexpr ::std::uintptr_t rva = 0xE3DAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphicsQuality"; using Fn = Fn_get_GraphicsQuality; };
    ::RPG::CustomRP::Quality get_GraphicsQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_GRAPHICSQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_GRAPHICSQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GraphicsQuality = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_set_GraphicsQuality { static constexpr ::std::uintptr_t rva = 0xE3DAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GraphicsQuality"; using Fn = Fn_set_GraphicsQuality; };
    ::System::Void set_GraphicsQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_GRAPHICSQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_GRAPHICSQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::RPG::Client::RPGQualitySettingsModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xE3DABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::RPG::Client::RPGQualitySettingsModel* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGQualitySettingsModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Model = ::System::Void (*)(void*, ::RPG::Client::RPGQualitySettingsModel*, const ::MethodInfo*);
    struct Hook_set_Model { static constexpr ::std::uintptr_t rva = 0xE3DACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Model"; using Fn = Fn_set_Model; };
    ::System::Void set_Model(::RPG::Client::RPGQualitySettingsModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_MODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RPGQualitySettingsModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_MODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PCResolution = ::RPG::Client::PCResolution* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PCResolution { static constexpr ::std::uintptr_t rva = 0xE3DAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PCResolution"; using Fn = Fn_get_PCResolution; };
    ::RPG::Client::PCResolution* get_PCResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_PCRESOLUTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PCResolution* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_PCRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PCResolution = ::System::Void (*)(void*, ::RPG::Client::PCResolution*, const ::MethodInfo*);
    struct Hook_set_PCResolution { static constexpr ::std::uintptr_t rva = 0xE3DAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PCResolution"; using Fn = Fn_set_PCResolution; };
    ::System::Void set_PCResolution(::RPG::Client::PCResolution* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_PCRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PCResolution*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_PCRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomHorizontalIndent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomHorizontalIndent { static constexpr ::std::uintptr_t rva = 0xE3DAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomHorizontalIndent"; using Fn = Fn_get_CustomHorizontalIndent; };
    ::System::Single get_CustomHorizontalIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_CUSTOMHORIZONTALINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_CUSTOMHORIZONTALINDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomHorizontalIndent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CustomHorizontalIndent { static constexpr ::std::uintptr_t rva = 0xE3DAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomHorizontalIndent"; using Fn = Fn_set_CustomHorizontalIndent; };
    ::System::Void set_CustomHorizontalIndent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_CUSTOMHORIZONTALINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_CUSTOMHORIZONTALINDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLuminance"; using Fn = Fn_get_MaxLuminance; };
    ::System::Single get_MaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_MAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_MAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLuminance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLuminance"; using Fn = Fn_set_MaxLuminance; };
    ::System::Void set_MaxLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_MAXLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_MAXLUMINANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PaperWhite = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaperWhite { static constexpr ::std::uintptr_t rva = 0xE3DB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaperWhite"; using Fn = Fn_get_PaperWhite; };
    ::System::Single get_PaperWhite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_PAPERWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_PAPERWHITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PaperWhite = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PaperWhite { static constexpr ::std::uintptr_t rva = 0xE3DB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PaperWhite"; using Fn = Fn_set_PaperWhite; };
    ::System::Void set_PaperWhite(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_PAPERWHITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_PAPERWHITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemCalibratedMaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemCalibratedMaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemCalibratedMaxLuminance"; using Fn = Fn_get_SystemCalibratedMaxLuminance; };
    ::System::Single get_SystemCalibratedMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemCalibratedMaxLuminance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SystemCalibratedMaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemCalibratedMaxLuminance"; using Fn = Fn_set_SystemCalibratedMaxLuminance; };
    ::System::Void set_SystemCalibratedMaxLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMAXLUMINANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemCalibratedFullFrameMaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemCalibratedFullFrameMaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemCalibratedFullFrameMaxLuminance"; using Fn = Fn_get_SystemCalibratedFullFrameMaxLuminance; };
    ::System::Single get_SystemCalibratedFullFrameMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemCalibratedFullFrameMaxLuminance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SystemCalibratedFullFrameMaxLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemCalibratedFullFrameMaxLuminance"; using Fn = Fn_set_SystemCalibratedFullFrameMaxLuminance; };
    ::System::Void set_SystemCalibratedFullFrameMaxLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDFULLFRAMEMAXLUMINANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemCalibratedMinLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemCalibratedMinLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemCalibratedMinLuminance"; using Fn = Fn_get_SystemCalibratedMinLuminance; };
    ::System::Single get_SystemCalibratedMinLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemCalibratedMinLuminance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SystemCalibratedMinLuminance { static constexpr ::std::uintptr_t rva = 0xE3DB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemCalibratedMinLuminance"; using Fn = Fn_set_SystemCalibratedMinLuminance; };
    ::System::Void set_SystemCalibratedMinLuminance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_SYSTEMCALIBRATEDMINLUMINANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnablePsoShaderWarmup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePsoShaderWarmup { static constexpr ::std::uintptr_t rva = 0xE3DB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePsoShaderWarmup"; using Fn = Fn_get_EnablePsoShaderWarmup; };
    ::System::Boolean get_EnablePsoShaderWarmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_GET_ENABLEPSOSHADERWARMUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_GET_ENABLEPSOSHADERWARMUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePsoShaderWarmup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePsoShaderWarmup { static constexpr ::std::uintptr_t rva = 0xE3DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePsoShaderWarmup"; using Fn = Fn_set_EnablePsoShaderWarmup; };
    ::System::Void set_EnablePsoShaderWarmup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGS_SET_ENABLEPSOSHADERWARMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGS_SET_ENABLEPSOSHADERWARMUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsSettings) == 0x20, "GraphicsSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
