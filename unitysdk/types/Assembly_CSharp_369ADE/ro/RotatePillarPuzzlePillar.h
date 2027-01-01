#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B3780)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1B3800)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_INITPUZZLEITEM_OFFSET UNITYSDK_OFFSET(0xF1AADD0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1ADBE0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SELECT_OFFSET UNITYSDK_OFFSET(0xF1AC630)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET UNITYSDK_OFFSET(0xF1ACC50)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET_2 UNITYSDK_OFFSET(0xF1B28F0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GOBACKINIT_OFFSET UNITYSDK_OFFSET(0xF1AD490)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SETFINISH_OFFSET UNITYSDK_OFFSET(0xF1ADE20)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GETFRAGMENT_OFFSET UNITYSDK_OFFSET(0xF1AFFD0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REGISTERSWITCH_OFFSET UNITYSDK_OFFSET(0xF1B2A60)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REFRESHALLPILLARCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xF1B0240)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_MEJPCDCODCM_OFFSET UNITYSDK_OFFSET(0xF1B2B40)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1AE1D0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_EGFEGBGGMKO_OFFSET UNITYSDK_OFFSET(0xF1B2EB0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISROTATE_OFFSET UNITYSDK_OFFSET(0xF1ACEC0)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET UNITYSDK_OFFSET(0xF1B2F00)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET UNITYSDK_OFFSET(0xF1B2F10)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET UNITYSDK_OFFSET(0xF1B3340)
#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET UNITYSDK_OFFSET(0xF1B3350)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzlePillar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83486u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Fragment = 0x18u;
    static constexpr ::std::size_t kField_ClockWait = 0x20u;
    static constexpr ::std::size_t kField_CompleteTriggerCustomString = 0x28u;
    static constexpr ::std::size_t kField_RotateTime = 0x30u;
    static constexpr ::std::size_t kField_MaxEmissionStrengthLength = 0x34u;
    static constexpr ::std::size_t kField_MinEmissionStrengthLength = 0x38u;
    static constexpr ::std::size_t kField_OwnerBoard = 0x40u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x48u;
    static constexpr ::std::size_t kField_BGFOCCJAOOO = 0x50u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x58u;
    static constexpr ::std::size_t kField_EDHKLKKFAOM = 0x60u;
    static constexpr ::std::size_t kField_POIOPDDKGKB = 0x68u;
    static constexpr ::std::size_t kField_EJBCMAOPDCL = 0x69u;
    static constexpr ::std::uint32_t kStatic_MEFMOLNEFIN = 0x59DF0u;
    static constexpr ::std::uint32_t kStatic_GlobalMinEmissionStrengthLength = 0x135F0u;
    static constexpr ::std::uint32_t kStatic_GlobalMaxEmissionStrengthLength = 0x135F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B3780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1B3800u;
    static constexpr ::std::uintptr_t kRva_InitPuzzleItem = 0xF1AADD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1ADBE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Select = 0xF1AC630u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xF1ACC50u;
    static constexpr ::std::uintptr_t kRva_Rotate_2 = 0xF1B28F0u;
    static constexpr ::std::uintptr_t kRva_GoBackInit = 0xF1AD490u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xF1ADE20u;
    static constexpr ::std::uintptr_t kRva_GetFragment = 0xF1AFFD0u;
    static constexpr ::std::uintptr_t kRva_RegisterSwitch = 0xF1B2A60u;
    static constexpr ::std::uintptr_t kRva_RefreshAllPillarCompleteStatus = 0xF1B0240u;
    static constexpr ::std::uintptr_t kRva_MEJPCDCODCM = 0xF1B2B40u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1AE1D0u;
    static constexpr ::std::uintptr_t kRva_EGFEGBGGMKO = 0xF1B2EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsRotate = 0xF1ACEC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxEmissionStrengthLengthEditor = 0xF1B2F00u;
    static constexpr ::std::uintptr_t kRva_set_MaxEmissionStrengthLengthEditor = 0xF1B2F10u;
    static constexpr ::std::uintptr_t kRva_get_MinEmissionStrengthLengthEditor = 0xF1B3340u;
    static constexpr ::std::uintptr_t kRva_set_MinEmissionStrengthLengthEditor = 0xF1B3350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzlePillar_TypeDefinitionIndex = 83486u;
#pragma pack(push, 1)
class RotatePillarPuzzlePillar : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleFragment*>* Fragment; // 0x18
    ::System::Single ClockWait; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* CompleteTriggerCustomString; // 0x28
    ::System::Single RotateTime; // 0x30
    ::System::Single MaxEmissionStrengthLength; // 0x34
    ::System::Single MinEmissionStrengthLength; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::Prop::RotatePillarPuzzleBoard* OwnerBoard; // 0x40
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x48
    ::System::String* BGFOCCJAOOO; // 0x50
    ::Il2CppObject* CIFOILLJFNF; // 0x58
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleSwitch*>* EDHKLKKFAOM; // 0x60
    ::System::Boolean POIOPDDKGKB; // 0x68
    ::System::Boolean EJBCMAOPDCL; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MEFMOLNEFIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RotatePillarPuzzlePillar_TypeDefinitionIndex, 0x59DF0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GlobalMinEmissionStrengthLength() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RotatePillarPuzzlePillar_TypeDefinitionIndex, 0x135F0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GlobalMaxEmissionStrengthLength() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RotatePillarPuzzlePillar_TypeDefinitionIndex, 0x135F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1B3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzleItem = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RotatePillarPuzzleBoard*, ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleFragmentData*>*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitPuzzleItem { static constexpr ::std::uintptr_t rva = 0xF1AADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPuzzleItem"; using Fn = Fn_InitPuzzleItem; };
    ::System::Void InitPuzzleItem(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RotatePillarPuzzleBoard* a2, ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleFragmentData*>* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_INITPUZZLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RotatePillarPuzzleBoard*, ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleFragmentData*>*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_INITPUZZLEITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1ADBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF1AC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xF1ACC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rotate_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Rotate_2 { static constexpr ::std::uintptr_t rva = 0xF1B28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_2; };
    ::System::Void Rotate_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_ROTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GoBackInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBackInit { static constexpr ::std::uintptr_t rva = 0xF1AD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBackInit"; using Fn = Fn_GoBackInit; };
    ::System::Void GoBackInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GOBACKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GOBACKINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xF1ADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SETFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFragment = ::RPG::Client::Prop::RotatePillarPuzzleFragment* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFragment { static constexpr ::std::uintptr_t rva = 0xF1AFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFragment"; using Fn = Fn_GetFragment; };
    ::RPG::Client::Prop::RotatePillarPuzzleFragment* GetFragment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GETFRAGMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::RotatePillarPuzzleFragment* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GETFRAGMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSwitch = ::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleSwitch*, const ::MethodInfo*);
    struct Hook_RegisterSwitch { static constexpr ::std::uintptr_t rva = 0xF1B2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSwitch"; using Fn = Fn_RegisterSwitch; };
    ::System::Void RegisterSwitch(::RPG::Client::Prop::RotatePillarPuzzleSwitch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REGISTERSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleSwitch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REGISTERSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllPillarCompleteStatus = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshAllPillarCompleteStatus { static constexpr ::std::uintptr_t rva = 0xF1B0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllPillarCompleteStatus"; using Fn = Fn_RefreshAllPillarCompleteStatus; };
    ::System::Boolean RefreshAllPillarCompleteStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REFRESHALLPILLARCOMPLETESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_REFRESHALLPILLARCOMPLETESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEJPCDCODCM = ::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleFragment*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEJPCDCODCM { static constexpr ::std::uintptr_t rva = 0xF1B2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPCDCODCM"; using Fn = Fn_MEJPCDCODCM; };
    ::System::Void MEJPCDCODCM(::RPG::Client::Prop::RotatePillarPuzzleFragment* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_MEJPCDCODCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RotatePillarPuzzleFragment*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_MEJPCDCODCM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1AE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFEGBGGMKO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EGFEGBGGMKO { static constexpr ::std::uintptr_t rva = 0xF1B2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFEGBGGMKO"; using Fn = Fn_EGFEGBGGMKO; };
    ::System::Void EGFEGBGGMKO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_EGFEGBGGMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_EGFEGBGGMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRotate { static constexpr ::std::uintptr_t rva = 0xF1ACEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRotate"; using Fn = Fn_get_IsRotate; };
    ::System::Boolean get_IsRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_ISROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEmissionStrengthLengthEditor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEmissionStrengthLengthEditor { static constexpr ::std::uintptr_t rva = 0xF1B2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEmissionStrengthLengthEditor"; using Fn = Fn_get_MaxEmissionStrengthLengthEditor; };
    ::System::Single get_MaxEmissionStrengthLengthEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEmissionStrengthLengthEditor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxEmissionStrengthLengthEditor { static constexpr ::std::uintptr_t rva = 0xF1B2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEmissionStrengthLengthEditor"; using Fn = Fn_set_MaxEmissionStrengthLengthEditor; };
    ::System::Void set_MaxEmissionStrengthLengthEditor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MAXEMISSIONSTRENGTHLENGTHEDITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinEmissionStrengthLengthEditor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinEmissionStrengthLengthEditor { static constexpr ::std::uintptr_t rva = 0xF1B3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinEmissionStrengthLengthEditor"; using Fn = Fn_get_MinEmissionStrengthLengthEditor; };
    ::System::Single get_MinEmissionStrengthLengthEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_GET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinEmissionStrengthLengthEditor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MinEmissionStrengthLengthEditor { static constexpr ::std::uintptr_t rva = 0xF1B3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinEmissionStrengthLengthEditor"; using Fn = Fn_set_MinEmissionStrengthLengthEditor; };
    ::System::Void set_MinEmissionStrengthLengthEditor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLAR_SET_MINEMISSIONSTRENGTHLENGTHEDITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzlePillar) == 0x70, "RotatePillarPuzzlePillar size mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, Fragment) == 0x18, "RotatePillarPuzzlePillar.Fragment offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, ClockWait) == 0x20, "RotatePillarPuzzlePillar.ClockWait offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, CompleteTriggerCustomString) == 0x28, "RotatePillarPuzzlePillar.CompleteTriggerCustomString offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, RotateTime) == 0x30, "RotatePillarPuzzlePillar.RotateTime offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, MaxEmissionStrengthLength) == 0x34, "RotatePillarPuzzlePillar.MaxEmissionStrengthLength offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, MinEmissionStrengthLength) == 0x38, "RotatePillarPuzzlePillar.MinEmissionStrengthLength offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, OwnerBoard) == 0x40, "RotatePillarPuzzlePillar.OwnerBoard offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, CFKHNPGEAJA) == 0x48, "RotatePillarPuzzlePillar.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, BGFOCCJAOOO) == 0x50, "RotatePillarPuzzlePillar.BGFOCCJAOOO offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, CIFOILLJFNF) == 0x58, "RotatePillarPuzzlePillar.CIFOILLJFNF offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, EDHKLKKFAOM) == 0x60, "RotatePillarPuzzlePillar.EDHKLKKFAOM offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, POIOPDDKGKB) == 0x68, "RotatePillarPuzzlePillar.POIOPDDKGKB offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillar, EJBCMAOPDCL) == 0x69, "RotatePillarPuzzlePillar.EJBCMAOPDCL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
