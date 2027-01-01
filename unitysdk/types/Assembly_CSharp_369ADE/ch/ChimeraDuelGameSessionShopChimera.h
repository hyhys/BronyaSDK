#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD0A80)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDD0A90)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDDCC760)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_CHIMERA_OFFSET UNITYSDK_OFFSET(0xDDD09B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xDDD09C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xDDD09D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDD09E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CHECKCANUPGRADEANDLEVELUPANY_OFFSET UNITYSDK_OFFSET(0xDDD0AF0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionShopChimera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65951u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimera_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnIsLockedChanged = 0x18u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD0A80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDD0A90u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDDCC760u;
    static constexpr ::std::uintptr_t kRva_get_Chimera = 0xDDD09B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xDDD09C0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xDDD09D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDD09E0u;
    static constexpr ::std::uintptr_t kRva_CheckCanUpgradeAndLevelUpAny = 0xDDD0AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionShopChimera_TypeDefinitionIndex = 65951u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionShopChimera : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionChimera* m_Chimera_k_u_BackingField; // 0x10
    ::Il2CppObject* OnIsLockedChanged; // 0x18
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopChimera*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDD0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChimeraDuelGameSessionShopChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDDCC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Chimera = ::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimera { static constexpr ::std::uintptr_t rva = 0xDDD09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimera"; using Fn = Fn_get_Chimera; };
    ::RPG::Client::ChimeraDuelGameSessionChimera* get_Chimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_CHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionChimera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_CHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xDDD09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xDDD09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(::KGHDDIBDABP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDD09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionShopChimera* Create(::KGHDDIBDABP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(::KGHDDIBDABP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCanUpgradeAndLevelUpAny = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CheckCanUpgradeAndLevelUpAny { static constexpr ::std::uintptr_t rva = 0xDDD0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanUpgradeAndLevelUpAny"; using Fn = Fn_CheckCanUpgradeAndLevelUpAny; };
    ::System::Void CheckCanUpgradeAndLevelUpAny(::RPG::Client::ChimeraDuelGameSessionTeam* a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CHECKCANUPGRADEANDLEVELUPANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPCHIMERA_CHECKCANUPGRADEANDLEVELUPANY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionShopChimera) == 0x28, "ChimeraDuelGameSessionShopChimera size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShopChimera, m_Chimera_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionShopChimera.m_Chimera_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShopChimera, OnIsLockedChanged) == 0x18, "ChimeraDuelGameSessionShopChimera.OnIsLockedChanged offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShopChimera, m_IsLocked_k_u_BackingField) == 0x20, "ChimeraDuelGameSessionShopChimera.m_IsLocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
