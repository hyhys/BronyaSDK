#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_CTOR_OFFSET UNITYSDK_OFFSET(0xF130720)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_INITRING_OFFSET UNITYSDK_OFFSET(0xF12D3C0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REFRESHLIGHTSTATUS_OFFSET UNITYSDK_OFFSET(0xF12E380)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GETINPUTLASERSLOT_OFFSET UNITYSDK_OFFSET(0xF12F960)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF12FCA0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REGISTERSWITCH_OFFSET UNITYSDK_OFFSET(0xF12FCE0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_HIDEOUTPUTLASER_OFFSET UNITYSDK_OFFSET(0xF12FDC0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_ROTATE_OFFSET UNITYSDK_OFFSET(0xF12EA00)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GOBACKINIT_OFFSET UNITYSDK_OFFSET(0xF12E730)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_SELECT_OFFSET UNITYSDK_OFFSET(0xF12FFD0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_JFKCECJKHNB_OFFSET UNITYSDK_OFFSET(0xF1303A0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_BGJENOCGHFF_OFFSET UNITYSDK_OFFSET(0xF12FF10)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_MEJPCDCODCM_OFFSET UNITYSDK_OFFSET(0xF130450)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1306A0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_EGFEGBGGMKO_OFFSET UNITYSDK_OFFSET(0xF1306B0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISROTATE_OFFSET UNITYSDK_OFFSET(0xF130700)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISMAINROTATE_OFFSET UNITYSDK_OFFSET(0xF130710)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83309u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_NextInnerRing = 0x20u;
    static constexpr ::std::size_t kField_PrevOutterRing = 0x28u;
    static constexpr ::std::size_t kField_IsFinal = 0x30u;
    static constexpr ::std::size_t kField_CompleteTriggerCustomString = 0x38u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x40u;
    static constexpr ::std::size_t kField_RotateDirection = 0x48u;
    static constexpr ::std::size_t kField_RotateDegree = 0x54u;
    static constexpr ::std::size_t kField_InitDegree = 0x58u;
    static constexpr ::std::size_t kField_HHAMMDHGMMH = 0x5Cu;
    static constexpr ::std::size_t kField_BNBMIBGDDNE = 0x60u;
    static constexpr ::std::size_t kField_BHNNNNPBLML = 0x61u;
    static constexpr ::std::size_t kField_AGAHPOHHGMP = 0x68u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x70u;
    static constexpr ::std::size_t kField_NALHOIKAFJA = 0x78u;
    static constexpr ::std::size_t kField_EDHKLKKFAOM = 0x80u;
    static constexpr ::std::size_t kField_IDEJIOOGGLA = 0x88u;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x90u;
    static constexpr ::std::size_t kField_FollowRotateRing = 0x98u;
    static constexpr ::std::size_t kField_FollowDelay = 0xA0u;
    static constexpr ::std::size_t kField_RotateSpeed = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF130720u;
    static constexpr ::std::uintptr_t kRva_InitRing = 0xF12D3C0u;
    static constexpr ::std::uintptr_t kRva_RefreshLightStatus = 0xF12E380u;
    static constexpr ::std::uintptr_t kRva_GetInputLaserSlot = 0xF12F960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF12FCA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RegisterSwitch = 0xF12FCE0u;
    static constexpr ::std::uintptr_t kRva_HideOutputLaser = 0xF12FDC0u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xF12EA00u;
    static constexpr ::std::uintptr_t kRva_GoBackInit = 0xF12E730u;
    static constexpr ::std::uintptr_t kRva_Select = 0xF12FFD0u;
    static constexpr ::std::uintptr_t kRva_JFKCECJKHNB = 0xF1303A0u;
    static constexpr ::std::uintptr_t kRva_BGJENOCGHFF = 0xF12FF10u;
    static constexpr ::std::uintptr_t kRva_MEJPCDCODCM = 0xF130450u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1306A0u;
    static constexpr ::std::uintptr_t kRva_EGFEGBGGMKO = 0xF1306B0u;
    static constexpr ::std::uintptr_t kRva_get_IsRotate = 0xF130700u;
    static constexpr ::std::uintptr_t kRva_get_IsMainRotate = 0xF130710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleRing_TypeDefinitionIndex = 83309u;
#pragma pack(push, 1)
class LaserTurnablePuzzleRing : public ::UnityEngine::MonoBehaviour {
public:
    using m_DoDelaySelect_d_u_9 = ::RPG::Client::Prop::LaserTurnablePuzzleRing__m_DoDelaySelect_d_u_9;
    using m_DoRotateAction_d_u_10 = ::RPG::Client::Prop::LaserTurnablePuzzleRing__m_DoRotateAction_d_u_10;
    ::System::String* UniqueName; // 0x18
    ::RPG::Client::Prop::LaserTurnablePuzzleRing* NextInnerRing; // 0x20
    ::RPG::Client::Prop::LaserTurnablePuzzleRing* PrevOutterRing; // 0x28
    ::System::Boolean IsFinal; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* CompleteTriggerCustomString; // 0x38
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x40
    ::UnityEngine::Vector3 RotateDirection; // 0x48
    ::System::Int32 RotateDegree; // 0x54
    ::System::Int32 InitDegree; // 0x58
    ::System::Int32 HHAMMDHGMMH; // 0x5C
    ::System::Boolean BNBMIBGDDNE; // 0x60
    ::System::Boolean BHNNNNPBLML; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::RPG::Client::Prop::LaserTurnablePuzzleBoard* AGAHPOHHGMP; // 0x68
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x70
    ::System::Collections::IEnumerator* NALHOIKAFJA; // 0x78
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleSwitch*>* EDHKLKKFAOM; // 0x80
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleFragment*>* IDEJIOOGGLA; // 0x88
    ::System::Boolean KDDCFJMGFIA; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleRing*>* FollowRotateRing; // 0x98
    ::System::Single FollowDelay; // 0xA0
    ::System::Single RotateSpeed; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF130720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRing = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LaserTurnablePuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitRing { static constexpr ::std::uintptr_t rva = 0xF12D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRing"; using Fn = Fn_InitRing; };
    ::System::Void InitRing(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LaserTurnablePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_INITRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LaserTurnablePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_INITRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshLightStatus = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_RefreshLightStatus { static constexpr ::std::uintptr_t rva = 0xF12E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLightStatus"; using Fn = Fn_RefreshLightStatus; };
    ::System::Void RefreshLightStatus(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REFRESHLIGHTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REFRESHLIGHTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInputLaserSlot = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInputLaserSlot { static constexpr ::std::uintptr_t rva = 0xF12F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputLaserSlot"; using Fn = Fn_GetInputLaserSlot; };
    ::Il2CppList<::System::Int32>* GetInputLaserSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GETINPUTLASERSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GETINPUTLASERSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF12FCA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RegisterSwitch = ::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleSwitch*, const ::MethodInfo*);
    struct Hook_RegisterSwitch { static constexpr ::std::uintptr_t rva = 0xF12FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSwitch"; using Fn = Fn_RegisterSwitch; };
    ::System::Void RegisterSwitch(::RPG::Client::Prop::RotatePillarPuzzleSwitch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REGISTERSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleSwitch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_REGISTERSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideOutputLaser = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOutputLaser { static constexpr ::std::uintptr_t rva = 0xF12FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOutputLaser"; using Fn = Fn_HideOutputLaser; };
    ::System::Void HideOutputLaser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_HIDEOUTPUTLASER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_HIDEOUTPUTLASER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xF12EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_ROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GoBackInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBackInit { static constexpr ::std::uintptr_t rva = 0xF12E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBackInit"; using Fn = Fn_GoBackInit; };
    ::System::Void GoBackInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GOBACKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GOBACKINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF12FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_SELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFKCECJKHNB = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFKCECJKHNB { static constexpr ::std::uintptr_t rva = 0xF1303A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKCECJKHNB"; using Fn = Fn_JFKCECJKHNB; };
    ::System::Collections::IEnumerator* JFKCECJKHNB(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_JFKCECJKHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_JFKCECJKHNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGJENOCGHFF = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGJENOCGHFF { static constexpr ::std::uintptr_t rva = 0xF12FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJENOCGHFF"; using Fn = Fn_BGJENOCGHFF; };
    ::System::Collections::IEnumerator* BGJENOCGHFF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_BGJENOCGHFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_BGJENOCGHFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MEJPCDCODCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCDCODCM { static constexpr ::std::uintptr_t rva = 0xF130450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPCDCODCM"; using Fn = Fn_MEJPCDCODCM; };
    ::System::Void MEJPCDCODCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_MEJPCDCODCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_MEJPCDCODCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1306A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFEGBGGMKO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EGFEGBGGMKO { static constexpr ::std::uintptr_t rva = 0xF1306B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFEGBGGMKO"; using Fn = Fn_EGFEGBGGMKO; };
    ::System::Void EGFEGBGGMKO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_EGFEGBGGMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_EGFEGBGGMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRotate { static constexpr ::std::uintptr_t rva = 0xF130700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRotate"; using Fn = Fn_get_IsRotate; };
    ::System::Boolean get_IsRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainRotate { static constexpr ::std::uintptr_t rva = 0xF130710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainRotate"; using Fn = Fn_get_IsMainRotate; };
    ::System::Boolean get_IsMainRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISMAINROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLERING_GET_ISMAINROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleRing) == 0xA8, "LaserTurnablePuzzleRing size mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, UniqueName) == 0x18, "LaserTurnablePuzzleRing.UniqueName offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, NextInnerRing) == 0x20, "LaserTurnablePuzzleRing.NextInnerRing offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, PrevOutterRing) == 0x28, "LaserTurnablePuzzleRing.PrevOutterRing offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, IsFinal) == 0x30, "LaserTurnablePuzzleRing.IsFinal offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, CompleteTriggerCustomString) == 0x38, "LaserTurnablePuzzleRing.CompleteTriggerCustomString offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, CFKHNPGEAJA) == 0x40, "LaserTurnablePuzzleRing.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, RotateDirection) == 0x48, "LaserTurnablePuzzleRing.RotateDirection offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, RotateDegree) == 0x54, "LaserTurnablePuzzleRing.RotateDegree offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, InitDegree) == 0x58, "LaserTurnablePuzzleRing.InitDegree offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, HHAMMDHGMMH) == 0x5C, "LaserTurnablePuzzleRing.HHAMMDHGMMH offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, BNBMIBGDDNE) == 0x60, "LaserTurnablePuzzleRing.BNBMIBGDDNE offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, BHNNNNPBLML) == 0x61, "LaserTurnablePuzzleRing.BHNNNNPBLML offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, AGAHPOHHGMP) == 0x68, "LaserTurnablePuzzleRing.AGAHPOHHGMP offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, APPGGMLEPLN) == 0x70, "LaserTurnablePuzzleRing.APPGGMLEPLN offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, NALHOIKAFJA) == 0x78, "LaserTurnablePuzzleRing.NALHOIKAFJA offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, EDHKLKKFAOM) == 0x80, "LaserTurnablePuzzleRing.EDHKLKKFAOM offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, IDEJIOOGGLA) == 0x88, "LaserTurnablePuzzleRing.IDEJIOOGGLA offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, KDDCFJMGFIA) == 0x90, "LaserTurnablePuzzleRing.KDDCFJMGFIA offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, FollowRotateRing) == 0x98, "LaserTurnablePuzzleRing.FollowRotateRing offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, FollowDelay) == 0xA0, "LaserTurnablePuzzleRing.FollowDelay offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleRing, RotateSpeed) == 0xA4, "LaserTurnablePuzzleRing.RotateSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
