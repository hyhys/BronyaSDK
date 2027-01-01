#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD3D90)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FD9630)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCFOCKMBMIB_OFFSET UNITYSDK_OFFSET(0x16FD3930)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x16FD3980)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_USEDMANAGERID_OFFSET UNITYSDK_OFFSET(0x16FD3990)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LEEMOELNLID_OFFSET UNITYSDK_OFFSET(0x16FD39A0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NILEILJFKIO_OFFSET UNITYSDK_OFFSET(0x16FD39F0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CLMBJABNGFP_OFFSET UNITYSDK_OFFSET(0x16FD4D30)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EDFJNHAMKBL_OFFSET UNITYSDK_OFFSET(0x16FD52E0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IBHGMCLPPMH_OFFSET UNITYSDK_OFFSET(0x16FD4830)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_JICMDCJFOAL_OFFSET UNITYSDK_OFFSET(0x16FD4760)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_BATTLEDYNAMICBLOCKCACHE_OFFSET UNITYSDK_OFFSET(0x16FD54D0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EJJLKAPINAE_OFFSET UNITYSDK_OFFSET(0x16FD55D0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_KDHHNOMGJJP_OFFSET UNITYSDK_OFFSET(0x16FD5770)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCICAABIGKP_OFFSET UNITYSDK_OFFSET(0x16FD5910)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET UNITYSDK_OFFSET(0x16FD5AD0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET_2 UNITYSDK_OFFSET(0x16FD5B80)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LHMAFPGNGMM_OFFSET UNITYSDK_OFFSET(0x16FD6340)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16FD6460)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DNJIAAJGNMJ_OFFSET UNITYSDK_OFFSET(0x16FD6CA0)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FD7020)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AFHGEEMLPLC_OFFSET UNITYSDK_OFFSET(0x16FD7860)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FD7A10)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NKINAAPKLFP_OFFSET UNITYSDK_OFFSET(0x16FD8B30)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_ODPCOAJLFNK_OFFSET UNITYSDK_OFFSET(0x16FD8C40)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AIEFPGLIJLF_OFFSET UNITYSDK_OFFSET(0x16FD8D50)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CEBOBIFBHPD_OFFSET UNITYSDK_OFFSET(0x16FD9040)
#define ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_BGJILFOOLFC_OFFSET UNITYSDK_OFFSET(0x16FD9330)

namespace EnviromentSystem {
namespace offsets {
struct EnviroBlockDataTransProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51525u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_usedVersion = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentProfileName = 0x50u;
    static constexpr ::std::size_t kField_usedManagerId = 0x58u;
    static constexpr ::std::size_t kField_LastCameraPos = 0x5Cu;
    static constexpr ::std::size_t kField_m_BlockDatas = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentMainLightGroup = 0x70u;
    static constexpr ::std::size_t kField__sceneLightVolumes = 0x78u;
    static constexpr ::std::size_t kField_m_ActiveProfile = 0x80u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x88u;
    static constexpr ::std::uint32_t kStatic_intersectVolumes = 0xF740u;
    static constexpr ::std::uint32_t kStatic_u_u_BattleDynamicBlockCache = 0xF748u;
    static constexpr ::std::uint32_t kStatic_intersectParamVolumes = 0xF750u;
    static constexpr ::std::uint32_t kStatic_DisableAllSceneLight = 0x5740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD3D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FD9630u;
    static constexpr ::std::uintptr_t kRva_GCFOCKMBMIB = 0x16FD3930u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x16FD3980u;
    static constexpr ::std::uintptr_t kRva_get_UsedManagerId = 0x16FD3990u;
    static constexpr ::std::uintptr_t kRva_LEEMOELNLID = 0x16FD39A0u;
    static constexpr ::std::uintptr_t kRva_NILEILJFKIO = 0x16FD39F0u;
    static constexpr ::std::uintptr_t kRva_CLMBJABNGFP = 0x16FD4D30u;
    static constexpr ::std::uintptr_t kRva_EDFJNHAMKBL = 0x16FD52E0u;
    static constexpr ::std::uintptr_t kRva_IBHGMCLPPMH = 0x16FD4830u;
    static constexpr ::std::uintptr_t kRva_JICMDCJFOAL = 0x16FD4760u;
    static constexpr ::std::uintptr_t kRva_get_u_BattleDynamicBlockCache = 0x16FD54D0u;
    static constexpr ::std::uintptr_t kRva_EJJLKAPINAE = 0x16FD55D0u;
    static constexpr ::std::uintptr_t kRva_KDHHNOMGJJP = 0x16FD5770u;
    static constexpr ::std::uintptr_t kRva_GCICAABIGKP = 0x16FD5910u;
    static constexpr int kSlot_GCICAABIGKP = 8;
    static constexpr ::std::uintptr_t kRva_CCCMOCIELFO = 0x16FD5AD0u;
    static constexpr ::std::uintptr_t kRva_CCCMOCIELFO_2 = 0x16FD5B80u;
    static constexpr ::std::uintptr_t kRva_LHMAFPGNGMM = 0x16FD6340u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16FD6460u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_DNJIAAJGNMJ = 0x16FD6CA0u;
    static constexpr int kSlot_DNJIAAJGNMJ = 6;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FD7020u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_AFHGEEMLPLC = 0x16FD7860u;
    static constexpr int kSlot_AFHGEEMLPLC = 20;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FD7A10u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_NKINAAPKLFP = 0x16FD8B30u;
    static constexpr ::std::uintptr_t kRva_ODPCOAJLFNK = 0x16FD8C40u;
    static constexpr ::std::uintptr_t kRva_AIEFPGLIJLF = 0x16FD8D50u;
    static constexpr ::std::uintptr_t kRva_CEBOBIFBHPD = 0x16FD9040u;
    static constexpr ::std::uintptr_t kRva_BGJILFOOLFC = 0x16FD9330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroBlockDataTransProperty_TypeDefinitionIndex = 51525u;
#pragma pack(push, 1)
class EnviroBlockDataTransProperty : public ::EnviromentSystem::EnviroProperty {
public:
    using BlockEnvDataStmState = ::EnviromentSystem::EnviroBlockDataTransProperty__BlockEnvDataStmState;
    using u_u_O = ::EnviromentSystem::EnviroBlockDataTransProperty__u_u_O;
    ::System::Int32 usedVersion; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* m_CurrentProfileName; // 0x50
    ::System::Int32 usedManagerId; // 0x58
    ::UnityEngine::Vector3 LastCameraPos; // 0x5C
    ::Il2CppList<::BNIEAMHOKJE*>* m_BlockDatas; // 0x68
    ::System::Int32 m_CurrentMainLightGroup; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::SceneLightVolume*>* _sceneLightVolumes; // 0x78
    ::EnviromentSystem::EnviromentProfile* m_ActiveProfile; // 0x80
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::SceneLightVolume*>** StaticGet_intersectVolumes() noexcept {
        return reinterpret_cast<::Il2CppList<::SceneLightVolume*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroBlockDataTransProperty_TypeDefinitionIndex, 0xF740u));
    }
    [[nodiscard]] static ::Il2CppList<::KLEFGGIHGMI*>** StaticGet_u_u_BattleDynamicBlockCache() noexcept {
        return reinterpret_cast<::Il2CppList<::KLEFGGIHGMI*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroBlockDataTransProperty_TypeDefinitionIndex, 0xF748u));
    }
    [[nodiscard]] static ::Il2CppList<::SceneLightVolume*>** StaticGet_intersectParamVolumes() noexcept {
        return reinterpret_cast<::Il2CppList<::SceneLightVolume*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroBlockDataTransProperty_TypeDefinitionIndex, 0xF750u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableAllSceneLight() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroBlockDataTransProperty_TypeDefinitionIndex, 0x5740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FD9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GCFOCKMBMIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCFOCKMBMIB { static constexpr ::std::uintptr_t rva = 0x16FD3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFOCKMBMIB"; using Fn = Fn_GCFOCKMBMIB; };
    ::System::Void GCFOCKMBMIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCFOCKMBMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCFOCKMBMIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x16FD3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsedManagerId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedManagerId { static constexpr ::std::uintptr_t rva = 0x16FD3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedManagerId"; using Fn = Fn_get_UsedManagerId; };
    ::System::Int32 get_UsedManagerId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_USEDMANAGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_USEDMANAGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEMOELNLID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LEEMOELNLID { static constexpr ::std::uintptr_t rva = 0x16FD39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEMOELNLID"; using Fn = Fn_LEEMOELNLID; };
    ::System::Void LEEMOELNLID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LEEMOELNLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LEEMOELNLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NILEILJFKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NILEILJFKIO { static constexpr ::std::uintptr_t rva = 0x16FD39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILEILJFKIO"; using Fn = Fn_NILEILJFKIO; };
    ::System::Void NILEILJFKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NILEILJFKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NILEILJFKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLMBJABNGFP = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_CLMBJABNGFP { static constexpr ::std::uintptr_t rva = 0x16FD4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMBJABNGFP"; using Fn = Fn_CLMBJABNGFP; };
    ::System::Void CLMBJABNGFP(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CLMBJABNGFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CLMBJABNGFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDFJNHAMKBL = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_EDFJNHAMKBL { static constexpr ::std::uintptr_t rva = 0x16FD52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFJNHAMKBL"; using Fn = Fn_EDFJNHAMKBL; };
    ::System::Void EDFJNHAMKBL(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EDFJNHAMKBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EDFJNHAMKBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBHGMCLPPMH = ::System::Void (*)(::System::String*, ::BNIEAMHOKJE*, ::System::Int32, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_IBHGMCLPPMH { static constexpr ::std::uintptr_t rva = 0x16FD4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHGMCLPPMH"; using Fn = Fn_IBHGMCLPPMH; };
    static ::System::Void IBHGMCLPPMH(::System::String* a1, ::BNIEAMHOKJE* a2, ::System::Int32 a3, ::RPG::GameCore::BlockNodeConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IBHGMCLPPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::BNIEAMHOKJE*, ::System::Int32, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IBHGMCLPPMH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JICMDCJFOAL = ::BNIEAMHOKJE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JICMDCJFOAL { static constexpr ::std::uintptr_t rva = 0x16FD4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICMDCJFOAL"; using Fn = Fn_JICMDCJFOAL; };
    ::BNIEAMHOKJE* JICMDCJFOAL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_JICMDCJFOAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNIEAMHOKJE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_JICMDCJFOAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_BattleDynamicBlockCache = ::Il2CppList<::KLEFGGIHGMI*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_BattleDynamicBlockCache { static constexpr ::std::uintptr_t rva = 0x16FD54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BattleDynamicBlockCache"; using Fn = Fn_get_u_BattleDynamicBlockCache; };
    static ::Il2CppList<::KLEFGGIHGMI*>* get_u_BattleDynamicBlockCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_BATTLEDYNAMICBLOCKCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KLEFGGIHGMI*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GET_BATTLEDYNAMICBLOCKCACHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EJJLKAPINAE = ::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_EJJLKAPINAE { static constexpr ::std::uintptr_t rva = 0x16FD55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJLKAPINAE"; using Fn = Fn_EJJLKAPINAE; };
    static ::System::Void EJJLKAPINAE(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EJJLKAPINAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_EJJLKAPINAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDHHNOMGJJP = ::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_KDHHNOMGJJP { static constexpr ::std::uintptr_t rva = 0x16FD5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHHNOMGJJP"; using Fn = Fn_KDHHNOMGJJP; };
    static ::System::Void KDHHNOMGJJP(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_KDHHNOMGJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_KDHHNOMGJJP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCICAABIGKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCICAABIGKP { static constexpr ::std::uintptr_t rva = 0x16FD5910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GCICAABIGKP"; using Fn = Fn_GCICAABIGKP; };
    ::System::Void GCICAABIGKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCICAABIGKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_GCICAABIGKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GCICAABIGKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CCCMOCIELFO = ::SceneLightVolume* (*)(void*, const ::MethodInfo*);
    struct Hook_CCCMOCIELFO { static constexpr ::std::uintptr_t rva = 0x16FD5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMOCIELFO"; using Fn = Fn_CCCMOCIELFO; };
    ::SceneLightVolume* CCCMOCIELFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SceneLightVolume* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCMOCIELFO_2 = ::SceneLightVolume* (*)(::Il2CppArray<::SceneLightVolume*>*, ::SceneLightVolume**, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCCMOCIELFO_2 { static constexpr ::std::uintptr_t rva = 0x16FD5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMOCIELFO"; using Fn = Fn_CCCMOCIELFO_2; };
    static ::SceneLightVolume* CCCMOCIELFO_2(::Il2CppArray<::SceneLightVolume*>* a1, ::SceneLightVolume** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SceneLightVolume* (*)(::Il2CppArray<::SceneLightVolume*>*, ::SceneLightVolume**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CCCMOCIELFO_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHMAFPGNGMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHMAFPGNGMM { static constexpr ::std::uintptr_t rva = 0x16FD6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMAFPGNGMM"; using Fn = Fn_LHMAFPGNGMM; };
    ::System::Void LHMAFPGNGMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LHMAFPGNGMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LHMAFPGNGMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16FD6460u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_DNJIAAJGNMJ = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_DNJIAAJGNMJ { static constexpr ::std::uintptr_t rva = 0x16FD6CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DNJIAAJGNMJ"; using Fn = Fn_DNJIAAJGNMJ; };
    ::System::Void DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DNJIAAJGNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_DNJIAAJGNMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FD7020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AFHGEEMLPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHGEEMLPLC { static constexpr ::std::uintptr_t rva = 0x16FD7860u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AFHGEEMLPLC"; using Fn = Fn_AFHGEEMLPLC; };
    ::System::Void AFHGEEMLPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AFHGEEMLPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AFHGEEMLPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFHGEEMLPLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FD7A10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_NKINAAPKLFP = ::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NKINAAPKLFP { static constexpr ::std::uintptr_t rva = 0x16FD8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKINAAPKLFP"; using Fn = Fn_NKINAAPKLFP; };
    ::UnityEngine::Light* NKINAAPKLFP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NKINAAPKLFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_NKINAAPKLFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODPCOAJLFNK = ::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ODPCOAJLFNK { static constexpr ::std::uintptr_t rva = 0x16FD8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPCOAJLFNK"; using Fn = Fn_ODPCOAJLFNK; };
    ::UnityEngine::Light* ODPCOAJLFNK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_ODPCOAJLFNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_ODPCOAJLFNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEFPGLIJLF = ::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AIEFPGLIJLF { static constexpr ::std::uintptr_t rva = 0x16FD8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEFPGLIJLF"; using Fn = Fn_AIEFPGLIJLF; };
    ::UnityEngine::Light* AIEFPGLIJLF(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AIEFPGLIJLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_AIEFPGLIJLF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEBOBIFBHPD = ::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CEBOBIFBHPD { static constexpr ::std::uintptr_t rva = 0x16FD9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEBOBIFBHPD"; using Fn = Fn_CEBOBIFBHPD; };
    ::UnityEngine::Light* CEBOBIFBHPD(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CEBOBIFBHPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_CEBOBIFBHPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGJILFOOLFC = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BGJILFOOLFC { static constexpr ::std::uintptr_t rva = 0x16FD9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJILFOOLFC"; using Fn = Fn_BGJILFOOLFC; };
    ::System::Void BGJILFOOLFC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_BGJILFOOLFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBLOCKDATATRANSPROPERTY_BGJILFOOLFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroBlockDataTransProperty) == 0x90, "EnviroBlockDataTransProperty size mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, usedVersion) == 0x48, "EnviroBlockDataTransProperty.usedVersion offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, m_CurrentProfileName) == 0x50, "EnviroBlockDataTransProperty.m_CurrentProfileName offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, usedManagerId) == 0x58, "EnviroBlockDataTransProperty.usedManagerId offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, LastCameraPos) == 0x5C, "EnviroBlockDataTransProperty.LastCameraPos offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, m_BlockDatas) == 0x68, "EnviroBlockDataTransProperty.m_BlockDatas offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, m_CurrentMainLightGroup) == 0x70, "EnviroBlockDataTransProperty.m_CurrentMainLightGroup offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, _sceneLightVolumes) == 0x78, "EnviroBlockDataTransProperty._sceneLightVolumes offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, m_ActiveProfile) == 0x80, "EnviroBlockDataTransProperty.m_ActiveProfile offset mismatch");
static_assert(offsetof(EnviroBlockDataTransProperty, m_EnvSystem) == 0x88, "EnviroBlockDataTransProperty.m_EnvSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
