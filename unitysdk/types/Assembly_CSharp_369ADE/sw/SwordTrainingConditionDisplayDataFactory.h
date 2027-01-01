#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATECONDITIONDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xF60E560)
#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATEMULTICONDITIONDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF60E700)
#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESINGLECONDITIONDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF60E950)
#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESTATUSDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF60E9B0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingConditionDisplayDataFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateConditionDisplayDataList = 0xF60E560u;
    static constexpr ::std::uintptr_t kRva_m_CreateMultiConditionDisplayData = 0xF60E700u;
    static constexpr ::std::uintptr_t kRva_m_CreateSingleConditionDisplayData = 0xF60E950u;
    static constexpr ::std::uintptr_t kRva_m_CreateStatusDisplayData = 0xF60E9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingConditionDisplayDataFactory_TypeDefinitionIndex = 64525u;
#pragma pack(push, 1)
class SwordTrainingConditionDisplayDataFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateConditionDisplayDataList = ::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateConditionDisplayDataList { static constexpr ::std::uintptr_t rva = 0xF60E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConditionDisplayDataList"; using Fn = Fn_CreateConditionDisplayDataList; };
    static ::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* CreateConditionDisplayDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATECONDITIONDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATECONDITIONDISPLAYDATALIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateMultiConditionDisplayData = ::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*);
    struct Hook_m_CreateMultiConditionDisplayData { static constexpr ::std::uintptr_t rva = 0xF60E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMultiConditionDisplayData"; using Fn = Fn_m_CreateMultiConditionDisplayData; };
    static ::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* m_CreateMultiConditionDisplayData(::RPG::GameCore::SwordTrainingConditionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATEMULTICONDITIONDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingConditionDisplayData*>* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATEMULTICONDITIONDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateSingleConditionDisplayData = ::RPG::Client::SwordTrainingConditionDisplayData* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*);
    struct Hook_m_CreateSingleConditionDisplayData { static constexpr ::std::uintptr_t rva = 0xF60E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSingleConditionDisplayData"; using Fn = Fn_m_CreateSingleConditionDisplayData; };
    static ::RPG::Client::SwordTrainingConditionDisplayData* m_CreateSingleConditionDisplayData(::RPG::GameCore::SwordTrainingConditionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESINGLECONDITIONDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingConditionDisplayData* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESINGLECONDITIONDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateStatusDisplayData = ::RPG::Client::SwordTrainingStatusDisplayData* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*);
    struct Hook_m_CreateStatusDisplayData { static constexpr ::std::uintptr_t rva = 0xF60E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStatusDisplayData"; using Fn = Fn_m_CreateStatusDisplayData; };
    static ::RPG::Client::SwordTrainingStatusDisplayData* m_CreateStatusDisplayData(::RPG::GameCore::SwordTrainingConditionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESTATUSDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingStatusDisplayData* (*)(::RPG::GameCore::SwordTrainingConditionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATAFACTORY_CREATESTATUSDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingConditionDisplayDataFactory) == 0x10, "SwordTrainingConditionDisplayDataFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
