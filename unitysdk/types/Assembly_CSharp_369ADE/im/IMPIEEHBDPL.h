#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonRuntimeMode.h"

#define IMPIEEHBDPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9B1C0)
#define IMPIEEHBDPL_KPGJHIBAOAP_OFFSET UNITYSDK_OFFSET(0xBE9BDA0)
#define IMPIEEHBDPL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE9BEA0)
#define IMPIEEHBDPL_KOMNNGFLOOH_OFFSET UNITYSDK_OFFSET(0xBE9BFD0)
#define IMPIEEHBDPL_GET_RUNTIMEMODE_OFFSET UNITYSDK_OFFSET(0xBE9C2C0)
#define IMPIEEHBDPL_GET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0xBE9C2D0)
#define IMPIEEHBDPL_GET_CONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xBE9C2E0)
#define IMPIEEHBDPL_GET_SEED_OFFSET UNITYSDK_OFFSET(0xBE9C2F0)
#define IMPIEEHBDPL_SET_SEED_OFFSET UNITYSDK_OFFSET(0xBE9C300)
#define IMPIEEHBDPL_GET_CONSTANTS_OFFSET UNITYSDK_OFFSET(0xBE9C310)
#define IMPIEEHBDPL_GET_CONFIGINDEX_OFFSET UNITYSDK_OFFSET(0xBE9C320)
#define IMPIEEHBDPL_GET_RANDOMSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C330)
#define IMPIEEHBDPL_GET_EVENTBUS_OFFSET UNITYSDK_OFFSET(0xBE9C340)
#define IMPIEEHBDPL_GET_DISPATCHER_OFFSET UNITYSDK_OFFSET(0xBE9C350)
#define IMPIEEHBDPL_GET_ENTITYFACTORY_OFFSET UNITYSDK_OFFSET(0xBE9C360)
#define IMPIEEHBDPL_GET_SKILLEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C370)
#define IMPIEEHBDPL_GET_VALUEGETTERSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C380)
#define IMPIEEHBDPL_GET_SKILLSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C390)
#define IMPIEEHBDPL_GET_PASSIVESKILLSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3A0)
#define IMPIEEHBDPL_GET_CHARACTERSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3B0)
#define IMPIEEHBDPL_GET_DICESERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3C0)
#define IMPIEEHBDPL_GET_SKILLBOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3D0)
#define IMPIEEHBDPL_GET_BUFFLIFECYCLESERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3E0)
#define IMPIEEHBDPL_GET_DICEBUFFMECHANICSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C3F0)
#define IMPIEEHBDPL_GET_DAMAGESERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C400)
#define IMPIEEHBDPL_GET_SKILLHITSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C410)
#define IMPIEEHBDPL_GET_ENEMYACTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C420)
#define IMPIEEHBDPL_GET_TURNFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xBE9C430)
#define IMPIEEHBDPL_GET_COMMANDHISTORY_OFFSET UNITYSDK_OFFSET(0xBE9C440)
#define IMPIEEHBDPL_GET_COMMANDEXECUTOR_OFFSET UNITYSDK_OFFSET(0xBE9C450)
#define IMPIEEHBDPL_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xBE9C460)
#define IMPIEEHBDPL_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xBE9C470)

namespace offsets {
struct IMPIEEHBDPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80937u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntityFactory_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SkillHitService_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_EnemyActionService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ConfigIndex_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_TurnFlowService_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_Dispatcher_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_CommandHistory_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_PassiveSkillService_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_SkillEffectService_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_DiceService_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_BuffLifecycleService_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_SkillService_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_RandomService_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_Constants_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_EventBus_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_CommandExecutor_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_ValueGetterService_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_DamageService_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_CharacterService_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField_m_ConfigRepository_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField_m_SkillBoardService_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_m_Contexts_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_DiceBuffMechanicService_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField_m_RuntimeMode_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_m_Seed_k_u_BackingField = 0x14Cu;
    static constexpr ::std::size_t kField_m_IsDisposed_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_LJKGPEIOHBN = 0x151u;
    static constexpr ::std::uint32_t kStatic_IGGDKJHONND = 0x77740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9B1C0u;
    static constexpr ::std::uintptr_t kRva_KPGJHIBAOAP = 0xBE9BDA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE9BEA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KOMNNGFLOOH = 0xBE9BFD0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeMode = 0xBE9C2C0u;
    static constexpr ::std::uintptr_t kRva_get_Contexts = 0xBE9C2D0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigRepository = 0xBE9C2E0u;
    static constexpr ::std::uintptr_t kRva_get_Seed = 0xBE9C2F0u;
    static constexpr ::std::uintptr_t kRva_set_Seed = 0xBE9C300u;
    static constexpr ::std::uintptr_t kRva_get_Constants = 0xBE9C310u;
    static constexpr ::std::uintptr_t kRva_get_ConfigIndex = 0xBE9C320u;
    static constexpr ::std::uintptr_t kRva_get_RandomService = 0xBE9C330u;
    static constexpr ::std::uintptr_t kRva_get_EventBus = 0xBE9C340u;
    static constexpr ::std::uintptr_t kRva_get_Dispatcher = 0xBE9C350u;
    static constexpr ::std::uintptr_t kRva_get_EntityFactory = 0xBE9C360u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffectService = 0xBE9C370u;
    static constexpr ::std::uintptr_t kRva_get_ValueGetterService = 0xBE9C380u;
    static constexpr ::std::uintptr_t kRva_get_SkillService = 0xBE9C390u;
    static constexpr ::std::uintptr_t kRva_get_PassiveSkillService = 0xBE9C3A0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterService = 0xBE9C3B0u;
    static constexpr ::std::uintptr_t kRva_get_DiceService = 0xBE9C3C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillBoardService = 0xBE9C3D0u;
    static constexpr ::std::uintptr_t kRva_get_BuffLifecycleService = 0xBE9C3E0u;
    static constexpr ::std::uintptr_t kRva_get_DiceBuffMechanicService = 0xBE9C3F0u;
    static constexpr ::std::uintptr_t kRva_get_DamageService = 0xBE9C400u;
    static constexpr ::std::uintptr_t kRva_get_SkillHitService = 0xBE9C410u;
    static constexpr ::std::uintptr_t kRva_get_EnemyActionService = 0xBE9C420u;
    static constexpr ::std::uintptr_t kRva_get_TurnFlowService = 0xBE9C430u;
    static constexpr ::std::uintptr_t kRva_get_CommandHistory = 0xBE9C440u;
    static constexpr ::std::uintptr_t kRva_get_CommandExecutor = 0xBE9C450u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xBE9C460u;
    static constexpr ::std::uintptr_t kRva_set_IsDisposed = 0xBE9C470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMPIEEHBDPL_TypeDefinitionIndex = 80937u;
#pragma pack(push, 1)
class IMPIEEHBDPL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::BLNKMDPMPAJ* m_EntityFactory_k_u_BackingField; // 0x90
    ::GOOHEACGPEE* m_SkillHitService_k_u_BackingField; // 0x98
    ::KIFKKDEKMID* m_EnemyActionService_k_u_BackingField; // 0xA0
    ::PLIBPMBEJDC* m_ConfigIndex_k_u_BackingField; // 0xA8
    ::KGJPNDDADEH* m_TurnFlowService_k_u_BackingField; // 0xB0
    ::AMAFPDALDHA* m_Dispatcher_k_u_BackingField; // 0xB8
    ::IPLLLMPFBGI* m_CommandHistory_k_u_BackingField; // 0xC0
    ::NOKHGHCBDFE* m_PassiveSkillService_k_u_BackingField; // 0xC8
    ::OOGABHHPHOA* m_SkillEffectService_k_u_BackingField; // 0xD0
    ::BMPCCCBOKBE* m_DiceService_k_u_BackingField; // 0xD8
    ::EIEADIMOKPE* m_BuffLifecycleService_k_u_BackingField; // 0xE0
    ::ILKDKIMGEEK* m_SkillService_k_u_BackingField; // 0xE8
    ::KNAAKEGNMHD* m_RandomService_k_u_BackingField; // 0xF0
    ::LAHDLDOFCJI* m_Constants_k_u_BackingField; // 0xF8
    ::CJBGNHDPAOP* m_EventBus_k_u_BackingField; // 0x100
    ::GNHPHPDCLBD* m_CommandExecutor_k_u_BackingField; // 0x108
    ::DFLOADDIPCI* m_ValueGetterService_k_u_BackingField; // 0x110
    ::HALKEGKPMPA* m_DamageService_k_u_BackingField; // 0x118
    ::AIHGFBFOEIP* m_CharacterService_k_u_BackingField; // 0x120
    ::BGIOALBOEEE* m_ConfigRepository_k_u_BackingField; // 0x128
    ::JJOBOPGHEIC* m_SkillBoardService_k_u_BackingField; // 0x130
    ::AJCINPHMKLC* m_Contexts_k_u_BackingField; // 0x138
    ::OKHDOCBKCEC* m_DiceBuffMechanicService_k_u_BackingField; // 0x140
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode m_RuntimeMode_k_u_BackingField; // 0x148
    ::System::Int32 m_Seed_k_u_BackingField; // 0x14C
    ::System::Boolean m_IsDisposed_k_u_BackingField; // 0x150
    ::System::Boolean LJKGPEIOHBN; // 0x151
    ::std::uint8_t _tail_pad_0x152[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AONLGFLPKDH** StaticGet_IGGDKJHONND() noexcept {
        return reinterpret_cast<::AONLGFLPKDH**>(::Il2CppClass::GetStaticFieldFromIndex(IMPIEEHBDPL_TypeDefinitionIndex, 0x77740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::BGIOALBOEEE*, ::LAHDLDOFCJI*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, ::BGIOALBOEEE* a2, ::LAHDLDOFCJI* a3, ::System::Int32 a4, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode a5, ::Il2CppObject* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::BGIOALBOEEE*, ::LAHDLDOFCJI*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KPGJHIBAOAP = ::AONLGFLPKDH* (*)(const ::MethodInfo*);
    struct Hook_KPGJHIBAOAP { static constexpr ::std::uintptr_t rva = 0xBE9BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGJHIBAOAP"; using Fn = Fn_KPGJHIBAOAP; };
    static ::AONLGFLPKDH* KPGJHIBAOAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_KPGJHIBAOAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AONLGFLPKDH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_KPGJHIBAOAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE9BEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KOMNNGFLOOH = ::System::Boolean (*)(void*, ::System::Int32, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_KOMNNGFLOOH { static constexpr ::std::uintptr_t rva = 0xBE9BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMNNGFLOOH"; using Fn = Fn_KOMNNGFLOOH; };
    ::System::Boolean KOMNNGFLOOH(::System::Int32 a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_KOMNNGFLOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_KOMNNGFLOOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RuntimeMode = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeMode { static constexpr ::std::uintptr_t rva = 0xBE9C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeMode"; using Fn = Fn_get_RuntimeMode; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode get_RuntimeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_RUNTIMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_RUNTIMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Contexts = ::AJCINPHMKLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contexts { static constexpr ::std::uintptr_t rva = 0xBE9C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Contexts"; using Fn = Fn_get_Contexts; };
    ::AJCINPHMKLC* get_Contexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_CONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_CONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigRepository = ::BGIOALBOEEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigRepository { static constexpr ::std::uintptr_t rva = 0xBE9C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigRepository"; using Fn = Fn_get_ConfigRepository; };
    ::BGIOALBOEEE* get_ConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_CONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGIOALBOEEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_CONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Seed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seed { static constexpr ::std::uintptr_t rva = 0xBE9C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seed"; using Fn = Fn_get_Seed; };
    ::System::Int32 get_Seed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_SEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_SEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Seed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Seed { static constexpr ::std::uintptr_t rva = 0xBE9C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Seed"; using Fn = Fn_set_Seed; };
    ::System::Void set_Seed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_SET_SEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_SET_SEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Constants = ::LAHDLDOFCJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constants { static constexpr ::std::uintptr_t rva = 0xBE9C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constants"; using Fn = Fn_get_Constants; };
    ::LAHDLDOFCJI* get_Constants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_CONSTANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAHDLDOFCJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_CONSTANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigIndex = ::PLIBPMBEJDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigIndex { static constexpr ::std::uintptr_t rva = 0xBE9C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigIndex"; using Fn = Fn_get_ConfigIndex; };
    ::PLIBPMBEJDC* get_ConfigIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_CONFIGINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLIBPMBEJDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_CONFIGINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomService = ::KNAAKEGNMHD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomService { static constexpr ::std::uintptr_t rva = 0xBE9C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomService"; using Fn = Fn_get_RandomService; };
    ::KNAAKEGNMHD* get_RandomService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_RANDOMSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNAAKEGNMHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_RANDOMSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventBus = ::CJBGNHDPAOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventBus { static constexpr ::std::uintptr_t rva = 0xBE9C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventBus"; using Fn = Fn_get_EventBus; };
    ::CJBGNHDPAOP* get_EventBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_EVENTBUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJBGNHDPAOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_EVENTBUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Dispatcher = ::AMAFPDALDHA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dispatcher { static constexpr ::std::uintptr_t rva = 0xBE9C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dispatcher"; using Fn = Fn_get_Dispatcher; };
    ::AMAFPDALDHA* get_Dispatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_DISPATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMAFPDALDHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_DISPATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityFactory = ::BLNKMDPMPAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityFactory { static constexpr ::std::uintptr_t rva = 0xBE9C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityFactory"; using Fn = Fn_get_EntityFactory; };
    ::BLNKMDPMPAJ* get_EntityFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_ENTITYFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLNKMDPMPAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_ENTITYFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillEffectService = ::OOGABHHPHOA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffectService { static constexpr ::std::uintptr_t rva = 0xBE9C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffectService"; using Fn = Fn_get_SkillEffectService; };
    ::OOGABHHPHOA* get_SkillEffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_SKILLEFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOGABHHPHOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_SKILLEFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueGetterService = ::DFLOADDIPCI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueGetterService { static constexpr ::std::uintptr_t rva = 0xBE9C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueGetterService"; using Fn = Fn_get_ValueGetterService; };
    ::DFLOADDIPCI* get_ValueGetterService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_VALUEGETTERSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFLOADDIPCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_VALUEGETTERSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillService = ::ILKDKIMGEEK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillService { static constexpr ::std::uintptr_t rva = 0xBE9C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillService"; using Fn = Fn_get_SkillService; };
    ::ILKDKIMGEEK* get_SkillService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_SKILLSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILKDKIMGEEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_SKILLSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveSkillService = ::NOKHGHCBDFE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveSkillService { static constexpr ::std::uintptr_t rva = 0xBE9C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveSkillService"; using Fn = Fn_get_PassiveSkillService; };
    ::NOKHGHCBDFE* get_PassiveSkillService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_PASSIVESKILLSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOKHGHCBDFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_PASSIVESKILLSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterService = ::AIHGFBFOEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterService { static constexpr ::std::uintptr_t rva = 0xBE9C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterService"; using Fn = Fn_get_CharacterService; };
    ::AIHGFBFOEIP* get_CharacterService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_CHARACTERSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIHGFBFOEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_CHARACTERSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceService = ::BMPCCCBOKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceService { static constexpr ::std::uintptr_t rva = 0xBE9C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceService"; using Fn = Fn_get_DiceService; };
    ::BMPCCCBOKBE* get_DiceService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_DICESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPCCCBOKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_DICESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillBoardService = ::JJOBOPGHEIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillBoardService { static constexpr ::std::uintptr_t rva = 0xBE9C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillBoardService"; using Fn = Fn_get_SkillBoardService; };
    ::JJOBOPGHEIC* get_SkillBoardService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_SKILLBOARDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJOBOPGHEIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_SKILLBOARDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffLifecycleService = ::EIEADIMOKPE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffLifecycleService { static constexpr ::std::uintptr_t rva = 0xBE9C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffLifecycleService"; using Fn = Fn_get_BuffLifecycleService; };
    ::EIEADIMOKPE* get_BuffLifecycleService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_BUFFLIFECYCLESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIEADIMOKPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_BUFFLIFECYCLESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceBuffMechanicService = ::OKHDOCBKCEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceBuffMechanicService { static constexpr ::std::uintptr_t rva = 0xBE9C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceBuffMechanicService"; using Fn = Fn_get_DiceBuffMechanicService; };
    ::OKHDOCBKCEC* get_DiceBuffMechanicService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_DICEBUFFMECHANICSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKHDOCBKCEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_DICEBUFFMECHANICSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageService = ::HALKEGKPMPA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageService { static constexpr ::std::uintptr_t rva = 0xBE9C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageService"; using Fn = Fn_get_DamageService; };
    ::HALKEGKPMPA* get_DamageService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_DAMAGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HALKEGKPMPA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_DAMAGESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillHitService = ::GOOHEACGPEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillHitService { static constexpr ::std::uintptr_t rva = 0xBE9C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillHitService"; using Fn = Fn_get_SkillHitService; };
    ::GOOHEACGPEE* get_SkillHitService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_SKILLHITSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOOHEACGPEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_SKILLHITSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyActionService = ::KIFKKDEKMID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyActionService { static constexpr ::std::uintptr_t rva = 0xBE9C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyActionService"; using Fn = Fn_get_EnemyActionService; };
    ::KIFKKDEKMID* get_EnemyActionService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_ENEMYACTIONSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIFKKDEKMID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_ENEMYACTIONSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnFlowService = ::KGJPNDDADEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnFlowService { static constexpr ::std::uintptr_t rva = 0xBE9C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnFlowService"; using Fn = Fn_get_TurnFlowService; };
    ::KGJPNDDADEH* get_TurnFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_TURNFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGJPNDDADEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_TURNFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandHistory = ::IPLLLMPFBGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandHistory { static constexpr ::std::uintptr_t rva = 0xBE9C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandHistory"; using Fn = Fn_get_CommandHistory; };
    ::IPLLLMPFBGI* get_CommandHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_COMMANDHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPLLLMPFBGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_COMMANDHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandExecutor = ::GNHPHPDCLBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandExecutor { static constexpr ::std::uintptr_t rva = 0xBE9C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandExecutor"; using Fn = Fn_get_CommandExecutor; };
    ::GNHPHPDCLBD* get_CommandExecutor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_COMMANDEXECUTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNHPHPDCLBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_COMMANDEXECUTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xBE9C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisposed { static constexpr ::std::uintptr_t rva = 0xBE9C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisposed"; using Fn = Fn_set_IsDisposed; };
    ::System::Void set_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPIEEHBDPL_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPIEEHBDPL_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMPIEEHBDPL) == 0x158, "IMPIEEHBDPL size mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_EntityFactory_k_u_BackingField) == 0x90, "IMPIEEHBDPL.m_EntityFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_SkillHitService_k_u_BackingField) == 0x98, "IMPIEEHBDPL.m_SkillHitService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_EnemyActionService_k_u_BackingField) == 0xA0, "IMPIEEHBDPL.m_EnemyActionService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_ConfigIndex_k_u_BackingField) == 0xA8, "IMPIEEHBDPL.m_ConfigIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_TurnFlowService_k_u_BackingField) == 0xB0, "IMPIEEHBDPL.m_TurnFlowService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_Dispatcher_k_u_BackingField) == 0xB8, "IMPIEEHBDPL.m_Dispatcher_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_CommandHistory_k_u_BackingField) == 0xC0, "IMPIEEHBDPL.m_CommandHistory_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_PassiveSkillService_k_u_BackingField) == 0xC8, "IMPIEEHBDPL.m_PassiveSkillService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_SkillEffectService_k_u_BackingField) == 0xD0, "IMPIEEHBDPL.m_SkillEffectService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_DiceService_k_u_BackingField) == 0xD8, "IMPIEEHBDPL.m_DiceService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_BuffLifecycleService_k_u_BackingField) == 0xE0, "IMPIEEHBDPL.m_BuffLifecycleService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_SkillService_k_u_BackingField) == 0xE8, "IMPIEEHBDPL.m_SkillService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_RandomService_k_u_BackingField) == 0xF0, "IMPIEEHBDPL.m_RandomService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_Constants_k_u_BackingField) == 0xF8, "IMPIEEHBDPL.m_Constants_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_EventBus_k_u_BackingField) == 0x100, "IMPIEEHBDPL.m_EventBus_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_CommandExecutor_k_u_BackingField) == 0x108, "IMPIEEHBDPL.m_CommandExecutor_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_ValueGetterService_k_u_BackingField) == 0x110, "IMPIEEHBDPL.m_ValueGetterService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_DamageService_k_u_BackingField) == 0x118, "IMPIEEHBDPL.m_DamageService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_CharacterService_k_u_BackingField) == 0x120, "IMPIEEHBDPL.m_CharacterService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_ConfigRepository_k_u_BackingField) == 0x128, "IMPIEEHBDPL.m_ConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_SkillBoardService_k_u_BackingField) == 0x130, "IMPIEEHBDPL.m_SkillBoardService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_Contexts_k_u_BackingField) == 0x138, "IMPIEEHBDPL.m_Contexts_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_DiceBuffMechanicService_k_u_BackingField) == 0x140, "IMPIEEHBDPL.m_DiceBuffMechanicService_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_RuntimeMode_k_u_BackingField) == 0x148, "IMPIEEHBDPL.m_RuntimeMode_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_Seed_k_u_BackingField) == 0x14C, "IMPIEEHBDPL.m_Seed_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, m_IsDisposed_k_u_BackingField) == 0x150, "IMPIEEHBDPL.m_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(IMPIEEHBDPL, LJKGPEIOHBN) == 0x151, "IMPIEEHBDPL.LJKGPEIOHBN offset mismatch");
UNITYSDK_DIAG_POP
