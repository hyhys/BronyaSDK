#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockSource.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF02E630)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF02E950)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF02EB00)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF02EF80)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF02EFC0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xF02F620)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF02F950)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET UNITYSDK_OFFSET(0xF02FA10)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_TICKCAPTION_OFFSET UNITYSDK_OFFSET(0xF02F910)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xF02FC70)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xF02FE60)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xF030030)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET UNITYSDK_OFFSET(0xF0301C0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET UNITYSDK_OFFSET(0xF030300)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0xF02FAF0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_OPENMASK_OFFSET UNITYSDK_OFFSET(0xF02F1E0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xF030410)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xF030460)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xF02F6B0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xF02E8C0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET UNITYSDK_OFFSET(0xF02F100)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET UNITYSDK_OFFSET(0xF030560)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET UNITYSDK_OFFSET(0xF030780)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SET_VIDEOFULLPATH_OFFSET UNITYSDK_OFFSET(0xF030BC0)
#define RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF02EED0)

namespace RPG::Client {
namespace offsets {
struct PlayVideoPageContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76262u;
    static constexpr ::std::size_t kSize = 0x1D8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__videoFullPath = 0x198u;
    static constexpr ::std::size_t kField__videoConfig = 0x1A0u;
    static constexpr ::std::size_t kField__captionConfig = 0x1A8u;
    static constexpr ::std::size_t kField__skilDialog = 0x1B0u;
    static constexpr ::std::size_t kField__maskColor = 0x1B8u;
    static constexpr ::std::size_t kField__maskTimer = 0x1C8u;
    static constexpr ::std::size_t kField__hasCaption = 0x1CCu;
    static constexpr ::std::size_t kField__isVideoPlaying = 0x1CDu;
    static constexpr ::std::size_t kField__canSkip = 0x1CEu;
    static constexpr ::std::size_t kField__isLoop = 0x1CFu;
    static constexpr ::std::size_t kField__isMasking = 0x1D0u;
    static constexpr ::std::size_t kField__isSkipBtnShow = 0x1D1u;
    static constexpr ::std::size_t kField_m_LockSource = 0x1D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02E630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF02E950u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xF02EB00u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xF02EF80u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF02EFC0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF02F620u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xF02F950u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_OnForceCloseVideo = 0xF02FA10u;
    static constexpr ::std::uintptr_t kRva_TickCaption = 0xF02F910u;
    static constexpr ::std::uintptr_t kRva_OnVideoButtonClick = 0xF02FC70u;
    static constexpr ::std::uintptr_t kRva_OnHideButtonClick = 0xF02FE60u;
    static constexpr ::std::uintptr_t kRva_OnSkipButtonClick = 0xF030030u;
    static constexpr ::std::uintptr_t kRva_onLuaCallback = 0xF0301C0u;
    static constexpr ::std::uintptr_t kRva_OnSkipActionVerify = 0xF030300u;
    static constexpr ::std::uintptr_t kRva_EndPlay = 0xF02FAF0u;
    static constexpr ::std::uintptr_t kRva_OpenMask = 0xF02F1E0u;
    static constexpr ::std::uintptr_t kRva_BeginFadeOutMask = 0xF030410u;
    static constexpr ::std::uintptr_t kRva_EndFadeOutMask = 0xF030460u;
    static constexpr ::std::uintptr_t kRva_FadeOutMask = 0xF02F6B0u;
    static constexpr ::std::uintptr_t kRva_GetVideoCaptionConfig = 0xF02E8C0u;
    static constexpr ::std::uintptr_t kRva_CloseCaption = 0xF02F100u;
    static constexpr ::std::uintptr_t kRva_ShowCaption = 0xF030560u;
    static constexpr ::std::uintptr_t kRva_AdaptMovieImage = 0xF030780u;
    static constexpr ::std::uintptr_t kRva_set_VideoFullPath = 0xF030BC0u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xF02EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoPageContext_TypeDefinitionIndex = 76262u;
#pragma pack(push, 1)
class PlayVideoPageContext : public ::RPG::Client::UIController {
public:
    ::System::String* _videoFullPath; // 0x198
    ::RPG::GameCore::VideoConfigRow* _videoConfig; // 0x1A0
    ::RPG::GameCore::VideoCaptionConfig* _captionConfig; // 0x1A8
    ::RPG::Client::LuaUIController* _skilDialog; // 0x1B0
    ::UnityEngine::Color _maskColor; // 0x1B8
    ::System::Single _maskTimer; // 0x1C8
    ::System::Boolean _hasCaption; // 0x1CC
    ::System::Boolean _isVideoPlaying; // 0x1CD
    ::System::Boolean _canSkip; // 0x1CE
    ::System::Boolean _isLoop; // 0x1CF
    ::System::Boolean _isMasking; // 0x1D0
    ::System::Boolean _isSkipBtnShow; // 0x1D1
    ::std::uint8_t _pad_0x1D2[0x2];
    ::RPG::Client::LockSource m_LockSource; // 0x1D4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF02E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xF02EB00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xF02EF80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF02EFC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF02F620u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xF02F950u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_OnForceCloseVideo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnForceCloseVideo { static constexpr ::std::uintptr_t rva = 0xF02FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnForceCloseVideo"; using Fn = Fn_m_OnForceCloseVideo; };
    ::System::Void m_OnForceCloseVideo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickCaption { static constexpr ::std::uintptr_t rva = 0xF02F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickCaption"; using Fn = Fn_TickCaption; };
    ::System::Void TickCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_TICKCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_TICKCAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVideoButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnVideoButtonClick { static constexpr ::std::uintptr_t rva = 0xF02FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVideoButtonClick"; using Fn = Fn_OnVideoButtonClick; };
    ::System::Void OnVideoButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHideButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHideButtonClick { static constexpr ::std::uintptr_t rva = 0xF02FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideButtonClick"; using Fn = Fn_OnHideButtonClick; };
    ::System::Void OnHideButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkipButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSkipButtonClick { static constexpr ::std::uintptr_t rva = 0xF030030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkipButtonClick"; using Fn = Fn_OnSkipButtonClick; };
    ::System::Void OnSkipButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onLuaCallback = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_onLuaCallback { static constexpr ::std::uintptr_t rva = 0xF0301C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onLuaCallback"; using Fn = Fn_onLuaCallback; };
    ::System::Int32 onLuaCallback(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkipActionVerify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnSkipActionVerify { static constexpr ::std::uintptr_t rva = 0xF030300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkipActionVerify"; using Fn = Fn_OnSkipActionVerify; };
    ::System::Void OnSkipActionVerify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPlay { static constexpr ::std::uintptr_t rva = 0xF02FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPlay"; using Fn = Fn_EndPlay; };
    ::System::Void EndPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenMask { static constexpr ::std::uintptr_t rva = 0xF02F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenMask"; using Fn = Fn_OpenMask; };
    ::System::Void OpenMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_OPENMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_OPENMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadeOutMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginFadeOutMask { static constexpr ::std::uintptr_t rva = 0xF030410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadeOutMask"; using Fn = Fn_BeginFadeOutMask; };
    ::System::Void BeginFadeOutMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndFadeOutMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndFadeOutMask { static constexpr ::std::uintptr_t rva = 0xF030460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndFadeOutMask"; using Fn = Fn_EndFadeOutMask; };
    ::System::Void EndFadeOutMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOutMask = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FadeOutMask { static constexpr ::std::uintptr_t rva = 0xF02F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutMask"; using Fn = Fn_FadeOutMask; };
    ::System::Void FadeOutMask(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVideoCaptionConfig = ::RPG::GameCore::VideoCaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetVideoCaptionConfig { static constexpr ::std::uintptr_t rva = 0xF02E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoCaptionConfig"; using Fn = Fn_GetVideoCaptionConfig; };
    ::RPG::GameCore::VideoCaptionConfig* GetVideoCaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VideoCaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseCaption { static constexpr ::std::uintptr_t rva = 0xF02F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseCaption"; using Fn = Fn_CloseCaption; };
    ::System::Void CloseCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCaption = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ShowCaption { static constexpr ::std::uintptr_t rva = 0xF030560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCaption"; using Fn = Fn_ShowCaption; };
    ::System::Void ShowCaption(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdaptMovieImage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdaptMovieImage { static constexpr ::std::uintptr_t rva = 0xF030780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptMovieImage"; using Fn = Fn_AdaptMovieImage; };
    ::System::Void AdaptMovieImage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_VideoFullPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VideoFullPath { static constexpr ::std::uintptr_t rva = 0xF030BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoFullPath"; using Fn = Fn_set_VideoFullPath; };
    ::System::Void set_VideoFullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SET_VIDEOFULLPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_SET_VIDEOFULLPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_View = ::MEBHHNCLCIF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xF02EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::MEBHHNCLCIF* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEBHHNCLCIF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOPAGECONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoPageContext) == 0x1D8, "PlayVideoPageContext size mismatch");
static_assert(offsetof(PlayVideoPageContext, _videoFullPath) == 0x198, "PlayVideoPageContext._videoFullPath offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _videoConfig) == 0x1A0, "PlayVideoPageContext._videoConfig offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _captionConfig) == 0x1A8, "PlayVideoPageContext._captionConfig offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _skilDialog) == 0x1B0, "PlayVideoPageContext._skilDialog offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _maskColor) == 0x1B8, "PlayVideoPageContext._maskColor offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _maskTimer) == 0x1C8, "PlayVideoPageContext._maskTimer offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _hasCaption) == 0x1CC, "PlayVideoPageContext._hasCaption offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _isVideoPlaying) == 0x1CD, "PlayVideoPageContext._isVideoPlaying offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _canSkip) == 0x1CE, "PlayVideoPageContext._canSkip offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _isLoop) == 0x1CF, "PlayVideoPageContext._isLoop offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _isMasking) == 0x1D0, "PlayVideoPageContext._isMasking offset mismatch");
static_assert(offsetof(PlayVideoPageContext, _isSkipBtnShow) == 0x1D1, "PlayVideoPageContext._isSkipBtnShow offset mismatch");
static_assert(offsetof(PlayVideoPageContext, m_LockSource) == 0x1D4, "PlayVideoPageContext.m_LockSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
