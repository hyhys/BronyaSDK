#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE76D310)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE76C650)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE76C750)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE76C960)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETOWNERBLOCK_OFFSET UNITYSDK_OFFSET(0xE76C9D0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGE_OFFSET UNITYSDK_OFFSET(0xE76C7E0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGEIFHIDE_OFFSET UNITYSDK_OFFSET(0xE76CAE0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_HIDESTAGE_OFFSET UNITYSDK_OFFSET(0xE76CBA0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITORIGINPOS_OFFSET UNITYSDK_OFFSET(0xE76CD30)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITROTATION_OFFSET UNITYSDK_OFFSET(0xE76CDA0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETBASEOFFSET_OFFSET UNITYSDK_OFFSET(0xE76CE20)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGETOTARGET_OFFSET UNITYSDK_OFFSET(0xE76CEA0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGEDELTAVEC_OFFSET UNITYSDK_OFFSET(0xE76CFA0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xE76D0B0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_RESETSTAGEPOS_OFFSET UNITYSDK_OFFSET(0xE76D120)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_APPENDBATTLEAREABLOCKROOT_OFFSET UNITYSDK_OFFSET(0xE76D1F0)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_PEOPADOGMGK_OFFSET UNITYSDK_OFFSET(0xE76CA20)
#define RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_GET_BASEOFFSET_OFFSET UNITYSDK_OFFSET(0xE76D2F0)

namespace RPG::Client {
namespace offsets {
struct LevelStageVisableController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72020u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFDHFOLFEJG = 0x18u;
    static constexpr ::std::size_t kField_KIAMFMFGILL = 0x1Cu;
    static constexpr ::std::size_t kField_PIHKJCAMPNH = 0x20u;
    static constexpr ::std::size_t kField_JLMOIIFJJEA = 0x24u;
    static constexpr ::std::size_t kField_MEDPKIEKODB = 0x28u;
    static constexpr ::std::size_t kField_HDEHFEKOGOK = 0x34u;
    static constexpr ::std::size_t kField_BOCBLEMEPMB = 0x40u;
    static constexpr ::std::size_t kField_IFBNHAPIBEP = 0x4Cu;
    static constexpr ::std::size_t kField_IMMJAOCDEAA = 0x58u;
    static constexpr ::std::size_t kField_FKBJADHDHFO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76D310u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE76C650u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE76C750u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE76C960u;
    static constexpr ::std::uintptr_t kRva_SetOwnerBlock = 0xE76C9D0u;
    static constexpr ::std::uintptr_t kRva_ShowStage = 0xE76C7E0u;
    static constexpr ::std::uintptr_t kRva_ShowStageIfHide = 0xE76CAE0u;
    static constexpr ::std::uintptr_t kRva_HideStage = 0xE76CBA0u;
    static constexpr ::std::uintptr_t kRva_InitOriginPos = 0xE76CD30u;
    static constexpr ::std::uintptr_t kRva_InitRotation = 0xE76CDA0u;
    static constexpr ::std::uintptr_t kRva_SetBaseOffset = 0xE76CE20u;
    static constexpr ::std::uintptr_t kRva_MoveStageToTarget = 0xE76CEA0u;
    static constexpr ::std::uintptr_t kRva_MoveStageDeltaVec = 0xE76CFA0u;
    static constexpr ::std::uintptr_t kRva_OnBattleFinish = 0xE76D0B0u;
    static constexpr ::std::uintptr_t kRva_ResetStagePos = 0xE76D120u;
    static constexpr ::std::uintptr_t kRva_AppendBattleAreaBlockRoot = 0xE76D1F0u;
    static constexpr ::std::uintptr_t kRva_PEOPADOGMGK = 0xE76CA20u;
    static constexpr ::std::uintptr_t kRva_get_BaseOffset = 0xE76D2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelStageVisableController_TypeDefinitionIndex = 72020u;
#pragma pack(push, 1)
class LevelStageVisableController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean FFDHFOLFEJG; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single KIAMFMFGILL; // 0x1C
    ::System::Single PIHKJCAMPNH; // 0x20
    ::System::Boolean JLMOIIFJJEA; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Vector3 MEDPKIEKODB; // 0x28
    ::UnityEngine::Vector3 HDEHFEKOGOK; // 0x34
    ::UnityEngine::Vector3 BOCBLEMEPMB; // 0x40
    ::UnityEngine::Vector3 IFBNHAPIBEP; // 0x4C
    ::Il2CppList<::RPG::Client::LevelStageVisableController*>* IMMJAOCDEAA; // 0x58
    ::KLEFGGIHGMI* FKBJADHDHFO; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE76C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE76C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE76C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwnerBlock = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_SetOwnerBlock { static constexpr ::std::uintptr_t rva = 0xE76C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerBlock"; using Fn = Fn_SetOwnerBlock; };
    ::System::Void SetOwnerBlock(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETOWNERBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETOWNERBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowStage { static constexpr ::std::uintptr_t rva = 0xE76C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowStage"; using Fn = Fn_ShowStage; };
    ::System::Void ShowStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowStageIfHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowStageIfHide { static constexpr ::std::uintptr_t rva = 0xE76CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowStageIfHide"; using Fn = Fn_ShowStageIfHide; };
    ::System::Void ShowStageIfHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGEIFHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SHOWSTAGEIFHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideStage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HideStage { static constexpr ::std::uintptr_t rva = 0xE76CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideStage"; using Fn = Fn_HideStage; };
    ::System::Void HideStage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_HIDESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_HIDESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitOriginPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InitOriginPos { static constexpr ::std::uintptr_t rva = 0xE76CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOriginPos"; using Fn = Fn_InitOriginPos; };
    ::System::Void InitOriginPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITORIGINPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITORIGINPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_InitRotation { static constexpr ::std::uintptr_t rva = 0xE76CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRotation"; using Fn = Fn_InitRotation; };
    ::System::Void InitRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_INITROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetBaseOffset { static constexpr ::std::uintptr_t rva = 0xE76CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseOffset"; using Fn = Fn_SetBaseOffset; };
    ::System::Void SetBaseOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETBASEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_SETBASEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveStageToTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveStageToTarget { static constexpr ::std::uintptr_t rva = 0xE76CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveStageToTarget"; using Fn = Fn_MoveStageToTarget; };
    ::System::Void MoveStageToTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGETOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGETOTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveStageDeltaVec = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveStageDeltaVec { static constexpr ::std::uintptr_t rva = 0xE76CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveStageDeltaVec"; using Fn = Fn_MoveStageDeltaVec; };
    ::System::Void MoveStageDeltaVec(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGEDELTAVEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_MOVESTAGEDELTAVEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBattleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBattleFinish { static constexpr ::std::uintptr_t rva = 0xE76D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleFinish"; using Fn = Fn_OnBattleFinish; };
    ::System::Void OnBattleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_ONBATTLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStagePos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStagePos { static constexpr ::std::uintptr_t rva = 0xE76D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStagePos"; using Fn = Fn_ResetStagePos; };
    ::System::Void ResetStagePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_RESETSTAGEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_RESETSTAGEPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendBattleAreaBlockRoot = ::System::Void (*)(void*, ::RPG::Client::LevelStageVisableController*, const ::MethodInfo*);
    struct Hook_AppendBattleAreaBlockRoot { static constexpr ::std::uintptr_t rva = 0xE76D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBattleAreaBlockRoot"; using Fn = Fn_AppendBattleAreaBlockRoot; };
    ::System::Void AppendBattleAreaBlockRoot(::RPG::Client::LevelStageVisableController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_APPENDBATTLEAREABLOCKROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LevelStageVisableController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_APPENDBATTLEAREABLOCKROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEOPADOGMGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEOPADOGMGK { static constexpr ::std::uintptr_t rva = 0xE76CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOPADOGMGK"; using Fn = Fn_PEOPADOGMGK; };
    ::System::Void PEOPADOGMGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_PEOPADOGMGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_PEOPADOGMGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseOffset { static constexpr ::std::uintptr_t rva = 0xE76D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseOffset"; using Fn = Fn_get_BaseOffset; };
    ::UnityEngine::Vector3 get_BaseOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_GET_BASEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELSTAGEVISABLECONTROLLER_GET_BASEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelStageVisableController) == 0x68, "LevelStageVisableController size mismatch");
static_assert(offsetof(LevelStageVisableController, FFDHFOLFEJG) == 0x18, "LevelStageVisableController.FFDHFOLFEJG offset mismatch");
static_assert(offsetof(LevelStageVisableController, KIAMFMFGILL) == 0x1C, "LevelStageVisableController.KIAMFMFGILL offset mismatch");
static_assert(offsetof(LevelStageVisableController, PIHKJCAMPNH) == 0x20, "LevelStageVisableController.PIHKJCAMPNH offset mismatch");
static_assert(offsetof(LevelStageVisableController, JLMOIIFJJEA) == 0x24, "LevelStageVisableController.JLMOIIFJJEA offset mismatch");
static_assert(offsetof(LevelStageVisableController, MEDPKIEKODB) == 0x28, "LevelStageVisableController.MEDPKIEKODB offset mismatch");
static_assert(offsetof(LevelStageVisableController, HDEHFEKOGOK) == 0x34, "LevelStageVisableController.HDEHFEKOGOK offset mismatch");
static_assert(offsetof(LevelStageVisableController, BOCBLEMEPMB) == 0x40, "LevelStageVisableController.BOCBLEMEPMB offset mismatch");
static_assert(offsetof(LevelStageVisableController, IFBNHAPIBEP) == 0x4C, "LevelStageVisableController.IFBNHAPIBEP offset mismatch");
static_assert(offsetof(LevelStageVisableController, IMMJAOCDEAA) == 0x58, "LevelStageVisableController.IMMJAOCDEAA offset mismatch");
static_assert(offsetof(LevelStageVisableController, FKBJADHDHFO) == 0x60, "LevelStageVisableController.FKBJADHDHFO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
