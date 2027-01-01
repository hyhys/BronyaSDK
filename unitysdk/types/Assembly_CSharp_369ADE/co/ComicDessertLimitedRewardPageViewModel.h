#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE40960)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_GET_ACTIVITYREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDE40A00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_SET_ACTIVITYREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDE40A10)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertLimitedRewardPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78385u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityRewardData_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE40960u;
    static constexpr ::std::uintptr_t kRva_get_ActivityRewardData = 0xDE40A00u;
    static constexpr ::std::uintptr_t kRva_set_ActivityRewardData = 0xDE40A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLimitedRewardPageViewModel_TypeDefinitionIndex = 78385u;
#pragma pack(push, 1)
class ComicDessertLimitedRewardPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::IActivityQuestRewardData* m_ActivityRewardData_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE40960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityRewardData = ::RPG::Client::IActivityQuestRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRewardData { static constexpr ::std::uintptr_t rva = 0xDE40A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityRewardData"; using Fn = Fn_get_ActivityRewardData; };
    ::RPG::Client::IActivityQuestRewardData* get_ActivityRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_GET_ACTIVITYREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityQuestRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_GET_ACTIVITYREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityRewardData = ::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*);
    struct Hook_set_ActivityRewardData { static constexpr ::std::uintptr_t rva = 0xDE40A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityRewardData"; using Fn = Fn_set_ActivityRewardData; };
    ::System::Void set_ActivityRewardData(::RPG::Client::IActivityQuestRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_SET_ACTIVITYREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLIMITEDREWARDPAGEVIEWMODEL_SET_ACTIVITYREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLimitedRewardPageViewModel) == 0x18, "ComicDessertLimitedRewardPageViewModel size mismatch");
static_assert(offsetof(ComicDessertLimitedRewardPageViewModel, m_ActivityRewardData_k_u_BackingField) == 0x10, "ComicDessertLimitedRewardPageViewModel.m_ActivityRewardData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
