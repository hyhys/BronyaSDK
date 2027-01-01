#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEPHASEINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE20B070)
#define RPG_CLIENT_FATEPHASEINFOITEM_ADDROUNDITEM_OFFSET UNITYSDK_OFFSET(0xE20B0D0)
#define RPG_CLIENT_FATEPHASEINFOITEM_SETBUFFWEIGHTS_OFFSET UNITYSDK_OFFSET(0xE20B1B0)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xE20B200)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEINDEX_OFFSET UNITYSDK_OFFSET(0xE20B240)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASENAME_OFFSET UNITYSDK_OFFSET(0xE20B2B0)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_ROUNDS_OFFSET UNITYSDK_OFFSET(0xE20B4F0)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_BUFFWEIGHTS_OFFSET UNITYSDK_OFFSET(0xE20B530)
#define RPG_CLIENT_FATEPHASEINFOITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE20B490)

namespace RPG::Client {
namespace offsets {
struct FatePhaseInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66747u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rounds = 0x10u;
    static constexpr ::std::size_t kField_m_BuffWeights = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20B070u;
    static constexpr ::std::uintptr_t kRva_AddRoundItem = 0xE20B0D0u;
    static constexpr ::std::uintptr_t kRva_SetBuffWeights = 0xE20B1B0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xE20B200u;
    static constexpr ::std::uintptr_t kRva_get_PhaseIndex = 0xE20B240u;
    static constexpr ::std::uintptr_t kRva_get_PhaseName = 0xE20B2B0u;
    static constexpr ::std::uintptr_t kRva_get_Rounds = 0xE20B4F0u;
    static constexpr ::std::uintptr_t kRva_get_BuffWeights = 0xE20B530u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE20B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FatePhaseInfoItem_TypeDefinitionIndex = 66747u;
#pragma pack(push, 1)
class FatePhaseInfoItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateRoundInfoItem*>* m_Rounds; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_BuffWeights; // 0x18
    ::System::UInt32 m_PhaseID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRoundItem = ::System::Void (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*);
    struct Hook_AddRoundItem { static constexpr ::std::uintptr_t rva = 0xE20B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRoundItem"; using Fn = Fn_AddRoundItem; };
    ::System::Void AddRoundItem(::RPG::Client::FateRoundInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_ADDROUNDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_ADDROUNDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuffWeights = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_SetBuffWeights { static constexpr ::std::uintptr_t rva = 0xE20B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffWeights"; using Fn = Fn_SetBuffWeights; };
    ::System::Void SetBuffWeights(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_SETBUFFWEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_SETBUFFWEIGHTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xE20B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseIndex { static constexpr ::std::uintptr_t rva = 0xE20B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseIndex"; using Fn = Fn_get_PhaseIndex; };
    ::System::UInt32 get_PhaseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseName { static constexpr ::std::uintptr_t rva = 0xE20B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseName"; using Fn = Fn_get_PhaseName; };
    ::System::String* get_PhaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_PHASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rounds = ::Il2CppList<::RPG::Client::FateRoundInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rounds { static constexpr ::std::uintptr_t rva = 0xE20B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rounds"; using Fn = Fn_get_Rounds; };
    ::Il2CppList<::RPG::Client::FateRoundInfoItem*>* get_Rounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_ROUNDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRoundInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_ROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffWeights = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffWeights { static constexpr ::std::uintptr_t rva = 0xE20B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffWeights"; using Fn = Fn_get_BuffWeights; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BuffWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_BUFFWEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_BUFFWEIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE20B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::PKJPPAEPLOM* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEPHASEINFOITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKJPPAEPLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEPHASEINFOITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FatePhaseInfoItem) == 0x28, "FatePhaseInfoItem size mismatch");
static_assert(offsetof(FatePhaseInfoItem, m_Rounds) == 0x10, "FatePhaseInfoItem.m_Rounds offset mismatch");
static_assert(offsetof(FatePhaseInfoItem, m_BuffWeights) == 0x18, "FatePhaseInfoItem.m_BuffWeights offset mismatch");
static_assert(offsetof(FatePhaseInfoItem, m_PhaseID) == 0x20, "FatePhaseInfoItem.m_PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
