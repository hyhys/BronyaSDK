#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CARFLOWMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF3186D0)
#define CARFLOWMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3186F0)
#define CARFLOWMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF315430)
#define CARFLOWMANAGER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF315480)
#define CARFLOWMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF315C20)
#define CARFLOWMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF315C60)
#define CARFLOWMANAGER_FGJGDHGEEEG_OFFSET UNITYSDK_OFFSET(0xF316840)
#define CARFLOWMANAGER_NKHIDOHFJJA_OFFSET UNITYSDK_OFFSET(0xF317070)
#define CARFLOWMANAGER_CALACOLMDAE_OFFSET UNITYSDK_OFFSET(0xF317780)
#define CARFLOWMANAGER_EIFDPMLFPJG_OFFSET UNITYSDK_OFFSET(0xF317BE0)
#define CARFLOWMANAGER_PAHPDOHKHND_OFFSET UNITYSDK_OFFSET(0xF317100)
#define CARFLOWMANAGER_FINLBKIJKFF_OFFSET UNITYSDK_OFFSET(0xF3174F0)
#define CARFLOWMANAGER_PGHKHJLMAMA_OFFSET UNITYSDK_OFFSET(0xF3171A0)
#define CARFLOWMANAGER_MCPNHMEMPPL_OFFSET UNITYSDK_OFFSET(0xF317320)
#define CARFLOWMANAGER_SPAWNCAR_OFFSET UNITYSDK_OFFSET(0xF316410)
#define CARFLOWMANAGER_LGBAMMBDBLH_OFFSET UNITYSDK_OFFSET(0xF318320)
#define CARFLOWMANAGER_GETNEXTROUTE_OFFSET UNITYSDK_OFFSET(0xF317DB0)
#define CARFLOWMANAGER_AAHCFHABKHE_OFFSET UNITYSDK_OFFSET(0xF3183B0)
#define CARFLOWMANAGER_LPPAEHNGMOK_OFFSET UNITYSDK_OFFSET(0xF318520)
#define CARFLOWMANAGER_ECCNLEKCILL_OFFSET UNITYSDK_OFFSET(0xF318050)

namespace offsets {
struct CarFlowManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48946u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadMap = 0x18u;
    static constexpr ::std::size_t kField_EntryLanes = 0x20u;
    static constexpr ::std::size_t kField_ExitLanes = 0x28u;
    static constexpr ::std::size_t kField_RuntimeCars = 0x30u;
    static constexpr ::std::size_t kField_CarArtPrefabs = 0x38u;
    static constexpr ::std::size_t kField_SpawnTimeInterval = 0x40u;
    static constexpr ::std::size_t kField_SpawnTimeIntervalRange = 0x44u;
    static constexpr ::std::size_t kField_StaticCarMinDistance = 0x48u;
    static constexpr ::std::size_t kField_StaticCarSafetyDistance = 0x4Cu;
    static constexpr ::std::size_t kField_AverageCarLength = 0x50u;
    static constexpr ::std::size_t kField_SafetyDistance_SpeedCurve = 0x58u;
    static constexpr ::std::size_t kField_TangentScale = 0x60u;
    static constexpr ::std::size_t kField_IPKICAFDKEP = 0x64u;
    static constexpr ::std::uint32_t kStatic_DefaultAverageCarLength = 0x6FA0u;
    static constexpr ::std::uint32_t kStatic_DefaultStaticCarMinDistance = 0x6FA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3186D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3186F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF315430u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF315480u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF315C20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF315C60u;
    static constexpr ::std::uintptr_t kRva_FGJGDHGEEEG = 0xF316840u;
    static constexpr ::std::uintptr_t kRva_NKHIDOHFJJA = 0xF317070u;
    static constexpr ::std::uintptr_t kRva_CALACOLMDAE = 0xF317780u;
    static constexpr ::std::uintptr_t kRva_EIFDPMLFPJG = 0xF317BE0u;
    static constexpr ::std::uintptr_t kRva_PAHPDOHKHND = 0xF317100u;
    static constexpr ::std::uintptr_t kRva_FINLBKIJKFF = 0xF3174F0u;
    static constexpr ::std::uintptr_t kRva_PGHKHJLMAMA = 0xF3171A0u;
    static constexpr ::std::uintptr_t kRva_MCPNHMEMPPL = 0xF317320u;
    static constexpr ::std::uintptr_t kRva_SpawnCar = 0xF316410u;
    static constexpr ::std::uintptr_t kRva_LGBAMMBDBLH = 0xF318320u;
    static constexpr ::std::uintptr_t kRva_GetNextRoute = 0xF317DB0u;
    static constexpr ::std::uintptr_t kRva_AAHCFHABKHE = 0xF3183B0u;
    static constexpr ::std::uintptr_t kRva_LPPAEHNGMOK = 0xF318520u;
    static constexpr ::std::uintptr_t kRva_ECCNLEKCILL = 0xF318050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowManager_TypeDefinitionIndex = 48946u;
#pragma pack(push, 1)
class CarFlowManager : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::CarFlowManager__u_u_c;
    ::CarFlowRoadMapInfo* RoadMap; // 0x18
    ::Il2CppList<::Lane*>* EntryLanes; // 0x20
    ::Il2CppList<::Lane*>* ExitLanes; // 0x28
    ::Il2CppList<::Car*>* RuntimeCars; // 0x30
    ::Il2CppArray<::Car*>* CarArtPrefabs; // 0x38
    ::System::Single SpawnTimeInterval; // 0x40
    ::System::Single SpawnTimeIntervalRange; // 0x44
    ::System::Single StaticCarMinDistance; // 0x48
    ::System::Single StaticCarSafetyDistance; // 0x4C
    ::System::Single AverageCarLength; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* SafetyDistance_SpeedCurve; // 0x58
    ::System::Single TangentScale; // 0x60
    ::System::Boolean IPKICAFDKEP; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_DefaultAverageCarLength() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CarFlowManager_TypeDefinitionIndex, 0x6FA0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DefaultStaticCarMinDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CarFlowManager_TypeDefinitionIndex, 0x6FA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3186D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3186F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF315430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF315480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF315C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF315C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGJGDHGEEEG = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_FGJGDHGEEEG { static constexpr ::std::uintptr_t rva = 0xF316840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJGDHGEEEG"; using Fn = Fn_FGJGDHGEEEG; };
    ::System::Void FGJGDHGEEEG(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_FGJGDHGEEEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_FGJGDHGEEEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKHIDOHFJJA = ::System::Single (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_NKHIDOHFJJA { static constexpr ::std::uintptr_t rva = 0xF317070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHIDOHFJJA"; using Fn = Fn_NKHIDOHFJJA; };
    ::System::Single NKHIDOHFJJA(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_NKHIDOHFJJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_NKHIDOHFJJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CALACOLMDAE = ::System::Single (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_CALACOLMDAE { static constexpr ::std::uintptr_t rva = 0xF317780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALACOLMDAE"; using Fn = Fn_CALACOLMDAE; };
    ::System::Single CALACOLMDAE(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_CALACOLMDAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_CALACOLMDAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIFDPMLFPJG = ::System::Single (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_EIFDPMLFPJG { static constexpr ::std::uintptr_t rva = 0xF317BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIFDPMLFPJG"; using Fn = Fn_EIFDPMLFPJG; };
    ::System::Single EIFDPMLFPJG(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_EIFDPMLFPJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_EIFDPMLFPJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAHPDOHKHND = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAHPDOHKHND { static constexpr ::std::uintptr_t rva = 0xF317100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHPDOHKHND"; using Fn = Fn_PAHPDOHKHND; };
    ::System::Single PAHPDOHKHND(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_PAHPDOHKHND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_PAHPDOHKHND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FINLBKIJKFF = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_FINLBKIJKFF { static constexpr ::std::uintptr_t rva = 0xF3174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINLBKIJKFF"; using Fn = Fn_FINLBKIJKFF; };
    ::System::Void FINLBKIJKFF(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_FINLBKIJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_FINLBKIJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGHKHJLMAMA = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_PGHKHJLMAMA { static constexpr ::std::uintptr_t rva = 0xF3171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGHKHJLMAMA"; using Fn = Fn_PGHKHJLMAMA; };
    ::System::Void PGHKHJLMAMA(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_PGHKHJLMAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_PGHKHJLMAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCPNHMEMPPL = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_MCPNHMEMPPL { static constexpr ::std::uintptr_t rva = 0xF317320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPNHMEMPPL"; using Fn = Fn_MCPNHMEMPPL; };
    ::System::Void MCPNHMEMPPL(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_MCPNHMEMPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_MCPNHMEMPPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SpawnCar = ::System::Void (*)(void*, ::Lane*, const ::MethodInfo*);
    struct Hook_SpawnCar { static constexpr ::std::uintptr_t rva = 0xF316410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnCar"; using Fn = Fn_SpawnCar; };
    ::System::Void SpawnCar(::Lane* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_SPAWNCAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Lane*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_SPAWNCAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGBAMMBDBLH = ::Car* (*)(void*, const ::MethodInfo*);
    struct Hook_LGBAMMBDBLH { static constexpr ::std::uintptr_t rva = 0xF318320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBAMMBDBLH"; using Fn = Fn_LGBAMMBDBLH; };
    ::Car* LGBAMMBDBLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_LGBAMMBDBLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Car* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_LGBAMMBDBLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextRoute = ::CarFlowIntersectionRule* (*)(void*, ::CarFlowRoadMapPosition*, ::CarFlowRoad*, const ::MethodInfo*);
    struct Hook_GetNextRoute { static constexpr ::std::uintptr_t rva = 0xF317DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextRoute"; using Fn = Fn_GetNextRoute; };
    ::CarFlowIntersectionRule* GetNextRoute(::CarFlowRoadMapPosition* a1, ::CarFlowRoad* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_GETNEXTROUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CarFlowIntersectionRule* (*)(void*, ::CarFlowRoadMapPosition*, ::CarFlowRoad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_GETNEXTROUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAHCFHABKHE = ::Il2CppObject* (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_AAHCFHABKHE { static constexpr ::std::uintptr_t rva = 0xF3183B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHCFHABKHE"; using Fn = Fn_AAHCFHABKHE; };
    ::Il2CppObject* AAHCFHABKHE(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_AAHCFHABKHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_AAHCFHABKHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPPAEHNGMOK = ::System::Single (*)(void*, ::Car*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LPPAEHNGMOK { static constexpr ::std::uintptr_t rva = 0xF318520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPAEHNGMOK"; using Fn = Fn_LPPAEHNGMOK; };
    ::System::Single LPPAEHNGMOK(::Car* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_LPPAEHNGMOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Car*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_LPPAEHNGMOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ECCNLEKCILL = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ECCNLEKCILL { static constexpr ::std::uintptr_t rva = 0xF318050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCNLEKCILL"; using Fn = Fn_ECCNLEKCILL; };
    ::System::Single ECCNLEKCILL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWMANAGER_ECCNLEKCILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWMANAGER_ECCNLEKCILL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowManager) == 0x68, "CarFlowManager size mismatch");
static_assert(offsetof(CarFlowManager, RoadMap) == 0x18, "CarFlowManager.RoadMap offset mismatch");
static_assert(offsetof(CarFlowManager, EntryLanes) == 0x20, "CarFlowManager.EntryLanes offset mismatch");
static_assert(offsetof(CarFlowManager, ExitLanes) == 0x28, "CarFlowManager.ExitLanes offset mismatch");
static_assert(offsetof(CarFlowManager, RuntimeCars) == 0x30, "CarFlowManager.RuntimeCars offset mismatch");
static_assert(offsetof(CarFlowManager, CarArtPrefabs) == 0x38, "CarFlowManager.CarArtPrefabs offset mismatch");
static_assert(offsetof(CarFlowManager, SpawnTimeInterval) == 0x40, "CarFlowManager.SpawnTimeInterval offset mismatch");
static_assert(offsetof(CarFlowManager, SpawnTimeIntervalRange) == 0x44, "CarFlowManager.SpawnTimeIntervalRange offset mismatch");
static_assert(offsetof(CarFlowManager, StaticCarMinDistance) == 0x48, "CarFlowManager.StaticCarMinDistance offset mismatch");
static_assert(offsetof(CarFlowManager, StaticCarSafetyDistance) == 0x4C, "CarFlowManager.StaticCarSafetyDistance offset mismatch");
static_assert(offsetof(CarFlowManager, AverageCarLength) == 0x50, "CarFlowManager.AverageCarLength offset mismatch");
static_assert(offsetof(CarFlowManager, SafetyDistance_SpeedCurve) == 0x58, "CarFlowManager.SafetyDistance_SpeedCurve offset mismatch");
static_assert(offsetof(CarFlowManager, TangentScale) == 0x60, "CarFlowManager.TangentScale offset mismatch");
static_assert(offsetof(CarFlowManager, IPKICAFDKEP) == 0x64, "CarFlowManager.IPKICAFDKEP offset mismatch");
UNITYSDK_DIAG_POP
