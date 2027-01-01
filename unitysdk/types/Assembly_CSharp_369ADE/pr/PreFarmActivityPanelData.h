#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF05A250)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_GET_DAILYQUESTID_OFFSET UNITYSDK_OFFSET(0xF05A260)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISDAILYREWARDTAKABLE_OFFSET UNITYSDK_OFFSET(0xF05A380)
#define RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF05A470)

namespace RPG::Client {
namespace offsets {
struct PreFarmActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69834u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05A250u;
    static constexpr ::std::uintptr_t kRva_get_DailyQuestID = 0xF05A260u;
    static constexpr ::std::uintptr_t kRva_IsDailyRewardTakable = 0xF05A380u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF05A470u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreFarmActivityPanelData_TypeDefinitionIndex = 69834u;
#pragma pack(push, 1)
class PreFarmActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyQuestID { static constexpr ::std::uintptr_t rva = 0xF05A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyQuestID"; using Fn = Fn_get_DailyQuestID; };
    ::System::UInt32 get_DailyQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMACTIVITYPANELDATA_GET_DAILYQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMACTIVITYPANELDATA_GET_DAILYQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDailyRewardTakable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDailyRewardTakable { static constexpr ::std::uintptr_t rva = 0xF05A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDailyRewardTakable"; using Fn = Fn_IsDailyRewardTakable; };
    ::System::Boolean IsDailyRewardTakable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISDAILYREWARDTAKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISDAILYREWARDTAKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF05A470u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreFarmActivityPanelData) == 0xA0, "PreFarmActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
