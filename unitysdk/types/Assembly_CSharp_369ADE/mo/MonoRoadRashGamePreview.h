#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF34CA90)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xF34A680)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF34AA30)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF34ABB0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PLAY_OFFSET UNITYSDK_OFFSET(0xF34B110)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_STOP_OFFSET UNITYSDK_OFFSET(0xF34B4C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_RESETPREVIEW_OFFSET UNITYSDK_OFFSET(0xF34B500)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_DOOALIHBPGG_OFFSET UNITYSDK_OFFSET(0xF34B180)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NIJDADJICJI_OFFSET UNITYSDK_OFFSET(0xF34AA80)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PIMMGFLPIOH_OFFSET UNITYSDK_OFFSET(0xF34A910)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_FMIJKEEMEEI_OFFSET UNITYSDK_OFFSET(0xF34AC40)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_EMGOIGLBPEC_OFFSET UNITYSDK_OFFSET(0xF34BA00)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_JBEJOBIFPFE_OFFSET UNITYSDK_OFFSET(0xF34B560)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_OHOELHDBNIM_OFFSET UNITYSDK_OFFSET(0xF34C120)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_KCGNIKGMAEA_OFFSET UNITYSDK_OFFSET(0xF34A7C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_GGBAPIAHCBE_OFFSET UNITYSDK_OFFSET(0xF34C840)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_MJFNMKCNKHH_OFFSET UNITYSDK_OFFSET(0xF34C680)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGamePreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79428u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameSettings = 0x18u;
    static constexpr ::std::size_t kField_PreviewCars = 0x20u;
    static constexpr ::std::size_t kField_AEPGJFIOOLM = 0x28u;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34CA90u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF34A680u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF34AA30u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF34ABB0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF34B110u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF34B4C0u;
    static constexpr ::std::uintptr_t kRva_ResetPreview = 0xF34B500u;
    static constexpr ::std::uintptr_t kRva_DOOALIHBPGG = 0xF34B180u;
    static constexpr ::std::uintptr_t kRva_NIJDADJICJI = 0xF34AA80u;
    static constexpr ::std::uintptr_t kRva_PIMMGFLPIOH = 0xF34A910u;
    static constexpr ::std::uintptr_t kRva_FMIJKEEMEEI = 0xF34AC40u;
    static constexpr ::std::uintptr_t kRva_EMGOIGLBPEC = 0xF34BA00u;
    static constexpr ::std::uintptr_t kRva_JBEJOBIFPFE = 0xF34B560u;
    static constexpr ::std::uintptr_t kRva_OHOELHDBNIM = 0xF34C120u;
    static constexpr ::std::uintptr_t kRva_KCGNIKGMAEA = 0xF34A7C0u;
    static constexpr ::std::uintptr_t kRva_GGBAPIAHCBE = 0xF34C840u;
    static constexpr ::std::uintptr_t kRva_MJFNMKCNKHH = 0xF34C680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGamePreview_TypeDefinitionIndex = 79428u;
#pragma pack(push, 1)
class MonoRoadRashGamePreview : public ::UnityEngine::MonoBehaviour {
public:
    using PreviewCar = ::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar;
    using NFHNMENNOOA = ::RPG::Client::RoadRash::MonoRoadRashGamePreview__NFHNMENNOOA;
    ::RPG::Client::RoadRash::MonoRoadRashGameSettings* GameSettings; // 0x18
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar*>* PreviewCars; // 0x20
    ::Il2CppList<::RPG::Client::RoadRash::MonoRoadRashGamePreview__NFHNMENNOOA*>* AEPGJFIOOLM; // 0x28
    ::System::Boolean OFEPHLEKKCD; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF34A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF34AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF34ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF34B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF34B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPreview { static constexpr ::std::uintptr_t rva = 0xF34B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPreview"; using Fn = Fn_ResetPreview; };
    ::System::Void ResetPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_RESETPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_RESETPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOOALIHBPGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOOALIHBPGG { static constexpr ::std::uintptr_t rva = 0xF34B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOALIHBPGG"; using Fn = Fn_DOOALIHBPGG; };
    ::System::Void DOOALIHBPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_DOOALIHBPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_DOOALIHBPGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJDADJICJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIJDADJICJI { static constexpr ::std::uintptr_t rva = 0xF34AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJDADJICJI"; using Fn = Fn_NIJDADJICJI; };
    ::System::Void NIJDADJICJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NIJDADJICJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NIJDADJICJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIMMGFLPIOH = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGamePreview__NFHNMENNOOA*, const ::MethodInfo*);
    struct Hook_PIMMGFLPIOH { static constexpr ::std::uintptr_t rva = 0xF34A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMMGFLPIOH"; using Fn = Fn_PIMMGFLPIOH; };
    ::System::Void PIMMGFLPIOH(::RPG::Client::RoadRash::MonoRoadRashGamePreview__NFHNMENNOOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PIMMGFLPIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGamePreview__NFHNMENNOOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_PIMMGFLPIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMIJKEEMEEI = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar*, const ::MethodInfo*);
    struct Hook_FMIJKEEMEEI { static constexpr ::std::uintptr_t rva = 0xF34AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIJKEEMEEI"; using Fn = Fn_FMIJKEEMEEI; };
    ::System::Void FMIJKEEMEEI(::System::Int32 a1, ::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_FMIJKEEMEEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_FMIJKEEMEEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMGOIGLBPEC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EMGOIGLBPEC { static constexpr ::std::uintptr_t rva = 0xF34BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGOIGLBPEC"; using Fn = Fn_EMGOIGLBPEC; };
    ::System::Void EMGOIGLBPEC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_EMGOIGLBPEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_EMGOIGLBPEC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JBEJOBIFPFE = ::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_JBEJOBIFPFE { static constexpr ::std::uintptr_t rva = 0xF34B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEJOBIFPFE"; using Fn = Fn_JBEJOBIFPFE; };
    ::System::Boolean JBEJOBIFPFE(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Quaternion* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_JBEJOBIFPFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_JBEJOBIFPFE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OHOELHDBNIM = ::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_OHOELHDBNIM { static constexpr ::std::uintptr_t rva = 0xF34C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOELHDBNIM"; using Fn = Fn_OHOELHDBNIM; };
    ::System::Boolean OHOELHDBNIM(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_OHOELHDBNIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_OHOELHDBNIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KCGNIKGMAEA = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad**, ::System::Single*, const ::MethodInfo*);
    struct Hook_KCGNIKGMAEA { static constexpr ::std::uintptr_t rva = 0xF34A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCGNIKGMAEA"; using Fn = Fn_KCGNIKGMAEA; };
    ::System::Void KCGNIKGMAEA(::RPG::Client::RoadRash::MonoRoadRashGameRoad** a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_KCGNIKGMAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_KCGNIKGMAEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGBAPIAHCBE = ::System::Single (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*);
    struct Hook_GGBAPIAHCBE { static constexpr ::std::uintptr_t rva = 0xF34C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBAPIAHCBE"; using Fn = Fn_GGBAPIAHCBE; };
    ::System::Single GGBAPIAHCBE(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_GGBAPIAHCBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_GGBAPIAHCBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJFNMKCNKHH = ::RPG::Client::RoadRash::MonoRoadRashGameRoad* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*);
    struct Hook_MJFNMKCNKHH { static constexpr ::std::uintptr_t rva = 0xF34C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFNMKCNKHH"; using Fn = Fn_MJFNMKCNKHH; };
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* MJFNMKCNKHH(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_MJFNMKCNKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::MonoRoadRashGameRoad* (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_MJFNMKCNKHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGamePreview) == 0x38, "MonoRoadRashGamePreview size mismatch");
static_assert(offsetof(MonoRoadRashGamePreview, GameSettings) == 0x18, "MonoRoadRashGamePreview.GameSettings offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview, PreviewCars) == 0x20, "MonoRoadRashGamePreview.PreviewCars offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview, AEPGJFIOOLM) == 0x28, "MonoRoadRashGamePreview.AEPGJFIOOLM offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview, OFEPHLEKKCD) == 0x30, "MonoRoadRashGamePreview.OFEPHLEKKCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
