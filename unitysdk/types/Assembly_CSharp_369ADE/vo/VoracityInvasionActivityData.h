#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF90FB00)
#define RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF90FB10)
#define RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWPERSONALREWARD_OFFSET UNITYSDK_OFFSET(0xF90FB70)
#define RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWUNSEENCONTENT_OFFSET UNITYSDK_OFFSET(0xF90FCF0)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64258u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90FB00u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF90FB10u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsShowPersonalReward = 0xF90FB70u;
    static constexpr ::std::uintptr_t kRva_m_IsShowUnseenContent = 0xF90FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionActivityData_TypeDefinitionIndex = 64258u;
#pragma pack(push, 1)
class VoracityInvasionActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF90FB10u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsShowPersonalReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowPersonalReward { static constexpr ::std::uintptr_t rva = 0xF90FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowPersonalReward"; using Fn = Fn_m_IsShowPersonalReward; };
    ::System::Boolean m_IsShowPersonalReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWPERSONALREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWPERSONALREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowUnseenContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowUnseenContent { static constexpr ::std::uintptr_t rva = 0xF90FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowUnseenContent"; using Fn = Fn_m_IsShowUnseenContent; };
    ::System::Boolean m_IsShowUnseenContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWUNSEENCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONACTIVITYDATA_ISSHOWUNSEENCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionActivityData) == 0xA0, "VoracityInvasionActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
