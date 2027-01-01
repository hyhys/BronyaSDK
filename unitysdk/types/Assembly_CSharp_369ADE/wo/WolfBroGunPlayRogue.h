#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9263F0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_CREATEROADMAP_OFFSET UNITYSDK_OFFSET(0xF9258F0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GETINITINFO_OFFSET UNITYSDK_OFFSET(0xF91E600)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_OFFSET UNITYSDK_OFFSET(0xF9259E0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_REFRESH_OFFSET UNITYSDK_OFFSET(0xF925E60)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONTIMETICK_OFFSET UNITYSDK_OFFSET(0xF926160)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_PREPAREUPDATETURN_OFFSET UNITYSDK_OFFSET(0xF9261E0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_UPDATETURN_OFFSET UNITYSDK_OFFSET(0xF925D90)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_PLAYTURN_OFFSET UNITYSDK_OFFSET(0xF925E20)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_MODIFYPLAYERHP_OFFSET UNITYSDK_OFFSET(0xF9260C0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF926230)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF9262B0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xF926330)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_PUZZLE_OFFSET UNITYSDK_OFFSET(0xF926340)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_PUZZLE_OFFSET UNITYSDK_OFFSET(0xF926350)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ACCELTIMESCALEVALUE_OFFSET UNITYSDK_OFFSET(0xF926360)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_ACCELTIMESCALEVALUE_OFFSET UNITYSDK_OFFSET(0xF926370)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_CURRENTPLAYERHP_OFFSET UNITYSDK_OFFSET(0xF926380)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_CURRENTPLAYERHP_OFFSET UNITYSDK_OFFSET(0xF926390)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_MAXPLAYERHP_OFFSET UNITYSDK_OFFSET(0xF925C80)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNT_OFFSET UNITYSDK_OFFSET(0xF9263A0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNT_OFFSET UNITYSDK_OFFSET(0xF9263B0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xF9263C0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xF9263D0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNSCORES_OFFSET UNITYSDK_OFFSET(0xF9263E0)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_EVALUATEGIFTLEVEL_OFFSET UNITYSDK_OFFSET(0xF925160)
#define RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_B_2_0_OFFSET UNITYSDK_OFFSET(0xF926450)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayRogue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71911u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Puzzle_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AccelTimeScaleValue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentPlayerHP_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TurnCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TurnCountDown_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_DIBCJFHECGB = 0x30u;
    static constexpr ::std::size_t kField_HOFNBFACAGN = 0x34u;
    static constexpr ::std::size_t kField_BADKJLOIICO = 0x38u;
    static constexpr ::std::size_t kField_JDBOIKJAIKO = 0x40u;
    static constexpr ::std::size_t kField_HFOCJDCPMDG = 0x48u;
    static constexpr ::std::size_t kField_isBossMode = 0x49u;
    static constexpr ::std::size_t kField_turnInfos = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9263F0u;
    static constexpr ::std::uintptr_t kRva_CreateRoadMap = 0xF9258F0u;
    static constexpr int kSlot_CreateRoadMap = 10;
    static constexpr ::std::uintptr_t kRva_GetInitInfo = 0xF91E600u;
    static constexpr ::std::uintptr_t kRva_Startup = 0xF9259E0u;
    static constexpr int kSlot_Startup = 8;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF925E60u;
    static constexpr int kSlot_Refresh = 9;
    static constexpr ::std::uintptr_t kRva_OnTimeTick = 0xF926160u;
    static constexpr ::std::uintptr_t kRva_PrepareUpdateTurn = 0xF9261E0u;
    static constexpr ::std::uintptr_t kRva_UpdateTurn = 0xF925D90u;
    static constexpr ::std::uintptr_t kRva_PlayTurn = 0xF925E20u;
    static constexpr ::std::uintptr_t kRva_ModifyPlayerHP = 0xF9260C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF926230u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF9262B0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xF926330u;
    static constexpr int kSlot_get_TimeScale = 7;
    static constexpr ::std::uintptr_t kRva_get_Puzzle = 0xF926340u;
    static constexpr int kSlot_get_Puzzle = 4;
    static constexpr ::std::uintptr_t kRva_set_Puzzle = 0xF926350u;
    static constexpr int kSlot_set_Puzzle = 5;
    static constexpr ::std::uintptr_t kRva_get_AccelTimeScaleValue = 0xF926360u;
    static constexpr int kSlot_get_AccelTimeScaleValue = 6;
    static constexpr ::std::uintptr_t kRva_set_AccelTimeScaleValue = 0xF926370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayerHP = 0xF926380u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlayerHP = 0xF926390u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlayerHP = 0xF925C80u;
    static constexpr ::std::uintptr_t kRva_get_TurnCount = 0xF9263A0u;
    static constexpr ::std::uintptr_t kRva_set_TurnCount = 0xF9263B0u;
    static constexpr ::std::uintptr_t kRva_get_TurnCountDown = 0xF9263C0u;
    static constexpr ::std::uintptr_t kRva_set_TurnCountDown = 0xF9263D0u;
    static constexpr ::std::uintptr_t kRva_get_TurnScores = 0xF9263E0u;
    static constexpr ::std::uintptr_t kRva_EvaluateGiftLevel = 0xF925160u;
    static constexpr ::std::uintptr_t kRva_m_Startup_b_u_2_0 = 0xF926450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayRogue_TypeDefinitionIndex = 71911u;
#pragma pack(push, 1)
class WolfBroGunPlayRogue : public ::UnityEngine::MonoBehaviour {
public:
    using TurnInfo = ::RPG::Client::WolfBroGunPlayRogue__TurnInfo;
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* m_Puzzle_k_u_BackingField; // 0x18
    ::System::Single m_AccelTimeScaleValue_k_u_BackingField; // 0x20
    ::System::Int32 m_CurrentPlayerHP_k_u_BackingField; // 0x24
    ::System::Int32 m_TurnCount_k_u_BackingField; // 0x28
    ::System::Single m_TurnCountDown_k_u_BackingField; // 0x2C
    ::System::Int32 DIBCJFHECGB; // 0x30
    ::System::Boolean HOFNBFACAGN; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 BADKJLOIICO; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::Single>* JDBOIKJAIKO; // 0x40
    ::System::Boolean HFOCJDCPMDG; // 0x48
    ::System::Boolean isBossMode; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayRogue__TurnInfo>* turnInfos; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRoadMap = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateRoadMap { static constexpr ::std::uintptr_t rva = 0xF9258F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateRoadMap"; using Fn = Fn_CreateRoadMap; };
    ::FICJADOJGMF* CreateRoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_CREATEROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_CREATEROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FICJADOJGMF* CallVirtual_CreateRoadMap() {
        return ::unitysdk::invoke_virtual<::FICJADOJGMF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetInitInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitInfo { static constexpr ::std::uintptr_t rva = 0xF91E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitInfo"; using Fn = Fn_GetInitInfo; };
    ::Il2CppObject* GetInitInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GETINITINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GETINITINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Startup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Startup { static constexpr ::std::uintptr_t rva = 0xF9259E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Startup"; using Fn = Fn_Startup; };
    ::System::Void Startup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Startup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF925E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::FICJADOJGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::FICJADOJGMF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnTimeTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTimeTick { static constexpr ::std::uintptr_t rva = 0xF926160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTimeTick"; using Fn = Fn_OnTimeTick; };
    ::System::Void OnTimeTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONTIMETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONTIMETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareUpdateTurn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareUpdateTurn { static constexpr ::std::uintptr_t rva = 0xF9261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareUpdateTurn"; using Fn = Fn_PrepareUpdateTurn; };
    ::System::Void PrepareUpdateTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_PREPAREUPDATETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_PREPAREUPDATETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTurn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTurn { static constexpr ::std::uintptr_t rva = 0xF925D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTurn"; using Fn = Fn_UpdateTurn; };
    ::System::Void UpdateTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_UPDATETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_UPDATETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayTurn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayTurn { static constexpr ::std::uintptr_t rva = 0xF925E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTurn"; using Fn = Fn_PlayTurn; };
    ::System::Void PlayTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_PLAYTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_PLAYTURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyPlayerHP = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ModifyPlayerHP { static constexpr ::std::uintptr_t rva = 0xF9260C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyPlayerHP"; using Fn = Fn_ModifyPlayerHP; };
    ::System::Void ModifyPlayerHP(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_MODIFYPLAYERHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_MODIFYPLAYERHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF926230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF9262B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xF926330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Puzzle = ::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Puzzle { static constexpr ::std::uintptr_t rva = 0xF926340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Puzzle"; using Fn = Fn_get_Puzzle; };
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* get_Puzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_PUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_PUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* CallVirtual_get_Puzzle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::WolfBroGunPlayPuzzleBoard*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Puzzle = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_Puzzle { static constexpr ::std::uintptr_t rva = 0xF926350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Puzzle"; using Fn = Fn_set_Puzzle; };
    ::System::Void set_Puzzle(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_PUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_PUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Puzzle(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_AccelTimeScaleValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccelTimeScaleValue { static constexpr ::std::uintptr_t rva = 0xF926360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AccelTimeScaleValue"; using Fn = Fn_get_AccelTimeScaleValue; };
    ::System::Single get_AccelTimeScaleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ACCELTIMESCALEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_ACCELTIMESCALEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AccelTimeScaleValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AccelTimeScaleValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AccelTimeScaleValue { static constexpr ::std::uintptr_t rva = 0xF926370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccelTimeScaleValue"; using Fn = Fn_set_AccelTimeScaleValue; };
    ::System::Void set_AccelTimeScaleValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_ACCELTIMESCALEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_ACCELTIMESCALEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlayerHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayerHP { static constexpr ::std::uintptr_t rva = 0xF926380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayerHP"; using Fn = Fn_get_CurrentPlayerHP; };
    ::System::Int32 get_CurrentPlayerHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_CURRENTPLAYERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_CURRENTPLAYERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlayerHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPlayerHP { static constexpr ::std::uintptr_t rva = 0xF926390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlayerHP"; using Fn = Fn_set_CurrentPlayerHP; };
    ::System::Void set_CurrentPlayerHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_CURRENTPLAYERHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_CURRENTPLAYERHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlayerHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlayerHP { static constexpr ::std::uintptr_t rva = 0xF925C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlayerHP"; using Fn = Fn_get_MaxPlayerHP; };
    ::System::Int32 get_MaxPlayerHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_MAXPLAYERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_MAXPLAYERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnCount { static constexpr ::std::uintptr_t rva = 0xF9263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnCount"; using Fn = Fn_get_TurnCount; };
    ::System::Int32 get_TurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TurnCount { static constexpr ::std::uintptr_t rva = 0xF9263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnCount"; using Fn = Fn_set_TurnCount; };
    ::System::Void set_TurnCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnCountDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnCountDown { static constexpr ::std::uintptr_t rva = 0xF9263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnCountDown"; using Fn = Fn_get_TurnCountDown; };
    ::System::Single get_TurnCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TurnCountDown { static constexpr ::std::uintptr_t rva = 0xF9263D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnCountDown"; using Fn = Fn_set_TurnCountDown; };
    ::System::Void set_TurnCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_SET_TURNCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnScores = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnScores { static constexpr ::std::uintptr_t rva = 0xF9263E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnScores"; using Fn = Fn_get_TurnScores; };
    ::Il2CppArray<::System::Single>* get_TurnScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_GET_TURNSCORES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateGiftLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateGiftLevel { static constexpr ::std::uintptr_t rva = 0xF925160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateGiftLevel"; using Fn = Fn_EvaluateGiftLevel; };
    ::System::Int32 EvaluateGiftLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_EVALUATEGIFTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_EVALUATEGIFTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Startup_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Startup_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF926450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Startup>b__2_0"; using Fn = Fn_m_Startup_b_u_2_0; };
    ::System::Void m_Startup_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYROGUE_STARTUP_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayRogue) == 0x58, "WolfBroGunPlayRogue size mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, m_Puzzle_k_u_BackingField) == 0x18, "WolfBroGunPlayRogue.m_Puzzle_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, m_AccelTimeScaleValue_k_u_BackingField) == 0x20, "WolfBroGunPlayRogue.m_AccelTimeScaleValue_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, m_CurrentPlayerHP_k_u_BackingField) == 0x24, "WolfBroGunPlayRogue.m_CurrentPlayerHP_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, m_TurnCount_k_u_BackingField) == 0x28, "WolfBroGunPlayRogue.m_TurnCount_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, m_TurnCountDown_k_u_BackingField) == 0x2C, "WolfBroGunPlayRogue.m_TurnCountDown_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, DIBCJFHECGB) == 0x30, "WolfBroGunPlayRogue.DIBCJFHECGB offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, HOFNBFACAGN) == 0x34, "WolfBroGunPlayRogue.HOFNBFACAGN offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, BADKJLOIICO) == 0x38, "WolfBroGunPlayRogue.BADKJLOIICO offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, JDBOIKJAIKO) == 0x40, "WolfBroGunPlayRogue.JDBOIKJAIKO offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, HFOCJDCPMDG) == 0x48, "WolfBroGunPlayRogue.HFOCJDCPMDG offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, isBossMode) == 0x49, "WolfBroGunPlayRogue.isBossMode offset mismatch");
static_assert(offsetof(WolfBroGunPlayRogue, turnInfos) == 0x50, "WolfBroGunPlayRogue.turnInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
