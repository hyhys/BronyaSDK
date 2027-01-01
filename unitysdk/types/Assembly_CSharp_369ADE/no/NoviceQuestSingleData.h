#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NOVICEQUESTSINGLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE28650)
#define RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEE28820)
#define RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xEE288D0)

namespace RPG::Client {
namespace offsets {
struct NoviceQuestSingleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64223u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE28650u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEE28820u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestData = 0xEE288D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoviceQuestSingleData_TypeDefinitionIndex = 64223u;
#pragma pack(push, 1)
class NoviceQuestSingleData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityNewbiePromoteRow* Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE28650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTSINGLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTSINGLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEE28820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::AKFLCCJFKNF get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestData { static constexpr ::std::uintptr_t rva = 0xEE288D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestData"; using Fn = Fn_get_u_QuestData; };
    ::RPG::Client::QuestData* get_u_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVICEQUESTSINGLEDATA_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoviceQuestSingleData) == 0x18, "NoviceQuestSingleData size mismatch");
static_assert(offsetof(NoviceQuestSingleData, Row) == 0x10, "NoviceQuestSingleData.Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
