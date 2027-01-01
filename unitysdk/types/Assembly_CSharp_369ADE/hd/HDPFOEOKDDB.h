#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelLogLevel.h"

#define HDPFOEOKDDB_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1F60)
#define HDPFOEOKDDB_GET_LOGLEVEL_OFFSET UNITYSDK_OFFSET(0x176F1E50)
#define HDPFOEOKDDB_GET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x176F1E60)
#define HDPFOEOKDDB_SET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x176F1E70)
#define HDPFOEOKDDB_GET_FRAME_OFFSET UNITYSDK_OFFSET(0x176F1E80)
#define HDPFOEOKDDB_SET_FRAME_OFFSET UNITYSDK_OFFSET(0x176F1E90)
#define HDPFOEOKDDB_GET_ERRORSET_OFFSET UNITYSDK_OFFSET(0x176F1EA0)
#define HDPFOEOKDDB_GET_ABILITYCASTSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EB0)
#define HDPFOEOKDDB_GET_ATTACKSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EC0)
#define HDPFOEOKDDB_GET_DEATHSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1ED0)
#define HDPFOEOKDDB_GET_GAMESTATESYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EE0)
#define HDPFOEOKDDB_GET_SUMMONSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EF0)
#define HDPFOEOKDDB_GET_TEAMBUFFAPPLYSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1F00)
#define HDPFOEOKDDB_GET_TURNBASEDSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1F10)
#define HDPFOEOKDDB_GET_ATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0x176F1F20)
#define HDPFOEOKDDB_GET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x176F1F30)
#define HDPFOEOKDDB_GET_DEFAULTLOGGER_OFFSET UNITYSDK_OFFSET(0x176F1F40)
#define HDPFOEOKDDB_SET_DEFAULTLOGGER_OFFSET UNITYSDK_OFFSET(0x176F1F50)
#define HDPFOEOKDDB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x176F26B0)
#define HDPFOEOKDDB_EJMFOFOGOOB_OFFSET UNITYSDK_OFFSET(0x176F2700)
#define HDPFOEOKDDB_PPDLELHNPDK_OFFSET UNITYSDK_OFFSET(0x176F2740)

namespace offsets {
struct HDPFOEOKDDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81734u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamBuffApplySystem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TurnBasedSystem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttackSystem_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AttributeService_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DeathSystem_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AbilityCastSystem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GameStateSystem_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SummonSystem_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EntityFactoryService_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ErrorSet_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsShowFrame_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LogLevel_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_Frame_k_u_BackingField = 0x68u;
    static constexpr ::std::uint32_t kStatic_m_DefaultLogger_k_u_BackingField = 0x1BBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F1F60u;
    static constexpr ::std::uintptr_t kRva_get_LogLevel = 0x176F1E50u;
    static constexpr int kSlot_get_LogLevel = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShowFrame = 0x176F1E60u;
    static constexpr int kSlot_get_IsShowFrame = 5;
    static constexpr ::std::uintptr_t kRva_set_IsShowFrame = 0x176F1E70u;
    static constexpr ::std::uintptr_t kRva_get_Frame = 0x176F1E80u;
    static constexpr int kSlot_get_Frame = 6;
    static constexpr ::std::uintptr_t kRva_set_Frame = 0x176F1E90u;
    static constexpr ::std::uintptr_t kRva_get_ErrorSet = 0x176F1EA0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityCastSystem = 0x176F1EB0u;
    static constexpr ::std::uintptr_t kRva_get_AttackSystem = 0x176F1EC0u;
    static constexpr ::std::uintptr_t kRva_get_DeathSystem = 0x176F1ED0u;
    static constexpr ::std::uintptr_t kRva_get_GameStateSystem = 0x176F1EE0u;
    static constexpr ::std::uintptr_t kRva_get_SummonSystem = 0x176F1EF0u;
    static constexpr ::std::uintptr_t kRva_get_TeamBuffApplySystem = 0x176F1F00u;
    static constexpr ::std::uintptr_t kRva_get_TurnBasedSystem = 0x176F1F10u;
    static constexpr ::std::uintptr_t kRva_get_AttributeService = 0x176F1F20u;
    static constexpr ::std::uintptr_t kRva_get_EntityFactoryService = 0x176F1F30u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLogger = 0x176F1F40u;
    static constexpr ::std::uintptr_t kRva_set_DefaultLogger = 0x176F1F50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x176F26B0u;
    static constexpr ::std::uintptr_t kRva_EJMFOFOGOOB = 0x176F2700u;
    static constexpr ::std::uintptr_t kRva_PPDLELHNPDK = 0x176F2740u;
    static constexpr int kSlot_PPDLELHNPDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDPFOEOKDDB_TypeDefinitionIndex = 81734u;
#pragma pack(push, 1)
class HDPFOEOKDDB : public ::Il2CppObject {
public:
    ::IGEFJPHFMII* m_TeamBuffApplySystem_k_u_BackingField; // 0x10
    ::EAKMBLKEJFF* m_TurnBasedSystem_k_u_BackingField; // 0x18
    ::IGJNPBGEBHE* m_AttackSystem_k_u_BackingField; // 0x20
    ::EEADJIANBIH* m_AttributeService_k_u_BackingField; // 0x28
    ::MDDCPINJLLK* m_DeathSystem_k_u_BackingField; // 0x30
    ::GALEONNOFFJ* m_AbilityCastSystem_k_u_BackingField; // 0x38
    ::CHKILIBKHLO* m_GameStateSystem_k_u_BackingField; // 0x40
    ::BLPCFOHJBJO* m_SummonSystem_k_u_BackingField; // 0x48
    ::AHOGNCJDJBD* m_EntityFactoryService_k_u_BackingField; // 0x50
    ::Il2CppObject* m_ErrorSet_k_u_BackingField; // 0x58
    ::System::Boolean m_IsShowFrame_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel m_LogLevel_k_u_BackingField; // 0x64
    ::System::Int32 m_Frame_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IJAIAFDFALB** StaticGet_m_DefaultLogger_k_u_BackingField() noexcept {
        return reinterpret_cast<::IJAIAFDFALB**>(::Il2CppClass::GetStaticFieldFromIndex(HDPFOEOKDDB_TypeDefinitionIndex, 0x1BBC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogLevel = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogLevel { static constexpr ::std::uintptr_t rva = 0x176F1E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LogLevel"; using Fn = Fn_get_LogLevel; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel get_LogLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_LOGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_LOGLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel CallVirtual_get_LogLevel() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShowFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowFrame { static constexpr ::std::uintptr_t rva = 0x176F1E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShowFrame"; using Fn = Fn_get_IsShowFrame; };
    ::System::Boolean get_IsShowFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ISSHOWFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ISSHOWFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowFrame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsShowFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowFrame { static constexpr ::std::uintptr_t rva = 0x176F1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowFrame"; using Fn = Fn_set_IsShowFrame; };
    ::System::Void set_IsShowFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_SET_ISSHOWFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_SET_ISSHOWFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Frame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Frame { static constexpr ::std::uintptr_t rva = 0x176F1E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Frame"; using Fn = Fn_get_Frame; };
    ::System::Int32 get_Frame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_FRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_FRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Frame() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Frame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Frame { static constexpr ::std::uintptr_t rva = 0x176F1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Frame"; using Fn = Fn_set_Frame; };
    ::System::Void set_Frame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_SET_FRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_SET_FRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorSet { static constexpr ::std::uintptr_t rva = 0x176F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorSet"; using Fn = Fn_get_ErrorSet; };
    ::Il2CppObject* get_ErrorSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ERRORSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ERRORSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityCastSystem = ::GALEONNOFFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityCastSystem { static constexpr ::std::uintptr_t rva = 0x176F1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityCastSystem"; using Fn = Fn_get_AbilityCastSystem; };
    ::GALEONNOFFJ* get_AbilityCastSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ABILITYCASTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GALEONNOFFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ABILITYCASTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttackSystem = ::IGJNPBGEBHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackSystem { static constexpr ::std::uintptr_t rva = 0x176F1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackSystem"; using Fn = Fn_get_AttackSystem; };
    ::IGJNPBGEBHE* get_AttackSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ATTACKSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJNPBGEBHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ATTACKSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeathSystem = ::MDDCPINJLLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathSystem { static constexpr ::std::uintptr_t rva = 0x176F1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathSystem"; using Fn = Fn_get_DeathSystem; };
    ::MDDCPINJLLK* get_DeathSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_DEATHSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDDCPINJLLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_DEATHSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameStateSystem = ::CHKILIBKHLO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameStateSystem { static constexpr ::std::uintptr_t rva = 0x176F1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameStateSystem"; using Fn = Fn_get_GameStateSystem; };
    ::CHKILIBKHLO* get_GameStateSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_GAMESTATESYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHKILIBKHLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_GAMESTATESYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonSystem = ::BLPCFOHJBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonSystem { static constexpr ::std::uintptr_t rva = 0x176F1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonSystem"; using Fn = Fn_get_SummonSystem; };
    ::BLPCFOHJBJO* get_SummonSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_SUMMONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPCFOHJBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_SUMMONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBuffApplySystem = ::IGEFJPHFMII* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBuffApplySystem { static constexpr ::std::uintptr_t rva = 0x176F1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBuffApplySystem"; using Fn = Fn_get_TeamBuffApplySystem; };
    ::IGEFJPHFMII* get_TeamBuffApplySystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_TEAMBUFFAPPLYSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGEFJPHFMII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_TEAMBUFFAPPLYSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnBasedSystem = ::EAKMBLKEJFF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnBasedSystem { static constexpr ::std::uintptr_t rva = 0x176F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnBasedSystem"; using Fn = Fn_get_TurnBasedSystem; };
    ::EAKMBLKEJFF* get_TurnBasedSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_TURNBASEDSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAKMBLKEJFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_TURNBASEDSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeService = ::EEADJIANBIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeService { static constexpr ::std::uintptr_t rva = 0x176F1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeService"; using Fn = Fn_get_AttributeService; };
    ::EEADJIANBIH* get_AttributeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ATTRIBUTESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEADJIANBIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ATTRIBUTESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityFactoryService = ::AHOGNCJDJBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0x176F1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityFactoryService"; using Fn = Fn_get_EntityFactoryService; };
    ::AHOGNCJDJBD* get_EntityFactoryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHOGNCJDJBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_ENTITYFACTORYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLogger = ::IJAIAFDFALB* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultLogger { static constexpr ::std::uintptr_t rva = 0x176F1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLogger"; using Fn = Fn_get_DefaultLogger; };
    static ::IJAIAFDFALB* get_DefaultLogger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_GET_DEFAULTLOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJAIAFDFALB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_GET_DEFAULTLOGGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultLogger = ::System::Void (*)(::IJAIAFDFALB*, const ::MethodInfo*);
    struct Hook_set_DefaultLogger { static constexpr ::std::uintptr_t rva = 0x176F1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultLogger"; using Fn = Fn_set_DefaultLogger; };
    static ::System::Void set_DefaultLogger(::IJAIAFDFALB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_SET_DEFAULTLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IJAIAFDFALB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_SET_DEFAULTLOGGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x176F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMFOFOGOOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJMFOFOGOOB { static constexpr ::std::uintptr_t rva = 0x176F2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMFOFOGOOB"; using Fn = Fn_EJMFOFOGOOB; };
    ::System::Void EJMFOFOGOOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_EJMFOFOGOOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_EJMFOFOGOOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPDLELHNPDK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PPDLELHNPDK { static constexpr ::std::uintptr_t rva = 0x176F2740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PPDLELHNPDK"; using Fn = Fn_PPDLELHNPDK; };
    ::System::Void PPDLELHNPDK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPFOEOKDDB_PPDLELHNPDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPFOEOKDDB_PPDLELHNPDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPDLELHNPDK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDPFOEOKDDB) == 0x70, "HDPFOEOKDDB size mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_TeamBuffApplySystem_k_u_BackingField) == 0x10, "HDPFOEOKDDB.m_TeamBuffApplySystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_TurnBasedSystem_k_u_BackingField) == 0x18, "HDPFOEOKDDB.m_TurnBasedSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_AttackSystem_k_u_BackingField) == 0x20, "HDPFOEOKDDB.m_AttackSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_AttributeService_k_u_BackingField) == 0x28, "HDPFOEOKDDB.m_AttributeService_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_DeathSystem_k_u_BackingField) == 0x30, "HDPFOEOKDDB.m_DeathSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_AbilityCastSystem_k_u_BackingField) == 0x38, "HDPFOEOKDDB.m_AbilityCastSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_GameStateSystem_k_u_BackingField) == 0x40, "HDPFOEOKDDB.m_GameStateSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_SummonSystem_k_u_BackingField) == 0x48, "HDPFOEOKDDB.m_SummonSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_EntityFactoryService_k_u_BackingField) == 0x50, "HDPFOEOKDDB.m_EntityFactoryService_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_ErrorSet_k_u_BackingField) == 0x58, "HDPFOEOKDDB.m_ErrorSet_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_IsShowFrame_k_u_BackingField) == 0x60, "HDPFOEOKDDB.m_IsShowFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_LogLevel_k_u_BackingField) == 0x64, "HDPFOEOKDDB.m_LogLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPFOEOKDDB, m_Frame_k_u_BackingField) == 0x68, "HDPFOEOKDDB.m_Frame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
