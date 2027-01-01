#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_RESOLUTIONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E9520)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF2E8660)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xF2E8820)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF2E8AC0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GETISPCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8C80)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GETFITRATIOX_OFFSET UNITYSDK_OFFSET(0xF2E8CE0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xF2E8D70)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_SETCHILDRENRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8980)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_UPDATECHILDRENRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E9200)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_ENABLESAFEAREAADAPT_OFFSET UNITYSDK_OFFSET(0xF2E92D0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_REFRESHSAFEAREARESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E9320)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GET_ISPCRESOLUTION_OFFSET UNITYSDK_OFFSET(0xF2E8940)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GET_SAFEAREARESOLUTIONSCALEX_OFFSET UNITYSDK_OFFSET(0xF2E93C0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_HKBIIBCLJHP_OFFSET UNITYSDK_OFFSET(0xF2E8E00)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_OJGKCIDIHCE_OFFSET UNITYSDK_OFFSET(0xF2E8EC0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_AFDBEPPOENP_OFFSET UNITYSDK_OFFSET(0xF2E86C0)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_BCJEMMNDJLO_OFFSET UNITYSDK_OFFSET(0xF2E8B10)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_DOCCKJFMOLE_OFFSET UNITYSDK_OFFSET(0xF2E9420)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_GGBDKBHIMEJ_OFFSET UNITYSDK_OFFSET(0xF2E9480)
#define RPG_CLIENT_RESOLUTIONCONTROLLER_NKBAJKNACBB_OFFSET UNITYSDK_OFFSET(0xF2E88F0)

namespace RPG::Client {
namespace offsets {
struct ResolutionController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76206u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCResolution = 0x18u;
    static constexpr ::std::size_t kField_PhoneResolution = 0x20u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x28u;
    static constexpr ::std::size_t kField_KGJLKNAMGHI = 0x29u;
    static constexpr ::std::size_t kField_IMLNALDHOHB = 0x2Cu;
    static constexpr ::std::size_t kField_OIHBNOEHBLE = 0x34u;
    static constexpr ::std::size_t kField_NLOAHFCDCBB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E9520u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2E8660u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xF2E8820u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF2E8AC0u;
    static constexpr ::std::uintptr_t kRva_GetIsPCResolution = 0xF2E8C80u;
    static constexpr ::std::uintptr_t kRva_GetFitRatioX = 0xF2E8CE0u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xF2E8D70u;
    static constexpr ::std::uintptr_t kRva_SetChildrenResolution = 0xF2E8980u;
    static constexpr ::std::uintptr_t kRva_UpdateChildrenResolution = 0xF2E9200u;
    static constexpr ::std::uintptr_t kRva_EnableSafeAreaAdapt = 0xF2E92D0u;
    static constexpr ::std::uintptr_t kRva_RefreshSafeAreaResolution = 0xF2E9320u;
    static constexpr ::std::uintptr_t kRva_get_IsPCResolution = 0xF2E8940u;
    static constexpr ::std::uintptr_t kRva_get_SafeAreaResolutionScaleX = 0xF2E93C0u;
    static constexpr ::std::uintptr_t kRva_HKBIIBCLJHP = 0xF2E8E00u;
    static constexpr ::std::uintptr_t kRva_OJGKCIDIHCE = 0xF2E8EC0u;
    static constexpr ::std::uintptr_t kRva_AFDBEPPOENP = 0xF2E86C0u;
    static constexpr ::std::uintptr_t kRva_BCJEMMNDJLO = 0xF2E8B10u;
    static constexpr ::std::uintptr_t kRva_DOCCKJFMOLE = 0xF2E9420u;
    static constexpr ::std::uintptr_t kRva_GGBDKBHIMEJ = 0xF2E9480u;
    static constexpr ::std::uintptr_t kRva_NKBAJKNACBB = 0xF2E88F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolutionController_TypeDefinitionIndex = 76206u;
#pragma pack(push, 1)
class ResolutionController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector2 PCResolution; // 0x18
    ::UnityEngine::Vector2 PhoneResolution; // 0x20
    ::System::Boolean EMHAACACFOM; // 0x28
    ::System::Boolean KGJLKNAMGHI; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::UnityEngine::Vector2 IMLNALDHOHB; // 0x2C
    ::System::Boolean OIHBNOEHBLE; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Vector2 NLOAHFCDCBB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2E8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xF2E8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF2E8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsPCResolution = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsPCResolution { static constexpr ::std::uintptr_t rva = 0xF2E8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPCResolution"; using Fn = Fn_GetIsPCResolution; };
    ::System::Boolean GetIsPCResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_GETISPCRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_GETISPCRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFitRatioX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetFitRatioX { static constexpr ::std::uintptr_t rva = 0xF2E8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFitRatioX"; using Fn = Fn_GetFitRatioX; };
    ::System::Single GetFitRatioX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_GETFITRATIOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_GETFITRATIOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xF2E8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChildrenResolution = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetChildrenResolution { static constexpr ::std::uintptr_t rva = 0xF2E8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildrenResolution"; using Fn = Fn_SetChildrenResolution; };
    ::System::Void SetChildrenResolution(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_SETCHILDRENRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_SETCHILDRENRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChildrenResolution = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateChildrenResolution { static constexpr ::std::uintptr_t rva = 0xF2E9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChildrenResolution"; using Fn = Fn_UpdateChildrenResolution; };
    ::System::Void UpdateChildrenResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_UPDATECHILDRENRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_UPDATECHILDRENRESOLUTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableSafeAreaAdapt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableSafeAreaAdapt { static constexpr ::std::uintptr_t rva = 0xF2E92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableSafeAreaAdapt"; using Fn = Fn_EnableSafeAreaAdapt; };
    ::System::Void EnableSafeAreaAdapt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_ENABLESAFEAREAADAPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_ENABLESAFEAREAADAPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshSafeAreaResolution = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSafeAreaResolution { static constexpr ::std::uintptr_t rva = 0xF2E9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSafeAreaResolution"; using Fn = Fn_RefreshSafeAreaResolution; };
    ::System::Void RefreshSafeAreaResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_REFRESHSAFEAREARESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_REFRESHSAFEAREARESOLUTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPCResolution = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPCResolution { static constexpr ::std::uintptr_t rva = 0xF2E8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPCResolution"; using Fn = Fn_get_IsPCResolution; };
    ::System::Boolean get_IsPCResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_GET_ISPCRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_GET_ISPCRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SafeAreaResolutionScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SafeAreaResolutionScaleX { static constexpr ::std::uintptr_t rva = 0xF2E93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SafeAreaResolutionScaleX"; using Fn = Fn_get_SafeAreaResolutionScaleX; };
    ::System::Single get_SafeAreaResolutionScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_GET_SAFEAREARESOLUTIONSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_GET_SAFEAREARESOLUTIONSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKBIIBCLJHP = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_HKBIIBCLJHP { static constexpr ::std::uintptr_t rva = 0xF2E8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBIIBCLJHP"; using Fn = Fn_HKBIIBCLJHP; };
    ::UnityEngine::Vector2 HKBIIBCLJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_HKBIIBCLJHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_HKBIIBCLJHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJGKCIDIHCE = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OJGKCIDIHCE { static constexpr ::std::uintptr_t rva = 0xF2E8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGKCIDIHCE"; using Fn = Fn_OJGKCIDIHCE; };
    ::System::Void OJGKCIDIHCE(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_OJGKCIDIHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_OJGKCIDIHCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFDBEPPOENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFDBEPPOENP { static constexpr ::std::uintptr_t rva = 0xF2E86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDBEPPOENP"; using Fn = Fn_AFDBEPPOENP; };
    ::System::Void AFDBEPPOENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_AFDBEPPOENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_AFDBEPPOENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCJEMMNDJLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCJEMMNDJLO { static constexpr ::std::uintptr_t rva = 0xF2E8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJEMMNDJLO"; using Fn = Fn_BCJEMMNDJLO; };
    ::System::Void BCJEMMNDJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_BCJEMMNDJLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_BCJEMMNDJLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCCKJFMOLE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOCCKJFMOLE { static constexpr ::std::uintptr_t rva = 0xF2E9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCCKJFMOLE"; using Fn = Fn_DOCCKJFMOLE; };
    ::System::Void DOCCKJFMOLE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_DOCCKJFMOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_DOCCKJFMOLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGBDKBHIMEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGBDKBHIMEJ { static constexpr ::std::uintptr_t rva = 0xF2E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBDKBHIMEJ"; using Fn = Fn_GGBDKBHIMEJ; };
    ::System::Void GGBDKBHIMEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_GGBDKBHIMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_GGBDKBHIMEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKBAJKNACBB = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NKBAJKNACBB { static constexpr ::std::uintptr_t rva = 0xF2E88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBAJKNACBB"; using Fn = Fn_NKBAJKNACBB; };
    ::UnityEngine::GameObject* NKBAJKNACBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESOLUTIONCONTROLLER_NKBAJKNACBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESOLUTIONCONTROLLER_NKBAJKNACBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolutionController) == 0x40, "ResolutionController size mismatch");
static_assert(offsetof(ResolutionController, PCResolution) == 0x18, "ResolutionController.PCResolution offset mismatch");
static_assert(offsetof(ResolutionController, PhoneResolution) == 0x20, "ResolutionController.PhoneResolution offset mismatch");
static_assert(offsetof(ResolutionController, EMHAACACFOM) == 0x28, "ResolutionController.EMHAACACFOM offset mismatch");
static_assert(offsetof(ResolutionController, KGJLKNAMGHI) == 0x29, "ResolutionController.KGJLKNAMGHI offset mismatch");
static_assert(offsetof(ResolutionController, IMLNALDHOHB) == 0x2C, "ResolutionController.IMLNALDHOHB offset mismatch");
static_assert(offsetof(ResolutionController, OIHBNOEHBLE) == 0x34, "ResolutionController.OIHBNOEHBLE offset mismatch");
static_assert(offsetof(ResolutionController, NLOAHFCDCBB) == 0x38, "ResolutionController.NLOAHFCDCBB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
