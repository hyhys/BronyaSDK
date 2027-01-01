#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRICarTestManager__ECarType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRICarTestManager__EPositionMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ir/IRIClusterVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3B180)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ACGDFNCIKBM_OFFSET UNITYSDK_OFFSET(0xBF36090)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENPJBKJMONP_OFFSET UNITYSDK_OFFSET(0xBF36180)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CAJIFMNGBMG_OFFSET UNITYSDK_OFFSET(0xBF36270)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STARTHOTRELOADSERVER_OFFSET UNITYSDK_OFFSET(0xBF36490)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STOPHOTRELOADSERVER_OFFSET UNITYSDK_OFFSET(0xBF367B0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FKHEJECIJNH_OFFSET UNITYSDK_OFFSET(0xBF368D0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_KLOKEDEJPHE_OFFSET UNITYSDK_OFFSET(0xBF36B10)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NPKJDONLNCP_OFFSET UNITYSDK_OFFSET(0xBF370D0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_GIFJEIAECGI_OFFSET UNITYSDK_OFFSET(0xBF372E0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_EFCLFAGHJKH_OFFSET UNITYSDK_OFFSET(0xBF36EC0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_START_OFFSET UNITYSDK_OFFSET(0xBF373A0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBF379E0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INNOPMMMFDN_OFFSET UNITYSDK_OFFSET(0xBF37CB0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_LOADENVPROFILE_OFFSET UNITYSDK_OFFSET(0xBF37900)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENABLEIRISHADOW_OFFSET UNITYSDK_OFFSET(0xBF37DE0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ISENABLEIRISHADOW_OFFSET UNITYSDK_OFFSET(0xBF37E10)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_AFBCAPABFKF_OFFSET UNITYSDK_OFFSET(0xBF37E40)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NHIELHDFMHC_OFFSET UNITYSDK_OFFSET(0xBF393D0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBF39710)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xBF373E0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF39850)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_OFEOJLNMAOM_OFFSET UNITYSDK_OFFSET(0xBF3ABE0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_TURNLIGHT_OFFSET UNITYSDK_OFFSET(0xBF3ADE0)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FLASHLIGHT_OFFSET UNITYSDK_OFFSET(0xBF3B030)
#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_DMCHOPIDKNK_OFFSET UNITYSDK_OFFSET(0xBF3B120)

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49637u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HotReloadPort = 0x18u;
    static constexpr ::std::size_t kField_JDEKKKBJOCA = 0x20u;
    static constexpr ::std::size_t kField_LLPGNGEDMOK = 0x28u;
    static constexpr ::std::size_t kField_KIJBNJCHIKN = 0x30u;
    static constexpr ::std::size_t kField_MNPCCJJDPBL = 0x38u;
    static constexpr ::std::size_t kField_NPONIALPIDF = 0x40u;
    static constexpr ::std::size_t kField_EnvProfile = 0x48u;
    static constexpr ::std::size_t kField_CarCount = 0x50u;
    static constexpr ::std::size_t kField_CarMove = 0x54u;
    static constexpr ::std::size_t kField_SpawnArea = 0x58u;
    static constexpr ::std::size_t kField_CarType = 0x68u;
    static constexpr ::std::size_t kField_PositionMode = 0x6Cu;
    static constexpr ::std::size_t kField_FixedPosition = 0x70u;
    static constexpr ::std::size_t kField_CarNPRResource = 0x80u;
    static constexpr ::std::size_t kField_ENJCIOJDMOH = 0x88u;
    static constexpr ::std::size_t kField_IRIClusterBuildConfig = 0x90u;
    static constexpr ::std::size_t kField_IRI2CarClusterMaterial = 0x98u;
    static constexpr ::std::size_t kField_IRI2VolumeTemplate = 0xA0u;
    static constexpr ::std::size_t kField_FHNECFDCBEF = 0xA8u;
    static constexpr ::std::size_t kField_EDAMOPOBBGJ = 0xB0u;
    static constexpr ::std::size_t kField_KKHONILOFEL = 0xB8u;
    static constexpr ::std::size_t kField_MLAGMEBJKGJ = 0xC0u;
    static constexpr ::std::size_t kField_GDFJMOCMACM = 0xC8u;
    static constexpr ::std::size_t kField_CNKNIPBNKNE = 0xD0u;
    static constexpr ::std::size_t kField_OMHMBCFBEJH = 0xD8u;
    static constexpr ::std::size_t kField_FNDAIEEMIDE = 0xE0u;
    static constexpr ::std::size_t kField_DABGOHFBBDG = 0xE8u;
    static constexpr ::std::size_t kField_EmissionColor = 0xF0u;
    static constexpr ::std::size_t kField_LightStrength = 0x100u;
    static constexpr ::std::size_t kField_ID = 0x104u;
    static constexpr ::std::size_t kField_FlashFrequency = 0x108u;
    static constexpr ::std::size_t kField_HeadLightID = 0x10Cu;
    static constexpr ::std::size_t kField_RearLightID = 0x110u;
    static constexpr ::std::size_t kField_TailLightID = 0x114u;
    static constexpr ::std::size_t kField_TurnLightRightID = 0x118u;
    static constexpr ::std::size_t kField_TurnLightLeftID = 0x11Cu;
    static constexpr ::std::size_t kField_JNLNDPPNHHL = 0x120u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x77C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3B180u;
    static constexpr ::std::uintptr_t kRva_ACGDFNCIKBM = 0xBF36090u;
    static constexpr ::std::uintptr_t kRva_ENPJBKJMONP = 0xBF36180u;
    static constexpr ::std::uintptr_t kRva_CAJIFMNGBMG = 0xBF36270u;
    static constexpr ::std::uintptr_t kRva_StartHotReloadServer = 0xBF36490u;
    static constexpr ::std::uintptr_t kRva_StopHotReloadServer = 0xBF367B0u;
    static constexpr ::std::uintptr_t kRva_FKHEJECIJNH = 0xBF368D0u;
    static constexpr ::std::uintptr_t kRva_KLOKEDEJPHE = 0xBF36B10u;
    static constexpr ::std::uintptr_t kRva_NPKJDONLNCP = 0xBF370D0u;
    static constexpr ::std::uintptr_t kRva_GIFJEIAECGI = 0xBF372E0u;
    static constexpr ::std::uintptr_t kRva_EFCLFAGHJKH = 0xBF36EC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBF373A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBF379E0u;
    static constexpr ::std::uintptr_t kRva_INNOPMMMFDN = 0xBF37CB0u;
    static constexpr ::std::uintptr_t kRva_LoadEnvProfile = 0xBF37900u;
    static constexpr ::std::uintptr_t kRva_EnableIRIShadow = 0xBF37DE0u;
    static constexpr ::std::uintptr_t kRva_IsEnableIRIShadow = 0xBF37E10u;
    static constexpr ::std::uintptr_t kRva_AFBCAPABFKF = 0xBF37E40u;
    static constexpr ::std::uintptr_t kRva_NHIELHDFMHC = 0xBF393D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xBF39710u;
    static constexpr ::std::uintptr_t kRva_Init = 0xBF373E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF39850u;
    static constexpr ::std::uintptr_t kRva_OFEOJLNMAOM = 0xBF3ABE0u;
    static constexpr ::std::uintptr_t kRva_TurnLight = 0xBF3ADE0u;
    static constexpr ::std::uintptr_t kRva_FlashLight = 0xBF3B030u;
    static constexpr ::std::uintptr_t kRva_DMCHOPIDKNK = 0xBF3B120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRICarTestManager_TypeDefinitionIndex = 49637u;
#pragma pack(push, 1)
class IRICarTestManager : public ::UnityEngine::MonoBehaviour {
public:
    using HotReloadCommand = ::IRIClusterBuilder::Test::IRICarTestManager__HotReloadCommand;
    using PlatformInfoMessage = ::IRIClusterBuilder::Test::IRICarTestManager__PlatformInfoMessage;
    using ECarType = ::IRIClusterBuilder::Test::IRICarTestManager__ECarType;
    using EPositionMode = ::IRIClusterBuilder::Test::IRICarTestManager__EPositionMode;
    using LightType = ::IRIClusterBuilder::Test::IRICarTestManager__LightType;
    using u_u_c_u_DisplayClass15_0 = ::IRIClusterBuilder::Test::IRICarTestManager__u_u_c_u_DisplayClass15_0;
    using m_FlashLightCoroutine_d_u_67 = ::IRIClusterBuilder::Test::IRICarTestManager__m_FlashLightCoroutine_d_u_67;
    ::System::Int32 HotReloadPort; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Net::Sockets::TcpListener* JDEKKKBJOCA; // 0x20
    ::System::Threading::Thread* LLPGNGEDMOK; // 0x28
    ::System::Boolean KIJBNJCHIKN; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppObject* MNPCCJJDPBL; // 0x38
    ::IRIClusterBuilder::Test::IRICarTestManager__PlatformInfoMessage* NPONIALPIDF; // 0x40
    ::EnviromentSystem::EnviromentProfile* EnvProfile; // 0x48
    ::System::Int32 CarCount; // 0x50
    ::System::Boolean CarMove; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Rect SpawnArea; // 0x58
    ::IRIClusterBuilder::Test::IRICarTestManager__ECarType CarType; // 0x68
    ::IRIClusterBuilder::Test::IRICarTestManager__EPositionMode PositionMode; // 0x6C
    ::UnityEngine::Vector3 FixedPosition; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* CarNPRResource; // 0x80
    ::UnityEngine::RPGInstancedItemClusterVolumeManager* ENJCIOJDMOH; // 0x88
    ::IRIClusterBuilder::IRIClusterBuildConfig* IRIClusterBuildConfig; // 0x90
    ::UnityEngine::Material* IRI2CarClusterMaterial; // 0x98
    ::Il2CppList<::IRIClusterBuilder::IRI2VolumeTemplate*>* IRI2VolumeTemplate; // 0xA0
    ::Il2CppList<::Il2CppObject*>* FHNECFDCBEF; // 0xA8
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppObject*>* EDAMOPOBBGJ; // 0xB0
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppList<::Il2CppObject*>*>* KKHONILOFEL; // 0xB8
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppList<::Il2CppObject*>*>* MLAGMEBJKGJ; // 0xC0
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppList<::Il2CppObject*>*>* GDFJMOCMACM; // 0xC8
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppList<::Il2CppObject*>*>* CNKNIPBNKNE; // 0xD0
    ::Il2CppDictionary<::IRIClusterBuilder::IRI2VolumeTemplate*, ::Il2CppList<::Il2CppObject*>*>* OMHMBCFBEJH; // 0xD8
    ::Il2CppList<::NNEDFJMPCCK*>* FNDAIEEMIDE; // 0xE0
    ::UnityEngine::Coroutine* DABGOHFBBDG; // 0xE8
    ::UnityEngine::Color EmissionColor; // 0xF0
    ::System::Single LightStrength; // 0x100
    ::System::Int32 ID; // 0x104
    ::System::Single FlashFrequency; // 0x108
    ::System::Int32 HeadLightID; // 0x10C
    ::System::Int32 RearLightID; // 0x110
    ::System::Int32 TailLightID; // 0x114
    ::System::Int32 TurnLightRightID; // 0x118
    ::System::Int32 TurnLightLeftID; // 0x11C
    ::Il2CppList<::System::Int32>* JNLNDPPNHHL; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IRIClusterBuilder::Test::IRICarTestManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::IRIClusterBuilder::Test::IRICarTestManager**>(::Il2CppClass::GetStaticFieldFromIndex(IRICarTestManager_TypeDefinitionIndex, 0x77C90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACGDFNCIKBM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ACGDFNCIKBM { static constexpr ::std::uintptr_t rva = 0xBF36090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGDFNCIKBM"; using Fn = Fn_ACGDFNCIKBM; };
    ::System::Void ACGDFNCIKBM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ACGDFNCIKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ACGDFNCIKBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENPJBKJMONP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENPJBKJMONP { static constexpr ::std::uintptr_t rva = 0xBF36180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENPJBKJMONP"; using Fn = Fn_ENPJBKJMONP; };
    ::System::Void ENPJBKJMONP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENPJBKJMONP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENPJBKJMONP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAJIFMNGBMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAJIFMNGBMG { static constexpr ::std::uintptr_t rva = 0xBF36270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJIFMNGBMG"; using Fn = Fn_CAJIFMNGBMG; };
    ::System::Void CAJIFMNGBMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CAJIFMNGBMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CAJIFMNGBMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartHotReloadServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartHotReloadServer { static constexpr ::std::uintptr_t rva = 0xBF36490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartHotReloadServer"; using Fn = Fn_StartHotReloadServer; };
    ::System::Void StartHotReloadServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STARTHOTRELOADSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STARTHOTRELOADSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopHotReloadServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopHotReloadServer { static constexpr ::std::uintptr_t rva = 0xBF367B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopHotReloadServer"; using Fn = Fn_StopHotReloadServer; };
    ::System::Void StopHotReloadServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STOPHOTRELOADSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_STOPHOTRELOADSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHEJECIJNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKHEJECIJNH { static constexpr ::std::uintptr_t rva = 0xBF368D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHEJECIJNH"; using Fn = Fn_FKHEJECIJNH; };
    ::System::Void FKHEJECIJNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FKHEJECIJNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FKHEJECIJNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLOKEDEJPHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLOKEDEJPHE { static constexpr ::std::uintptr_t rva = 0xBF36B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLOKEDEJPHE"; using Fn = Fn_KLOKEDEJPHE; };
    ::System::Void KLOKEDEJPHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_KLOKEDEJPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_KLOKEDEJPHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPKJDONLNCP = ::System::Void (*)(void*, ::IRIClusterBuilder::Test::IRICarTestManager__HotReloadCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NPKJDONLNCP { static constexpr ::std::uintptr_t rva = 0xBF370D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPKJDONLNCP"; using Fn = Fn_NPKJDONLNCP; };
    ::System::Void NPKJDONLNCP(::IRIClusterBuilder::Test::IRICarTestManager__HotReloadCommand a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NPKJDONLNCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IRIClusterBuilder::Test::IRICarTestManager__HotReloadCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NPKJDONLNCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIFJEIAECGI = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GIFJEIAECGI { static constexpr ::std::uintptr_t rva = 0xBF372E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFJEIAECGI"; using Fn = Fn_GIFJEIAECGI; };
    ::System::Void GIFJEIAECGI(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_GIFJEIAECGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_GIFJEIAECGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFCLFAGHJKH = ::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*);
    struct Hook_EFCLFAGHJKH { static constexpr ::std::uintptr_t rva = 0xBF36EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCLFAGHJKH"; using Fn = Fn_EFCLFAGHJKH; };
    ::System::Void EFCLFAGHJKH(::System::Net::Sockets::TcpClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_EFCLFAGHJKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_EFCLFAGHJKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBF373A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBF379E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INNOPMMMFDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INNOPMMMFDN { static constexpr ::std::uintptr_t rva = 0xBF37CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNOPMMMFDN"; using Fn = Fn_INNOPMMMFDN; };
    ::System::Void INNOPMMMFDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INNOPMMMFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INNOPMMMFDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadEnvProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadEnvProfile { static constexpr ::std::uintptr_t rva = 0xBF37900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadEnvProfile"; using Fn = Fn_LoadEnvProfile; };
    ::System::Void LoadEnvProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_LOADENVPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_LOADENVPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableIRIShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableIRIShadow { static constexpr ::std::uintptr_t rva = 0xBF37DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableIRIShadow"; using Fn = Fn_EnableIRIShadow; };
    ::System::Void EnableIRIShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENABLEIRISHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ENABLEIRISHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnableIRIShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableIRIShadow { static constexpr ::std::uintptr_t rva = 0xBF37E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableIRIShadow"; using Fn = Fn_IsEnableIRIShadow; };
    ::System::Boolean IsEnableIRIShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ISENABLEIRISHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ISENABLEIRISHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFBCAPABFKF = ::UnityEngine::IRIClusterVolumeInfo (*)(void*, ::IRIClusterBuilder::IRI2VolumeTemplate*, const ::MethodInfo*);
    struct Hook_AFBCAPABFKF { static constexpr ::std::uintptr_t rva = 0xBF37E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBCAPABFKF"; using Fn = Fn_AFBCAPABFKF; };
    ::UnityEngine::IRIClusterVolumeInfo AFBCAPABFKF(::IRIClusterBuilder::IRI2VolumeTemplate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_AFBCAPABFKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IRIClusterVolumeInfo (*)(void*, ::IRIClusterBuilder::IRI2VolumeTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_AFBCAPABFKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHIELHDFMHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHIELHDFMHC { static constexpr ::std::uintptr_t rva = 0xBF393D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIELHDFMHC"; using Fn = Fn_NHIELHDFMHC; };
    ::System::Void NHIELHDFMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NHIELHDFMHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_NHIELHDFMHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xBF39710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xBF373E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF39850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFEOJLNMAOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFEOJLNMAOM { static constexpr ::std::uintptr_t rva = 0xBF3ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEOJLNMAOM"; using Fn = Fn_OFEOJLNMAOM; };
    ::System::Void OFEOJLNMAOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_OFEOJLNMAOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_OFEOJLNMAOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TurnLight = ::System::Void (*)(void*, ::IRIClusterBuilder::Test::IRICarTestManager__LightType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TurnLight { static constexpr ::std::uintptr_t rva = 0xBF3ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TurnLight"; using Fn = Fn_TurnLight; };
    ::System::Void TurnLight(::IRIClusterBuilder::Test::IRICarTestManager__LightType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_TURNLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IRIClusterBuilder::Test::IRICarTestManager__LightType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_TURNLIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlashLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlashLight { static constexpr ::std::uintptr_t rva = 0xBF3B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlashLight"; using Fn = Fn_FlashLight; };
    ::System::Void FlashLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FLASHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_FLASHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMCHOPIDKNK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_DMCHOPIDKNK { static constexpr ::std::uintptr_t rva = 0xBF3B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCHOPIDKNK"; using Fn = Fn_DMCHOPIDKNK; };
    ::System::Collections::IEnumerator* DMCHOPIDKNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_DMCHOPIDKNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_DMCHOPIDKNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRICarTestManager) == 0x128, "IRICarTestManager size mismatch");
static_assert(offsetof(IRICarTestManager, HotReloadPort) == 0x18, "IRICarTestManager.HotReloadPort offset mismatch");
static_assert(offsetof(IRICarTestManager, JDEKKKBJOCA) == 0x20, "IRICarTestManager.JDEKKKBJOCA offset mismatch");
static_assert(offsetof(IRICarTestManager, LLPGNGEDMOK) == 0x28, "IRICarTestManager.LLPGNGEDMOK offset mismatch");
static_assert(offsetof(IRICarTestManager, KIJBNJCHIKN) == 0x30, "IRICarTestManager.KIJBNJCHIKN offset mismatch");
static_assert(offsetof(IRICarTestManager, MNPCCJJDPBL) == 0x38, "IRICarTestManager.MNPCCJJDPBL offset mismatch");
static_assert(offsetof(IRICarTestManager, NPONIALPIDF) == 0x40, "IRICarTestManager.NPONIALPIDF offset mismatch");
static_assert(offsetof(IRICarTestManager, EnvProfile) == 0x48, "IRICarTestManager.EnvProfile offset mismatch");
static_assert(offsetof(IRICarTestManager, CarCount) == 0x50, "IRICarTestManager.CarCount offset mismatch");
static_assert(offsetof(IRICarTestManager, CarMove) == 0x54, "IRICarTestManager.CarMove offset mismatch");
static_assert(offsetof(IRICarTestManager, SpawnArea) == 0x58, "IRICarTestManager.SpawnArea offset mismatch");
static_assert(offsetof(IRICarTestManager, CarType) == 0x68, "IRICarTestManager.CarType offset mismatch");
static_assert(offsetof(IRICarTestManager, PositionMode) == 0x6C, "IRICarTestManager.PositionMode offset mismatch");
static_assert(offsetof(IRICarTestManager, FixedPosition) == 0x70, "IRICarTestManager.FixedPosition offset mismatch");
static_assert(offsetof(IRICarTestManager, CarNPRResource) == 0x80, "IRICarTestManager.CarNPRResource offset mismatch");
static_assert(offsetof(IRICarTestManager, ENJCIOJDMOH) == 0x88, "IRICarTestManager.ENJCIOJDMOH offset mismatch");
static_assert(offsetof(IRICarTestManager, IRIClusterBuildConfig) == 0x90, "IRICarTestManager.IRIClusterBuildConfig offset mismatch");
static_assert(offsetof(IRICarTestManager, IRI2CarClusterMaterial) == 0x98, "IRICarTestManager.IRI2CarClusterMaterial offset mismatch");
static_assert(offsetof(IRICarTestManager, IRI2VolumeTemplate) == 0xA0, "IRICarTestManager.IRI2VolumeTemplate offset mismatch");
static_assert(offsetof(IRICarTestManager, FHNECFDCBEF) == 0xA8, "IRICarTestManager.FHNECFDCBEF offset mismatch");
static_assert(offsetof(IRICarTestManager, EDAMOPOBBGJ) == 0xB0, "IRICarTestManager.EDAMOPOBBGJ offset mismatch");
static_assert(offsetof(IRICarTestManager, KKHONILOFEL) == 0xB8, "IRICarTestManager.KKHONILOFEL offset mismatch");
static_assert(offsetof(IRICarTestManager, MLAGMEBJKGJ) == 0xC0, "IRICarTestManager.MLAGMEBJKGJ offset mismatch");
static_assert(offsetof(IRICarTestManager, GDFJMOCMACM) == 0xC8, "IRICarTestManager.GDFJMOCMACM offset mismatch");
static_assert(offsetof(IRICarTestManager, CNKNIPBNKNE) == 0xD0, "IRICarTestManager.CNKNIPBNKNE offset mismatch");
static_assert(offsetof(IRICarTestManager, OMHMBCFBEJH) == 0xD8, "IRICarTestManager.OMHMBCFBEJH offset mismatch");
static_assert(offsetof(IRICarTestManager, FNDAIEEMIDE) == 0xE0, "IRICarTestManager.FNDAIEEMIDE offset mismatch");
static_assert(offsetof(IRICarTestManager, DABGOHFBBDG) == 0xE8, "IRICarTestManager.DABGOHFBBDG offset mismatch");
static_assert(offsetof(IRICarTestManager, EmissionColor) == 0xF0, "IRICarTestManager.EmissionColor offset mismatch");
static_assert(offsetof(IRICarTestManager, LightStrength) == 0x100, "IRICarTestManager.LightStrength offset mismatch");
static_assert(offsetof(IRICarTestManager, ID) == 0x104, "IRICarTestManager.ID offset mismatch");
static_assert(offsetof(IRICarTestManager, FlashFrequency) == 0x108, "IRICarTestManager.FlashFrequency offset mismatch");
static_assert(offsetof(IRICarTestManager, HeadLightID) == 0x10C, "IRICarTestManager.HeadLightID offset mismatch");
static_assert(offsetof(IRICarTestManager, RearLightID) == 0x110, "IRICarTestManager.RearLightID offset mismatch");
static_assert(offsetof(IRICarTestManager, TailLightID) == 0x114, "IRICarTestManager.TailLightID offset mismatch");
static_assert(offsetof(IRICarTestManager, TurnLightRightID) == 0x118, "IRICarTestManager.TurnLightRightID offset mismatch");
static_assert(offsetof(IRICarTestManager, TurnLightLeftID) == 0x11C, "IRICarTestManager.TurnLightLeftID offset mismatch");
static_assert(offsetof(IRICarTestManager, JNLNDPPNHHL) == 0x120, "IRICarTestManager.JNLNDPPNHHL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder::Test
