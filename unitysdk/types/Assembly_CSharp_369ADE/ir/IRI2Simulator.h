#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRIClusterVolumeInfo.h"
#include "unitysdk/types/RPG_CustomRP_903577/pi/PipelineCmdSlot.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRICLUSTERBUILDER_IRI2SIMULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xBF35290)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_START_OFFSET UNITYSDK_OFFSET(0xBF329F0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBF32AB0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET UNITYSDK_OFFSET(0xBF32A60)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF32AC0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_EPDEINLINKE_OFFSET UNITYSDK_OFFSET(0xBF33690)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF33720)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xBF337C0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xBF337D0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET_2 UNITYSDK_OFFSET(0xBF32E60)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_GFOCELIIOPC_OFFSET UNITYSDK_OFFSET(0xBF33B20)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_ACJHNEGEBNL_OFFSET UNITYSDK_OFFSET(0xBF34980)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_INITVOLUME_OFFSET UNITYSDK_OFFSET(0xBF32EA0)
#define IRICLUSTERBUILDER_IRI2SIMULATOR_DKIKCPHNPOO_OFFSET UNITYSDK_OFFSET(0xBF34F50)

namespace IRIClusterBuilder {
namespace offsets {
struct IRI2Simulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49616u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJDDGLNPNGN = 0x18u;
    static constexpr ::std::size_t kField_COGBJBCGJPH = 0x20u;
    static constexpr ::std::size_t kField_NGEDGIJMBMG = 0x28u;
    static constexpr ::std::size_t kField_LMONILAPPAC = 0x30u;
    static constexpr ::std::size_t kField_ADLHCKBLDEA = 0x38u;
    static constexpr ::std::size_t kField_GAELFBGGEIO = 0x40u;
    static constexpr ::std::size_t kField_DKNBPANNPBP = 0x48u;
    static constexpr ::std::size_t kField_PKOMLNPPDOH = 0x50u;
    static constexpr ::std::size_t kField_EOJJHCCCNOE = 0x58u;
    static constexpr ::std::size_t kField_GOECGKDKEHO = 0x60u;
    static constexpr ::std::size_t kField_CAMOCBEEMIF = 0x68u;
    static constexpr ::std::size_t kField_EFFFPDDFBFK = 0x70u;
    static constexpr ::std::size_t kField_MJDDDMCKLGP = 0x78u;
    static constexpr ::std::size_t kField_MKDDNAPPEJI = 0x7Cu;
    static constexpr ::std::size_t kField_IEECGAFHABM = 0x80u;
    static constexpr ::std::size_t kField_NMKCKIJLHKC = 0x84u;
    static constexpr ::std::size_t kField_PDIECHCNEGC = 0x88u;
    static constexpr ::std::size_t kField_VolumeTemplate = 0x90u;
    static constexpr ::std::size_t kField_Config = 0x98u;
    static constexpr ::std::size_t kField_Material = 0xA0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x77C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF35290u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBF329F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBF32AB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xBF32A60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF32AC0u;
    static constexpr ::std::uintptr_t kRva_EPDEINLINKE = 0xBF33690u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBF33720u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xBF337C0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0xBF337D0u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0xBF32E60u;
    static constexpr ::std::uintptr_t kRva_GFOCELIIOPC = 0xBF33B20u;
    static constexpr ::std::uintptr_t kRva_ACJHNEGEBNL = 0xBF34980u;
    static constexpr ::std::uintptr_t kRva_InitVolume = 0xBF32EA0u;
    static constexpr ::std::uintptr_t kRva_DKIKCPHNPOO = 0xBF34F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI2Simulator_TypeDefinitionIndex = 49616u;
#pragma pack(push, 1)
class IRI2Simulator : public ::UnityEngine::MonoBehaviour {
public:
    using BHBEFCFGKMH = ::IRIClusterBuilder::IRI2Simulator__BHBEFCFGKMH;
    ::UnityEngine::ComputeBuffer* LJDDGLNPNGN; // 0x18
    ::UnityEngine::ComputeBuffer* COGBJBCGJPH; // 0x20
    ::UnityEngine::ComputeBuffer* NGEDGIJMBMG; // 0x28
    ::UnityEngine::ComputeBuffer* LMONILAPPAC; // 0x30
    ::UnityEngine::ComputeBuffer* ADLHCKBLDEA; // 0x38
    ::UnityEngine::ComputeBuffer* GAELFBGGEIO; // 0x40
    ::UnityEngine::Texture2DArray* DKNBPANNPBP; // 0x48
    ::UnityEngine::Texture2DArray* PKOMLNPPDOH; // 0x50
    ::UnityEngine::Texture2DArray* EOJJHCCCNOE; // 0x58
    ::UnityEngine::Transform* GOECGKDKEHO; // 0x60
    ::Il2CppDictionary<::System::UInt64, ::Il2CppList<::Il2CppObject*>*>* CAMOCBEEMIF; // 0x68
    ::Il2CppDictionary<::System::UInt64, ::System::Int32>* EFFFPDDFBFK; // 0x70
    ::System::Int32 MJDDDMCKLGP; // 0x78
    ::System::Int32 MKDDNAPPEJI; // 0x7C
    ::System::Int32 IEECGAFHABM; // 0x80
    ::System::Int32 NMKCKIJLHKC; // 0x84
    ::PipelineCmdSlot PDIECHCNEGC; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::IRIClusterBuilder::IRI2VolumeTemplate* VolumeTemplate; // 0x90
    ::IRIClusterBuilder::IRIClusterBuildConfig* Config; // 0x98
    ::UnityEngine::Material* Material; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IRIClusterBuilder::IRI2Simulator** StaticGet_Instance() noexcept {
        return reinterpret_cast<::IRIClusterBuilder::IRI2Simulator**>(::Il2CppClass::GetStaticFieldFromIndex(IRI2Simulator_TypeDefinitionIndex, 0x77C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF35290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBF329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBF32AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xBF32A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF32AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPDEINLINKE = ::System::Void (*)(void*, ::UnityEngine::ComputeBuffer**, const ::MethodInfo*);
    struct Hook_EPDEINLINKE { static constexpr ::std::uintptr_t rva = 0xBF33690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDEINLINKE"; using Fn = Fn_EPDEINLINKE; };
    ::System::Void EPDEINLINKE(::UnityEngine::ComputeBuffer** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_EPDEINLINKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeBuffer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_EPDEINLINKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBF33720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xBF337C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBF337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::IRIClusterBuilder::IRIClusterBuildConfig*, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0xBF32E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::UnityEngine::Material* a1, ::IRIClusterBuilder::IRIClusterBuildConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::IRIClusterBuilder::IRIClusterBuildConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFOCELIIOPC = ::System::Void (*)(void*, ::IRI2::IRIClusterVolumeInfo, const ::MethodInfo*);
    struct Hook_GFOCELIIOPC { static constexpr ::std::uintptr_t rva = 0xBF33B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOCELIIOPC"; using Fn = Fn_GFOCELIIOPC; };
    ::System::Void GFOCELIIOPC(::IRI2::IRIClusterVolumeInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_GFOCELIIOPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IRI2::IRIClusterVolumeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_GFOCELIIOPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACJHNEGEBNL = ::System::Void (*)(void*, ::IRI2::IRIClusterVolumeInfo, const ::MethodInfo*);
    struct Hook_ACJHNEGEBNL { static constexpr ::std::uintptr_t rva = 0xBF34980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJHNEGEBNL"; using Fn = Fn_ACJHNEGEBNL; };
    ::System::Void ACJHNEGEBNL(::IRI2::IRIClusterVolumeInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_ACJHNEGEBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IRI2::IRIClusterVolumeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_ACJHNEGEBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitVolume = ::System::Void (*)(void*, ::IRIClusterBuilder::IRI2VolumeTemplate*, const ::MethodInfo*);
    struct Hook_InitVolume { static constexpr ::std::uintptr_t rva = 0xBF32EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVolume"; using Fn = Fn_InitVolume; };
    ::System::Void InitVolume(::IRIClusterBuilder::IRI2VolumeTemplate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_INITVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IRIClusterBuilder::IRI2VolumeTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_INITVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKIKCPHNPOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKIKCPHNPOO { static constexpr ::std::uintptr_t rva = 0xBF34F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKIKCPHNPOO"; using Fn = Fn_DKIKCPHNPOO; };
    ::System::Void DKIKCPHNPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2SIMULATOR_DKIKCPHNPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2SIMULATOR_DKIKCPHNPOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI2Simulator) == 0xA8, "IRI2Simulator size mismatch");
static_assert(offsetof(IRI2Simulator, LJDDGLNPNGN) == 0x18, "IRI2Simulator.LJDDGLNPNGN offset mismatch");
static_assert(offsetof(IRI2Simulator, COGBJBCGJPH) == 0x20, "IRI2Simulator.COGBJBCGJPH offset mismatch");
static_assert(offsetof(IRI2Simulator, NGEDGIJMBMG) == 0x28, "IRI2Simulator.NGEDGIJMBMG offset mismatch");
static_assert(offsetof(IRI2Simulator, LMONILAPPAC) == 0x30, "IRI2Simulator.LMONILAPPAC offset mismatch");
static_assert(offsetof(IRI2Simulator, ADLHCKBLDEA) == 0x38, "IRI2Simulator.ADLHCKBLDEA offset mismatch");
static_assert(offsetof(IRI2Simulator, GAELFBGGEIO) == 0x40, "IRI2Simulator.GAELFBGGEIO offset mismatch");
static_assert(offsetof(IRI2Simulator, DKNBPANNPBP) == 0x48, "IRI2Simulator.DKNBPANNPBP offset mismatch");
static_assert(offsetof(IRI2Simulator, PKOMLNPPDOH) == 0x50, "IRI2Simulator.PKOMLNPPDOH offset mismatch");
static_assert(offsetof(IRI2Simulator, EOJJHCCCNOE) == 0x58, "IRI2Simulator.EOJJHCCCNOE offset mismatch");
static_assert(offsetof(IRI2Simulator, GOECGKDKEHO) == 0x60, "IRI2Simulator.GOECGKDKEHO offset mismatch");
static_assert(offsetof(IRI2Simulator, CAMOCBEEMIF) == 0x68, "IRI2Simulator.CAMOCBEEMIF offset mismatch");
static_assert(offsetof(IRI2Simulator, EFFFPDDFBFK) == 0x70, "IRI2Simulator.EFFFPDDFBFK offset mismatch");
static_assert(offsetof(IRI2Simulator, MJDDDMCKLGP) == 0x78, "IRI2Simulator.MJDDDMCKLGP offset mismatch");
static_assert(offsetof(IRI2Simulator, MKDDNAPPEJI) == 0x7C, "IRI2Simulator.MKDDNAPPEJI offset mismatch");
static_assert(offsetof(IRI2Simulator, IEECGAFHABM) == 0x80, "IRI2Simulator.IEECGAFHABM offset mismatch");
static_assert(offsetof(IRI2Simulator, NMKCKIJLHKC) == 0x84, "IRI2Simulator.NMKCKIJLHKC offset mismatch");
static_assert(offsetof(IRI2Simulator, PDIECHCNEGC) == 0x88, "IRI2Simulator.PDIECHCNEGC offset mismatch");
static_assert(offsetof(IRI2Simulator, VolumeTemplate) == 0x90, "IRI2Simulator.VolumeTemplate offset mismatch");
static_assert(offsetof(IRI2Simulator, Config) == 0x98, "IRI2Simulator.Config offset mismatch");
static_assert(offsetof(IRI2Simulator, Material) == 0xA0, "IRI2Simulator.Material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
