#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD8820)
#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDD8710)
#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD8770)
#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDDD8830)
#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CONTAINS_OFFSET UNITYSDK_OFFSET(0xDDD8860)
#define RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_EXPORTDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDDD8970)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelMasterRecommendationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65997u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD8820u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDD8710u;
    static constexpr ::std::uintptr_t kRva_get_SlotCount = 0xDDD8770u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo = 0xDDD8830u;
    static constexpr int kSlot_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Contains = 0xDDD8860u;
    static constexpr ::std::uintptr_t kRva_ExportDisplayData = 0xDDD8970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterRecommendationData_TypeDefinitionIndex = 65997u;
#pragma pack(push, 1)
class ChimeraDuelMasterRecommendationData : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelRecommendationRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDD8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelRecommendationRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelRecommendationRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCount { static constexpr ::std::uintptr_t rva = 0xDDD8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotCount"; using Fn = Fn_get_SlotCount; };
    ::System::Int32 get_SlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_SLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_GET_SLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterRecommendationData*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xDDD8830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.ChimeraDuelMasterRecommendationData>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo(::RPG::Client::ChimeraDuelMasterRecommendationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraDuelMasterRecommendationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_SYSTEM_ICOMPARABLE_RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_ChimeraDuelMasterRecommendationData_u_CompareTo(::RPG::Client::ChimeraDuelMasterRecommendationData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xDDD8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportDisplayData = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ExportDisplayData { static constexpr ::std::uintptr_t rva = 0xDDD8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportDisplayData"; using Fn = Fn_ExportDisplayData; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* ExportDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_EXPORTDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELMASTERRECOMMENDATIONDATA_EXPORTDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterRecommendationData) == 0x18, "ChimeraDuelMasterRecommendationData size mismatch");
static_assert(offsetof(ChimeraDuelMasterRecommendationData, ID) == 0x10, "ChimeraDuelMasterRecommendationData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
