#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"

#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FB110)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GETPHASEFIXEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xE1FB130)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xE1FB5E0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE1FB760)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_PHASEROW_OFFSET UNITYSDK_OFFSET(0xE1FB580)

namespace RPG::Client {
namespace offsets {
struct FateGameRoundSettleDmgSourcePhaseFixedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaType = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseID = 0x14u;
    static constexpr ::std::size_t kField_m_Difficulty = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FB110u;
    static constexpr ::std::uintptr_t kRva_m_GetPhaseFixedDamage = 0xE1FB130u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xE1FB5E0u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE1FB760u;
    static constexpr int kSlot_get_Desc = 5;
    static constexpr ::std::uintptr_t kRva_get_u_PhaseRow = 0xE1FB580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameRoundSettleDmgSourcePhaseFixedItem_TypeDefinitionIndex = 66689u;
#pragma pack(push, 1)
class FateGameRoundSettleDmgSourcePhaseFixedItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateAreaType m_AreaType; // 0x10
    ::System::UInt32 m_PhaseID; // 0x14
    ::System::UInt32 m_Difficulty; // 0x18
    ::System::UInt32 m_PhaseIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FateAreaType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::FateAreaType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FateAreaType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetPhaseFixedDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPhaseFixedDamage { static constexpr ::std::uintptr_t rva = 0xE1FB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPhaseFixedDamage"; using Fn = Fn_m_GetPhaseFixedDamage; };
    ::System::UInt32 m_GetPhaseFixedDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GETPHASEFIXEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GETPHASEFIXEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xE1FB5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE1FB760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_PhaseRow = ::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PhaseRow { static constexpr ::std::uintptr_t rva = 0xE1FB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PhaseRow"; using Fn = Fn_get_u_PhaseRow; };
    ::PKJPPAEPLOM* get_u_PhaseRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_PHASEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEPHASEFIXEDITEM_GET_PHASEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameRoundSettleDmgSourcePhaseFixedItem) == 0x20, "FateGameRoundSettleDmgSourcePhaseFixedItem size mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourcePhaseFixedItem, m_AreaType) == 0x10, "FateGameRoundSettleDmgSourcePhaseFixedItem.m_AreaType offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourcePhaseFixedItem, m_PhaseID) == 0x14, "FateGameRoundSettleDmgSourcePhaseFixedItem.m_PhaseID offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourcePhaseFixedItem, m_Difficulty) == 0x18, "FateGameRoundSettleDmgSourcePhaseFixedItem.m_Difficulty offset mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourcePhaseFixedItem, m_PhaseIndex) == 0x1C, "FateGameRoundSettleDmgSourcePhaseFixedItem.m_PhaseIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
