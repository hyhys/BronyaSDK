#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERGUIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC4590)
#define RPG_CLIENT_MONSTERGUIDEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECC4510)
#define RPG_CLIENT_MONSTERGUIDEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECC4520)
#define RPG_CLIENT_MONSTERGUIDEDATA_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xECC4530)
#define RPG_CLIENT_MONSTERGUIDEDATA_SET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xECC4540)
#define RPG_CLIENT_MONSTERGUIDEDATA_GET_PHASELIST_OFFSET UNITYSDK_OFFSET(0xECC4550)
#define RPG_CLIENT_MONSTERGUIDEDATA_SET_PHASELIST_OFFSET UNITYSDK_OFFSET(0xECC4560)
#define RPG_CLIENT_MONSTERGUIDEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4570)
#define RPG_CLIENT_MONSTERGUIDEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4580)
#define RPG_CLIENT_MONSTERGUIDEDATA_INITTAGDATA_OFFSET UNITYSDK_OFFSET(0xECC45F0)
#define RPG_CLIENT_MONSTERGUIDEDATA_INITPHASEDATA_OFFSET UNITYSDK_OFFSET(0xECC47E0)
#define RPG_CLIENT_MONSTERGUIDEDATA_GETAVAILABLETAGLIST_OFFSET UNITYSDK_OFFSET(0xECC49D0)

namespace RPG::Client {
namespace offsets {
struct MonsterGuideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65765u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TagList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC4590u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECC4510u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECC4520u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xECC4530u;
    static constexpr ::std::uintptr_t kRva_set_TagList = 0xECC4540u;
    static constexpr ::std::uintptr_t kRva_get_PhaseList = 0xECC4550u;
    static constexpr ::std::uintptr_t kRva_set_PhaseList = 0xECC4560u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECC4570u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xECC4580u;
    static constexpr ::std::uintptr_t kRva_InitTagData = 0xECC45F0u;
    static constexpr ::std::uintptr_t kRva_InitPhaseData = 0xECC47E0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableTagList = 0xECC49D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideData_TypeDefinitionIndex = 65765u;
#pragma pack(push, 1)
class MonsterGuideData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* m_TagList_k_u_BackingField; // 0x10
    ::RPG::GameCore::MonsterGuideConfigRow* m_Row_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>* m_PhaseList_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECC4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECC4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xECC4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>*, const ::MethodInfo*);
    struct Hook_set_TagList { static constexpr ::std::uintptr_t rva = 0xECC4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagList"; using Fn = Fn_set_TagList; };
    ::System::Void set_TagList(::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_SET_TAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_SET_TAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseList = ::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseList { static constexpr ::std::uintptr_t rva = 0xECC4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseList"; using Fn = Fn_get_PhaseList; };
    ::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>* get_PhaseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_GET_PHASELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_GET_PHASELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>*, const ::MethodInfo*);
    struct Hook_set_PhaseList { static constexpr ::std::uintptr_t rva = 0xECC4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseList"; using Fn = Fn_set_PhaseList; };
    ::System::Void set_PhaseList(::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_SET_PHASELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterGuidePhaseData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_SET_PHASELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonsterGuideConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECC4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonsterGuideConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterGuideConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xECC4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonsterGuideConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitTagData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitTagData { static constexpr ::std::uintptr_t rva = 0xECC45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTagData"; using Fn = Fn_InitTagData; };
    ::System::Void InitTagData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_INITTAGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_INITTAGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPhaseData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPhaseData { static constexpr ::std::uintptr_t rva = 0xECC47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPhaseData"; using Fn = Fn_InitPhaseData; };
    ::System::Void InitPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_INITPHASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_INITPHASEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableTagList = ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableTagList { static constexpr ::std::uintptr_t rva = 0xECC49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableTagList"; using Fn = Fn_GetAvailableTagList; };
    ::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* GetAvailableTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEDATA_GETAVAILABLETAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonsterGuideTagConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEDATA_GETAVAILABLETAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideData) == 0x30, "MonsterGuideData size mismatch");
static_assert(offsetof(MonsterGuideData, m_TagList_k_u_BackingField) == 0x10, "MonsterGuideData.m_TagList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuideData, m_Row_k_u_BackingField) == 0x18, "MonsterGuideData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuideData, m_PhaseList_k_u_BackingField) == 0x20, "MonsterGuideData.m_PhaseList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuideData, m_ID_k_u_BackingField) == 0x28, "MonsterGuideData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
