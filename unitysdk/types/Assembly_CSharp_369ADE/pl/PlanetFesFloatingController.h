#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA2520)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEF9E430)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF9EAF0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEM_OFFSET UNITYSDK_OFFSET(0xEF9EB40)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEMFROMTRANS_OFFSET UNITYSDK_OFFSET(0xEF9F350)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWFEWCOIN_OFFSET UNITYSDK_OFFSET(0xEF9F830)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLOTSCOIN_OFFSET UNITYSDK_OFFSET(0xEF9F950)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLARGECOIN_OFFSET UNITYSDK_OFFSET(0xEF9FA70)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSCOIN_OFFSET UNITYSDK_OFFSET(0xEF9FB90)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSFINALCOIN_OFFSET UNITYSDK_OFFSET(0xEF9FCB0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWDOUBLELARGECOIN_OFFSET UNITYSDK_OFFSET(0xEF9FDD0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWEVENT_OFFSET UNITYSDK_OFFSET(0xEF9FEF0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYCOINEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA00E0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOPLAYADDCOINEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA04F0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOSHOWITEMEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA0690)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA08D0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYDIAMONDEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA0990)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xEFA0B90)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYEVENTEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA14D0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDITEMEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA1A30)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDEVENTEFFECT_OFFSET UNITYSDK_OFFSET(0xEFA1E60)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYNEXTANCHOREFFECT_OFFSET UNITYSDK_OFFSET(0xEFA2000)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_EXECUTENEXTCOMMAND_OFFSET UNITYSDK_OFFSET(0xEFA2160)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_APPENDCOMMAND_OFFSET UNITYSDK_OFFSET(0xEF9F650)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_PEEKCOMMAND_OFFSET UNITYSDK_OFFSET(0xEFA21D0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ISCOMMANDEXECUTING_OFFSET UNITYSDK_OFFSET(0xEFA22A0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DETERMINEITEMTYPE_OFFSET UNITYSDK_OFFSET(0xEF9ED10)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTENDPOINT_OFFSET UNITYSDK_OFFSET(0xEF9F5C0)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEFA1080)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETADDEFFECTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEFA1D80)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYCOINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEFA0420)
#define RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETEVENTEFFECTICON_OFFSET UNITYSDK_OFFSET(0xEFA0040)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69613u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinEndpoint = 0x18u;
    static constexpr ::std::size_t kField_DiamondEndpoint = 0x20u;
    static constexpr ::std::size_t kField_TicketEndpoint = 0x28u;
    static constexpr ::std::size_t kField_CardEndpoint = 0x30u;
    static constexpr ::std::size_t kField_EventEndpoint = 0x38u;
    static constexpr ::std::size_t kField_SkillEndpoint = 0x40u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x48u;
    static constexpr ::std::size_t kField_m_Builder = 0x50u;
    static constexpr ::std::size_t kField_m_CommandsByAnchorID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA2520u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF9E430u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF9EAF0u;
    static constexpr ::std::uintptr_t kRva_ShowItem = 0xEF9EB40u;
    static constexpr ::std::uintptr_t kRva_m_ShowItemFromTrans = 0xEF9F350u;
    static constexpr ::std::uintptr_t kRva_ShowFewCoin = 0xEF9F830u;
    static constexpr ::std::uintptr_t kRva_ShowLotsCoin = 0xEF9F950u;
    static constexpr ::std::uintptr_t kRva_ShowLargeCoin = 0xEF9FA70u;
    static constexpr ::std::uintptr_t kRva_ShowBonusCoin = 0xEF9FB90u;
    static constexpr ::std::uintptr_t kRva_ShowBonusFinalCoin = 0xEF9FCB0u;
    static constexpr ::std::uintptr_t kRva_ShowDoubleLargeCoin = 0xEF9FDD0u;
    static constexpr ::std::uintptr_t kRva_ShowEvent = 0xEF9FEF0u;
    static constexpr ::std::uintptr_t kRva_DoFlyCoinEffect = 0xEFA00E0u;
    static constexpr ::std::uintptr_t kRva_DoPlayAddCoinEffect = 0xEFA04F0u;
    static constexpr ::std::uintptr_t kRva_DoShowItemEffect = 0xEFA0690u;
    static constexpr ::std::uintptr_t kRva_DoFlyItemEffect = 0xEFA08D0u;
    static constexpr ::std::uintptr_t kRva_m_DoFlyDiamondEffect = 0xEFA0990u;
    static constexpr ::std::uintptr_t kRva_m_DoFlyItemEffect = 0xEFA0B90u;
    static constexpr ::std::uintptr_t kRva_DoFlyEventEffect = 0xEFA14D0u;
    static constexpr ::std::uintptr_t kRva_DoAddItemEffect = 0xEFA1A30u;
    static constexpr ::std::uintptr_t kRva_DoAddEventEffect = 0xEFA1E60u;
    static constexpr ::std::uintptr_t kRva_DoFlyNextAnchorEffect = 0xEFA2000u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteNextCommand = 0xEFA2160u;
    static constexpr ::std::uintptr_t kRva_m_AppendCommand = 0xEF9F650u;
    static constexpr ::std::uintptr_t kRva_m_PeekCommand = 0xEFA21D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCommandExecuting = 0xEFA22A0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineItemType = 0xEF9ED10u;
    static constexpr ::std::uintptr_t kRva_m_GetFlyEffectEndPoint = 0xEF9F5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetFlyEffectPrefabPath = 0xEFA1080u;
    static constexpr ::std::uintptr_t kRva_m_GetAddEffectPrefabPath = 0xEFA1D80u;
    static constexpr ::std::uintptr_t kRva_m_GetFlyCoinPrefabPath = 0xEFA0420u;
    static constexpr ::std::uintptr_t kRva_m_GetEventEffectIcon = 0xEFA0040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingController_TypeDefinitionIndex = 69613u;
#pragma pack(push, 1)
class PlanetFesFloatingController : public ::UnityEngine::MonoBehaviour {
public:
    using CoinAmount = ::RPG::Client::PlanetFesFloatingController__CoinAmount;
    using ItemType = ::RPG::Client::PlanetFesFloatingController__ItemType;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::PlanetFesFloatingController__u_u_c_u_DisplayClass27_0;
    ::UnityEngine::Transform* CoinEndpoint; // 0x18
    ::UnityEngine::Transform* DiamondEndpoint; // 0x20
    ::UnityEngine::Transform* TicketEndpoint; // 0x28
    ::UnityEngine::Transform* CardEndpoint; // 0x30
    ::UnityEngine::Transform* EventEndpoint; // 0x38
    ::UnityEngine::Transform* SkillEndpoint; // 0x40
    ::IONGFDBBCIF* m_PoolMgr; // 0x48
    ::NAGDMNPAIAM* m_Builder; // 0x50
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_CommandsByAnchorID; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF9E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF9EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowItem = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ItemDisplayData*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ShowItem { static constexpr ::std::uintptr_t rva = 0xEF9EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowItem"; using Fn = Fn_ShowItem; };
    ::System::Void ShowItem(::UnityEngine::Transform* a1, ::RPG::Client::ItemDisplayData* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ItemDisplayData*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ShowItemFromTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShowItemFromTrans { static constexpr ::std::uintptr_t rva = 0xEF9F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowItemFromTrans"; using Fn = Fn_m_ShowItemFromTrans; };
    ::System::Void m_ShowItemFromTrans(::UnityEngine::Transform* a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, ::System::String* a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEMFROMTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWITEMFROMTRANS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ShowFewCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowFewCoin { static constexpr ::std::uintptr_t rva = 0xEF9F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFewCoin"; using Fn = Fn_ShowFewCoin; };
    ::System::Void ShowFewCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWFEWCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWFEWCOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLotsCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowLotsCoin { static constexpr ::std::uintptr_t rva = 0xEF9F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLotsCoin"; using Fn = Fn_ShowLotsCoin; };
    ::System::Void ShowLotsCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLOTSCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLOTSCOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLargeCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowLargeCoin { static constexpr ::std::uintptr_t rva = 0xEF9FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLargeCoin"; using Fn = Fn_ShowLargeCoin; };
    ::System::Void ShowLargeCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLARGECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWLARGECOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowBonusCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowBonusCoin { static constexpr ::std::uintptr_t rva = 0xEF9FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBonusCoin"; using Fn = Fn_ShowBonusCoin; };
    ::System::Void ShowBonusCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSCOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowBonusFinalCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowBonusFinalCoin { static constexpr ::std::uintptr_t rva = 0xEF9FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBonusFinalCoin"; using Fn = Fn_ShowBonusFinalCoin; };
    ::System::Void ShowBonusFinalCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSFINALCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWBONUSFINALCOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowDoubleLargeCoin = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDoubleLargeCoin { static constexpr ::std::uintptr_t rva = 0xEF9FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDoubleLargeCoin"; using Fn = Fn_ShowDoubleLargeCoin; };
    ::System::Void ShowDoubleLargeCoin(::UnityEngine::Transform* a1, ::System::Numerics::BigInteger a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWDOUBLELARGECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Numerics::BigInteger, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWDOUBLELARGECOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowEvent = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_ShowEvent { static constexpr ::std::uintptr_t rva = 0xEF9FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEvent"; using Fn = Fn_ShowEvent; };
    ::System::Void ShowEvent(::UnityEngine::Vector3 a1, ::RPG::GameCore::PlanetFesEventType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_SHOWEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoFlyCoinEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoFlyCoinEffect { static constexpr ::std::uintptr_t rva = 0xEFA00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyCoinEffect"; using Fn = Fn_DoFlyCoinEffect; };
    ::System::Void DoFlyCoinEffect(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::Client::PlanetFesFloatingController__CoinAmount a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYCOINEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYCOINEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoPlayAddCoinEffect = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoPlayAddCoinEffect { static constexpr ::std::uintptr_t rva = 0xEFA04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPlayAddCoinEffect"; using Fn = Fn_DoPlayAddCoinEffect; };
    ::System::Void DoPlayAddCoinEffect(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOPLAYADDCOINEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOPLAYADDCOINEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoShowItemEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoShowItemEffect { static constexpr ::std::uintptr_t rva = 0xEFA0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoShowItemEffect"; using Fn = Fn_DoShowItemEffect; };
    ::System::Void DoShowItemEffect(::UnityEngine::Transform* a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOSHOWITEMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOSHOWITEMEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoFlyItemEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoFlyItemEffect { static constexpr ::std::uintptr_t rva = 0xEFA08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyItemEffect"; using Fn = Fn_DoFlyItemEffect; };
    ::System::Void DoFlyItemEffect(::UnityEngine::Transform* a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, ::System::String* a3, ::System::String* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_DoFlyDiamondEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_DoFlyDiamondEffect { static constexpr ::std::uintptr_t rva = 0xEFA0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoFlyDiamondEffect"; using Fn = Fn_m_DoFlyDiamondEffect; };
    ::System::Void m_DoFlyDiamondEffect(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYDIAMONDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYDIAMONDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DoFlyItemEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_DoFlyItemEffect { static constexpr ::std::uintptr_t rva = 0xEFA0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoFlyItemEffect"; using Fn = Fn_m_DoFlyItemEffect; };
    ::System::Void m_DoFlyItemEffect(::UnityEngine::Transform* a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, ::System::String* a3, ::System::String* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYITEMEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoFlyEventEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoFlyEventEffect { static constexpr ::std::uintptr_t rva = 0xEFA14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyEventEffect"; using Fn = Fn_DoFlyEventEffect; };
    ::System::Void DoFlyEventEffect(::UnityEngine::Vector3 a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYEVENTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYEVENTEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoAddItemEffect = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoAddItemEffect { static constexpr ::std::uintptr_t rva = 0xEFA1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAddItemEffect"; using Fn = Fn_DoAddItemEffect; };
    ::System::Void DoAddItemEffect(::System::Single a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDITEMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDITEMEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoAddEventEffect = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_DoAddEventEffect { static constexpr ::std::uintptr_t rva = 0xEFA1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAddEventEffect"; using Fn = Fn_DoAddEventEffect; };
    ::System::Void DoAddEventEffect(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDEVENTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOADDEVENTEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoFlyNextAnchorEffect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoFlyNextAnchorEffect { static constexpr ::std::uintptr_t rva = 0xEFA2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFlyNextAnchorEffect"; using Fn = Fn_DoFlyNextAnchorEffect; };
    ::System::Void DoFlyNextAnchorEffect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYNEXTANCHOREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DOFLYNEXTANCHOREFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExecuteNextCommand = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ExecuteNextCommand { static constexpr ::std::uintptr_t rva = 0xEFA2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteNextCommand"; using Fn = Fn_m_ExecuteNextCommand; };
    ::System::Void m_ExecuteNextCommand(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_EXECUTENEXTCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_EXECUTENEXTCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendCommand = ::System::Void (*)(void*, ::System::Int32, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_m_AppendCommand { static constexpr ::std::uintptr_t rva = 0xEF9F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendCommand"; using Fn = Fn_m_AppendCommand; };
    ::System::Void m_AppendCommand(::System::Int32 a1, ::IFEABBJBIGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_APPENDCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_APPENDCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PeekCommand = ::IFEABBJBIGK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PeekCommand { static constexpr ::std::uintptr_t rva = 0xEFA21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PeekCommand"; using Fn = Fn_m_PeekCommand; };
    ::IFEABBJBIGK* m_PeekCommand(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_PEEKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_PEEKCOMMAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCommandExecuting = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsCommandExecuting { static constexpr ::std::uintptr_t rva = 0xEFA22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCommandExecuting"; using Fn = Fn_m_IsCommandExecuting; };
    ::System::Boolean m_IsCommandExecuting(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ISCOMMANDEXECUTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_ISCOMMANDEXECUTING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetermineItemType = ::RPG::Client::PlanetFesFloatingController__ItemType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DetermineItemType { static constexpr ::std::uintptr_t rva = 0xEF9ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineItemType"; using Fn = Fn_m_DetermineItemType; };
    ::RPG::Client::PlanetFesFloatingController__ItemType m_DetermineItemType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DETERMINEITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesFloatingController__ItemType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_DETERMINEITEMTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlyEffectEndPoint = ::UnityEngine::Transform* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*);
    struct Hook_m_GetFlyEffectEndPoint { static constexpr ::std::uintptr_t rva = 0xEF9F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlyEffectEndPoint"; using Fn = Fn_m_GetFlyEffectEndPoint; };
    ::UnityEngine::Transform* m_GetFlyEffectEndPoint(::RPG::Client::PlanetFesFloatingController__ItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTENDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlyEffectPrefabPath = ::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*);
    struct Hook_m_GetFlyEffectPrefabPath { static constexpr ::std::uintptr_t rva = 0xEFA1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlyEffectPrefabPath"; using Fn = Fn_m_GetFlyEffectPrefabPath; };
    ::System::String* m_GetFlyEffectPrefabPath(::RPG::Client::PlanetFesFloatingController__ItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYEFFECTPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAddEffectPrefabPath = ::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*);
    struct Hook_m_GetAddEffectPrefabPath { static constexpr ::std::uintptr_t rva = 0xEFA1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAddEffectPrefabPath"; using Fn = Fn_m_GetAddEffectPrefabPath; };
    ::System::String* m_GetAddEffectPrefabPath(::RPG::Client::PlanetFesFloatingController__ItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETADDEFFECTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETADDEFFECTPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlyCoinPrefabPath = ::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*);
    struct Hook_m_GetFlyCoinPrefabPath { static constexpr ::std::uintptr_t rva = 0xEFA0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlyCoinPrefabPath"; using Fn = Fn_m_GetFlyCoinPrefabPath; };
    ::System::String* m_GetFlyCoinPrefabPath(::RPG::Client::PlanetFesFloatingController__CoinAmount a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYCOINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETFLYCOINPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEventEffectIcon = ::System::String* (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_m_GetEventEffectIcon { static constexpr ::std::uintptr_t rva = 0xEFA0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventEffectIcon"; using Fn = Fn_m_GetEventEffectIcon; };
    ::System::String* m_GetEventEffectIcon(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETEVENTEFFECTICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCONTROLLER_GETEVENTEFFECTICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingController) == 0x60, "PlanetFesFloatingController size mismatch");
static_assert(offsetof(PlanetFesFloatingController, CoinEndpoint) == 0x18, "PlanetFesFloatingController.CoinEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, DiamondEndpoint) == 0x20, "PlanetFesFloatingController.DiamondEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, TicketEndpoint) == 0x28, "PlanetFesFloatingController.TicketEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, CardEndpoint) == 0x30, "PlanetFesFloatingController.CardEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, EventEndpoint) == 0x38, "PlanetFesFloatingController.EventEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, SkillEndpoint) == 0x40, "PlanetFesFloatingController.SkillEndpoint offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, m_PoolMgr) == 0x48, "PlanetFesFloatingController.m_PoolMgr offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, m_Builder) == 0x50, "PlanetFesFloatingController.m_Builder offset mismatch");
static_assert(offsetof(PlanetFesFloatingController, m_CommandsByAnchorID) == 0x58, "PlanetFesFloatingController.m_CommandsByAnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
