#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB11B40)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xFB0BDD0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xFB11F30)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATECARDS_OFFSET UNITYSDK_OFFSET(0xFB11B50)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET UNITYSDK_OFFSET(0xFB11D00)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET_2 UNITYSDK_OFFSET(0xFB121C0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_REFRESHCARDDATA_OFFSET UNITYSDK_OFFSET(0xFB12330)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_OFFSET UNITYSDK_OFFSET(0xFB124A0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_CURRENTCARDS_OFFSET UNITYSDK_OFFSET(0xFB12750)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_CURRENTCARDS_OFFSET UNITYSDK_OFFSET(0xFB12760)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_NOTEMPTYCURRENTCARDS_OFFSET UNITYSDK_OFFSET(0xFB12770)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_SELECTCARDS_OFFSET UNITYSDK_OFFSET(0xFB129C0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_SELECTCARDS_OFFSET UNITYSDK_OFFSET(0xFB129D0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_GEARSDETAIL_OFFSET UNITYSDK_OFFSET(0xFB129E0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_GEARSDETAIL_OFFSET UNITYSDK_OFFSET(0xFB129F0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_ENABLEREROLL_OFFSET UNITYSDK_OFFSET(0xFB12A00)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_ENABLEREROLL_OFFSET UNITYSDK_OFFSET(0xFB12A10)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_TEAMLEVEL_OFFSET UNITYSDK_OFFSET(0xFB12A20)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_STAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xFB12B80)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_B_6_0_OFFSET UNITYSDK_OFFSET(0xFB12BD0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildSelectCardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55865u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GearsDetail_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectInfos = 0x18u;
    static constexpr ::std::size_t kField_m_Manager = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentCards_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NotEmptyCurrentCards = 0x30u;
    static constexpr ::std::size_t kField_m_SelectCards_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnableReRoll_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PreSelectCardID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB11B40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFB0BDD0u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xFB11F30u;
    static constexpr ::std::uintptr_t kRva_CreateCards = 0xFB11B50u;
    static constexpr ::std::uintptr_t kRva_CreateSelectCards = 0xFB11D00u;
    static constexpr ::std::uintptr_t kRva_CreateSelectCards_2 = 0xFB121C0u;
    static constexpr ::std::uintptr_t kRva_RefreshCardData = 0xFB12330u;
    static constexpr ::std::uintptr_t kRva_SetPreSelectCardID = 0xFB124A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCards = 0xFB12750u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCards = 0xFB12760u;
    static constexpr ::std::uintptr_t kRva_get_NotEmptyCurrentCards = 0xFB12770u;
    static constexpr ::std::uintptr_t kRva_get_SelectCards = 0xFB129C0u;
    static constexpr ::std::uintptr_t kRva_set_SelectCards = 0xFB129D0u;
    static constexpr ::std::uintptr_t kRva_get_GearsDetail = 0xFB129E0u;
    static constexpr ::std::uintptr_t kRva_set_GearsDetail = 0xFB129F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableReRoll = 0xFB12A00u;
    static constexpr ::std::uintptr_t kRva_set_EnableReRoll = 0xFB12A10u;
    static constexpr ::std::uintptr_t kRva_get_TeamLevel = 0xFB12A20u;
    static constexpr ::std::uintptr_t kRva_get_StageMergedID = 0xFB12B80u;
    static constexpr ::std::uintptr_t kRva_m_SetPreSelectCardID_b_u_6_0 = 0xFB12BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildSelectCardData_TypeDefinitionIndex = 55865u;
#pragma pack(push, 1)
class EvolveBuildSelectCardData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::EvolveBuildSelectCardData__u_u_c;
    ::RPG::Client::EvolveBuildGearsDetail* m_GearsDetail_k_u_BackingField; // 0x10
    ::Il2CppList<::HKOJMGEMDNN*>* m_SelectInfos; // 0x18
    ::RPG::GameCore::EvolveBuildGearManager* m_Manager; // 0x20
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* m_CurrentCards_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* m_NotEmptyCurrentCards; // 0x30
    ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* m_SelectCards_k_u_BackingField; // 0x38
    ::System::Boolean m_EnableReRoll_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_PreSelectCardID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB11B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::EvolveBuildSelectCardData* (*)(::Il2CppArray<::System::UInt32>*, ::JGPLDAFBAEO*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFB0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::EvolveBuildSelectCardData* Create(::Il2CppArray<::System::UInt32>* a1, ::JGPLDAFBAEO* a2, ::RPG::GameCore::EvolveBuildGearManager* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCardData* (*)(::Il2CppArray<::System::UInt32>*, ::JGPLDAFBAEO*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::GameCore::EvolveBuildSelectCardData* (*)(const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xFB11F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::GameCore::EvolveBuildSelectCardData* CreateFake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCardData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATEFAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateCards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateCards { static constexpr ::std::uintptr_t rva = 0xFB11B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCards"; using Fn = Fn_CreateCards; };
    static ::Il2CppList<::RPG::Client::EvolveBuildCard*>* CreateCards(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATECARDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSelectCards = ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(::Il2CppList<::HKOJMGEMDNN*>*, const ::MethodInfo*);
    struct Hook_CreateSelectCards { static constexpr ::std::uintptr_t rva = 0xFB11D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelectCards"; using Fn = Fn_CreateSelectCards; };
    static ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* CreateSelectCards(::Il2CppList<::HKOJMGEMDNN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(::Il2CppList<::HKOJMGEMDNN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSelectCards_2 = ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateSelectCards_2 { static constexpr ::std::uintptr_t rva = 0xFB121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelectCards"; using Fn = Fn_CreateSelectCards_2; };
    static ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* CreateSelectCards_2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_CREATESELECTCARDS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshCardData = ::RPG::GameCore::EvolveBuildSelectCard* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshCardData { static constexpr ::std::uintptr_t rva = 0xFB12330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCardData"; using Fn = Fn_RefreshCardData; };
    ::RPG::GameCore::EvolveBuildSelectCard* RefreshCardData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_REFRESHCARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCard* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_REFRESHCARDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreSelectCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPreSelectCardID { static constexpr ::std::uintptr_t rva = 0xFB124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreSelectCardID"; using Fn = Fn_SetPreSelectCardID; };
    ::System::Void SetPreSelectCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCards { static constexpr ::std::uintptr_t rva = 0xFB12750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCards"; using Fn = Fn_get_CurrentCards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_CurrentCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_CURRENTCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_CURRENTCARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*);
    struct Hook_set_CurrentCards { static constexpr ::std::uintptr_t rva = 0xFB12760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCards"; using Fn = Fn_set_CurrentCards; };
    ::System::Void set_CurrentCards(::Il2CppList<::RPG::Client::EvolveBuildCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_CURRENTCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_CURRENTCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotEmptyCurrentCards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotEmptyCurrentCards { static constexpr ::std::uintptr_t rva = 0xFB12770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotEmptyCurrentCards"; using Fn = Fn_get_NotEmptyCurrentCards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_NotEmptyCurrentCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_NOTEMPTYCURRENTCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_NOTEMPTYCURRENTCARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectCards = ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCards { static constexpr ::std::uintptr_t rva = 0xFB129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCards"; using Fn = Fn_get_SelectCards; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* get_SelectCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_SELECTCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_SELECTCARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectCards = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>*, const ::MethodInfo*);
    struct Hook_set_SelectCards { static constexpr ::std::uintptr_t rva = 0xFB129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectCards"; using Fn = Fn_set_SelectCards; };
    ::System::Void set_SelectCards(::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_SELECTCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildSelectCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_SELECTCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GearsDetail = ::RPG::Client::EvolveBuildGearsDetail* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearsDetail { static constexpr ::std::uintptr_t rva = 0xFB129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearsDetail"; using Fn = Fn_get_GearsDetail; };
    ::RPG::Client::EvolveBuildGearsDetail* get_GearsDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_GEARSDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearsDetail* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_GEARSDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearsDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearsDetail*, const ::MethodInfo*);
    struct Hook_set_GearsDetail { static constexpr ::std::uintptr_t rva = 0xFB129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearsDetail"; using Fn = Fn_set_GearsDetail; };
    ::System::Void set_GearsDetail(::RPG::Client::EvolveBuildGearsDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_GEARSDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearsDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_GEARSDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableReRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableReRoll { static constexpr ::std::uintptr_t rva = 0xFB12A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableReRoll"; using Fn = Fn_get_EnableReRoll; };
    ::System::Boolean get_EnableReRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_ENABLEREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_ENABLEREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableReRoll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableReRoll { static constexpr ::std::uintptr_t rva = 0xFB12A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableReRoll"; using Fn = Fn_set_EnableReRoll; };
    ::System::Void set_EnableReRoll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_ENABLEREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SET_ENABLEREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamLevel { static constexpr ::std::uintptr_t rva = 0xFB12A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamLevel"; using Fn = Fn_get_TeamLevel; };
    ::System::Int32 get_TeamLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_TEAMLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_TEAMLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMergedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMergedID { static constexpr ::std::uintptr_t rva = 0xFB12B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMergedID"; using Fn = Fn_get_StageMergedID; };
    ::System::UInt32 get_StageMergedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_STAGEMERGEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_GET_STAGEMERGEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPreSelectCardID_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*);
    struct Hook_m_SetPreSelectCardID_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xFB12BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetPreSelectCardID>b__6_0"; using Fn = Fn_m_SetPreSelectCardID_b_u_6_0; };
    ::System::Boolean m_SetPreSelectCardID_b_u_6_0(::RPG::Client::EvolveBuildCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARDDATA_SETPRESELECTCARDID_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildSelectCardData) == 0x48, "EvolveBuildSelectCardData size mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_GearsDetail_k_u_BackingField) == 0x10, "EvolveBuildSelectCardData.m_GearsDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_SelectInfos) == 0x18, "EvolveBuildSelectCardData.m_SelectInfos offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_Manager) == 0x20, "EvolveBuildSelectCardData.m_Manager offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_CurrentCards_k_u_BackingField) == 0x28, "EvolveBuildSelectCardData.m_CurrentCards_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_NotEmptyCurrentCards) == 0x30, "EvolveBuildSelectCardData.m_NotEmptyCurrentCards offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_SelectCards_k_u_BackingField) == 0x38, "EvolveBuildSelectCardData.m_SelectCards_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_EnableReRoll_k_u_BackingField) == 0x40, "EvolveBuildSelectCardData.m_EnableReRoll_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSelectCardData, m_PreSelectCardID) == 0x44, "EvolveBuildSelectCardData.m_PreSelectCardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
