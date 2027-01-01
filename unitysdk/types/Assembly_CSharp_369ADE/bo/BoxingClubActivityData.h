#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_BOXINGCLUBACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB52B80)
#define RPG_CLIENT_BOXINGCLUBACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDB52D70)
#define RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDB52DB0)
#define RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWMAPGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xDB530D0)
#define RPG_CLIENT_BOXINGCLUBACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xDB53170)

namespace RPG::Client {
namespace offsets {
struct BoxingClubActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64170u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockMissionList = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB52B80u;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xDB52D70u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDB52DB0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMapGuideHint = 0xDB530D0u;
    static constexpr int kSlot_IsShowMapGuideHint = 24;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xDB53170u;
    static constexpr int kSlot_get_IsDisplay = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubActivityData_TypeDefinitionIndex = 64170u;
#pragma pack(push, 1)
class BoxingClubActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockMissionList; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB52B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDB52D70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDB52DB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMapGuideHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMapGuideHint { static constexpr ::std::uintptr_t rva = 0xDB530D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsShowMapGuideHint"; using Fn = Fn_IsShowMapGuideHint; };
    ::System::Boolean IsShowMapGuideHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWMAPGUIDEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBACTIVITYDATA_ISSHOWMAPGUIDEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMapGuideHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xDB53170u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubActivityData) == 0xA8, "BoxingClubActivityData size mismatch");
static_assert(offsetof(BoxingClubActivityData, m_UnlockMissionList) == 0xA0, "BoxingClubActivityData.m_UnlockMissionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
