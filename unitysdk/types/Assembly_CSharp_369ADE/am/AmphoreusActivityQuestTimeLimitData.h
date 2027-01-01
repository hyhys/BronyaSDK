#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C5A60)
#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD8C5A70)
#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD8C5BB0)
#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD8C5C00)
#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD8C5C40)
#define RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xD8C5AF0)

namespace RPG::Client {
namespace offsets {
struct AmphoreusActivityQuestTimeLimitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64163u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C5A60u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD8C5A70u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD8C5BB0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD8C5C00u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD8C5C40u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_m_IsCustomRedDotShow = 0xD8C5AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmphoreusActivityQuestTimeLimitData_TypeDefinitionIndex = 64163u;
#pragma pack(push, 1)
class AmphoreusActivityQuestTimeLimitData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD8C5A70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD8C5BB0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD8C5C00u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD8C5C40u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_m_IsCustomRedDotShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomRedDotShow { static constexpr ::std::uintptr_t rva = 0xD8C5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomRedDotShow"; using Fn = Fn_m_IsCustomRedDotShow; };
    ::System::Boolean m_IsCustomRedDotShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMPHOREUSACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmphoreusActivityQuestTimeLimitData) == 0xA0, "AmphoreusActivityQuestTimeLimitData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
