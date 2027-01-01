#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87E40)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEE82E80)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_DEBUG_UPDATEALLSPEEDREGIONINFO_OFFSET UNITYSDK_OFFSET(0xEE84A70)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATENEXTCONNECTIONSTARTPOINT_OFFSET UNITYSDK_OFFSET(0xEE84BD0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEENDPOINTPYNEXTCONNECTIONSTART_OFFSET UNITYSDK_OFFSET(0xEE85CA0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEGENERATE_OFFSET UNITYSDK_OFFSET(0xEE86C30)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ECEJMDBMEJF_OFFSET UNITYSDK_OFFSET(0xEE84470)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_BKJJMPFLBNK_OFFSET UNITYSDK_OFFSET(0xEE84D90)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_NHMEHFGJJOP_OFFSET UNITYSDK_OFFSET(0xEE83700)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_FEHCGIBKICG_OFFSET UNITYSDK_OFFSET(0xEE87A60)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_PCOJHCAGMNA_OFFSET UNITYSDK_OFFSET(0xEE87CC0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_GKABJHGKBAN_OFFSET UNITYSDK_OFFSET(0xEE87420)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HPPODPDFKLF_OFFSET UNITYSDK_OFFSET(0xEE84300)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_IFIAMPBIEOJ_OFFSET UNITYSDK_OFFSET(0xEE85DB0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77547u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_RoadRange = 0x20u;
    static constexpr ::std::size_t kField_StartPointIndex = 0x28u;
    static constexpr ::std::size_t kField_EndPointIndex = 0x2Cu;
    static constexpr ::std::size_t kField_Curve = 0x30u;
    static constexpr ::std::size_t kField_Connection = 0x38u;
    static constexpr ::std::size_t kField_Items = 0x40u;
    static constexpr ::std::size_t kField_Triggers = 0x48u;
    static constexpr ::std::size_t kField_HDCNNMLMFAA = 0x50u;
    static constexpr ::std::size_t kField_EECKKIEPEDH = 0x54u;
    static constexpr ::std::size_t kField_COCCEOCDJLA = 0x58u;
    static constexpr ::std::size_t kField_AAJPCONCACN = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87E40u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEE82E80u;
    static constexpr ::std::uintptr_t kRva_Debug_UpdateAllSpeedRegionInfo = 0xEE84A70u;
    static constexpr ::std::uintptr_t kRva_UpdateNextConnectionStartPoint = 0xEE84BD0u;
    static constexpr ::std::uintptr_t kRva_UpdateEndPointPyNextConnectionStart = 0xEE85CA0u;
    static constexpr ::std::uintptr_t kRva_UpdateGenerate = 0xEE86C30u;
    static constexpr ::std::uintptr_t kRva_ECEJMDBMEJF = 0xEE84470u;
    static constexpr ::std::uintptr_t kRva_BKJJMPFLBNK = 0xEE84D90u;
    static constexpr ::std::uintptr_t kRva_NHMEHFGJJOP = 0xEE83700u;
    static constexpr ::std::uintptr_t kRva_FEHCGIBKICG = 0xEE87A60u;
    static constexpr ::std::uintptr_t kRva_PCOJHCAGMNA = 0xEE87CC0u;
    static constexpr ::std::uintptr_t kRva_GKABJHGKBAN = 0xEE87420u;
    static constexpr ::std::uintptr_t kRva_HPPODPDFKLF = 0xEE84300u;
    static constexpr ::std::uintptr_t kRva_IFIAMPBIEOJ = 0xEE85DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad_TypeDefinitionIndex = 77547u;
#pragma pack(push, 1)
class MonoParkourRoad : public ::UnityEngine::MonoBehaviour {
public:
    using RoadItem = ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem;
    using RoadTrigger = ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger;
    using TriggerInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__TriggerInfo;
    using AccelerationTriggerInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__AccelerationTriggerInfo;
    using DecelerationTriggerInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__DecelerationTriggerInfo;
    using ConnectionInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__ConnectionInfo;
    using HorizontalConnectionInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__HorizontalConnectionInfo;
    using VerticalConnectionInfo = ::RPG::Client::ParkourGame::MonoParkourRoad__VerticalConnectionInfo;
    using HorizontalConnectionData = ::RPG::Client::ParkourGame::MonoParkourRoad__HorizontalConnectionData;
    using VerticalConnectionData = ::RPG::Client::ParkourGame::MonoParkourRoad__VerticalConnectionData;
    ::System::String* UniqueName; // 0x18
    ::UnityEngine::Vector2Int RoadRange; // 0x20
    ::System::Int32 StartPointIndex; // 0x28
    ::System::Int32 EndPointIndex; // 0x2C
    ::BGCurveExtention* Curve; // 0x30
    ::RPG::Client::ParkourGame::MonoParkourRoad__ConnectionInfo* Connection; // 0x38
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem*>* Items; // 0x40
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger*>* Triggers; // 0x48
    ::System::Single HDCNNMLMFAA; // 0x50
    ::System::Single EECKKIEPEDH; // 0x54
    ::System::Single COCCEOCDJLA; // 0x58
    ::System::Single AAJPCONCACN; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEE82E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Debug_UpdateAllSpeedRegionInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Debug_UpdateAllSpeedRegionInfo { static constexpr ::std::uintptr_t rva = 0xEE84A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug_UpdateAllSpeedRegionInfo"; using Fn = Fn_Debug_UpdateAllSpeedRegionInfo; };
    ::System::Void Debug_UpdateAllSpeedRegionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_DEBUG_UPDATEALLSPEEDREGIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_DEBUG_UPDATEALLSPEEDREGIONINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNextConnectionStartPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNextConnectionStartPoint { static constexpr ::std::uintptr_t rva = 0xEE84BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNextConnectionStartPoint"; using Fn = Fn_UpdateNextConnectionStartPoint; };
    ::System::Void UpdateNextConnectionStartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATENEXTCONNECTIONSTARTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATENEXTCONNECTIONSTARTPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEndPointPyNextConnectionStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEndPointPyNextConnectionStart { static constexpr ::std::uintptr_t rva = 0xEE85CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEndPointPyNextConnectionStart"; using Fn = Fn_UpdateEndPointPyNextConnectionStart; };
    ::System::Void UpdateEndPointPyNextConnectionStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEENDPOINTPYNEXTCONNECTIONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEENDPOINTPYNEXTCONNECTIONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGenerate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGenerate { static constexpr ::std::uintptr_t rva = 0xEE86C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGenerate"; using Fn = Fn_UpdateGenerate; };
    ::System::Void UpdateGenerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEGENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_UPDATEGENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEJMDBMEJF = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::RPG::Client::ParkourGame::MonoParkourRoad*, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem*, const ::MethodInfo*);
    struct Hook_ECEJMDBMEJF { static constexpr ::std::uintptr_t rva = 0xEE84470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEJMDBMEJF"; using Fn = Fn_ECEJMDBMEJF; };
    ::Il2CppArray<::UnityEngine::Vector3>* ECEJMDBMEJF(::RPG::Client::ParkourGame::MonoParkourRoad* a1, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ECEJMDBMEJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::RPG::Client::ParkourGame::MonoParkourRoad*, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ECEJMDBMEJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKJJMPFLBNK = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKJJMPFLBNK { static constexpr ::std::uintptr_t rva = 0xEE84D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJJMPFLBNK"; using Fn = Fn_BKJJMPFLBNK; };
    ::System::Void BKJJMPFLBNK(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_BKJJMPFLBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_BKJJMPFLBNK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHMEHFGJJOP = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHMEHFGJJOP { static constexpr ::std::uintptr_t rva = 0xEE83700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMEHFGJJOP"; using Fn = Fn_NHMEHFGJJOP; };
    ::System::Void NHMEHFGJJOP(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_NHMEHFGJJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_NHMEHFGJJOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEHCGIBKICG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FEHCGIBKICG { static constexpr ::std::uintptr_t rva = 0xEE87A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHCGIBKICG"; using Fn = Fn_FEHCGIBKICG; };
    ::UnityEngine::Vector3 FEHCGIBKICG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_FEHCGIBKICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_FEHCGIBKICG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PCOJHCAGMNA = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PCOJHCAGMNA { static constexpr ::std::uintptr_t rva = 0xEE87CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOJHCAGMNA"; using Fn = Fn_PCOJHCAGMNA; };
    ::System::Single PCOJHCAGMNA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_PCOJHCAGMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_PCOJHCAGMNA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GKABJHGKBAN = ::RPG::Client::ParkourGame::MonoParkourRoad* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GKABJHGKBAN { static constexpr ::std::uintptr_t rva = 0xEE87420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKABJHGKBAN"; using Fn = Fn_GKABJHGKBAN; };
    ::RPG::Client::ParkourGame::MonoParkourRoad* GKABJHGKBAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_GKABJHGKBAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourRoad* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_GKABJHGKBAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPPODPDFKLF = ::UnityEngine::Color (*)(void*, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem*, const ::MethodInfo*);
    struct Hook_HPPODPDFKLF { static constexpr ::std::uintptr_t rva = 0xEE84300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPODPDFKLF"; using Fn = Fn_HPPODPDFKLF; };
    ::UnityEngine::Color HPPODPDFKLF(::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HPPODPDFKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HPPODPDFKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFIAMPBIEOJ = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IFIAMPBIEOJ { static constexpr ::std::uintptr_t rva = 0xEE85DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFIAMPBIEOJ"; using Fn = Fn_IFIAMPBIEOJ; };
    ::System::Void IFIAMPBIEOJ(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_IFIAMPBIEOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_IFIAMPBIEOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad) == 0x60, "MonoParkourRoad size mismatch");
static_assert(offsetof(MonoParkourRoad, UniqueName) == 0x18, "MonoParkourRoad.UniqueName offset mismatch");
static_assert(offsetof(MonoParkourRoad, RoadRange) == 0x20, "MonoParkourRoad.RoadRange offset mismatch");
static_assert(offsetof(MonoParkourRoad, StartPointIndex) == 0x28, "MonoParkourRoad.StartPointIndex offset mismatch");
static_assert(offsetof(MonoParkourRoad, EndPointIndex) == 0x2C, "MonoParkourRoad.EndPointIndex offset mismatch");
static_assert(offsetof(MonoParkourRoad, Curve) == 0x30, "MonoParkourRoad.Curve offset mismatch");
static_assert(offsetof(MonoParkourRoad, Connection) == 0x38, "MonoParkourRoad.Connection offset mismatch");
static_assert(offsetof(MonoParkourRoad, Items) == 0x40, "MonoParkourRoad.Items offset mismatch");
static_assert(offsetof(MonoParkourRoad, Triggers) == 0x48, "MonoParkourRoad.Triggers offset mismatch");
static_assert(offsetof(MonoParkourRoad, HDCNNMLMFAA) == 0x50, "MonoParkourRoad.HDCNNMLMFAA offset mismatch");
static_assert(offsetof(MonoParkourRoad, EECKKIEPEDH) == 0x54, "MonoParkourRoad.EECKKIEPEDH offset mismatch");
static_assert(offsetof(MonoParkourRoad, COCCEOCDJLA) == 0x58, "MonoParkourRoad.COCCEOCDJLA offset mismatch");
static_assert(offsetof(MonoParkourRoad, AAJPCONCACN) == 0x5C, "MonoParkourRoad.AAJPCONCACN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
