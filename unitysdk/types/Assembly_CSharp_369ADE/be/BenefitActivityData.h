#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_BENEFITACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA76340)
#define RPG_CLIENT_BENEFITACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDA76350)
#define RPG_CLIENT_BENEFITACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDA76560)
#define RPG_CLIENT_BENEFITACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDA76400)
#define RPG_CLIENT_BENEFITACTIVITYDATA_EXISTINGOPERTABLETAB_OFFSET UNITYSDK_OFFSET(0xDA764C0)
#define RPG_CLIENT_BENEFITACTIVITYDATA_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDA765C0)

namespace RPG::Client {
namespace offsets {
struct BenefitActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64168u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA76340u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDA76350u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xDA76560u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_m_HaveRewardNotTaken = 0xDA76400u;
    static constexpr ::std::uintptr_t kRva_m_ExistingOpertableTab = 0xDA764C0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllRewardTaken = 0xDA765C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BenefitActivityData_TypeDefinitionIndex = 64168u;
#pragma pack(push, 1)
class BenefitActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA76340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDA76350u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xDA76560u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_m_HaveRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HaveRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDA76400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveRewardNotTaken"; using Fn = Fn_m_HaveRewardNotTaken; };
    ::System::Boolean m_HaveRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_HAVEREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExistingOpertableTab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExistingOpertableTab { static constexpr ::std::uintptr_t rva = 0xDA764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExistingOpertableTab"; using Fn = Fn_m_ExistingOpertableTab; };
    ::System::Boolean m_ExistingOpertableTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_EXISTINGOPERTABLETAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_EXISTINGOPERTABLETAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xDA765C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllRewardTaken"; using Fn = Fn_m_IsAllRewardTaken; };
    ::System::Boolean m_IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFITACTIVITYDATA_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFITACTIVITYDATA_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BenefitActivityData) == 0xA0, "BenefitActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
