#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD55E790)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xD55E7A0)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD55E8D0)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD55E910)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xD55EAB0)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_GET_ACTIVEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD55E7F0)

namespace RPG::Client {
namespace offsets {
struct ActiveActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64148u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRenownUnlock = 0xA0u;
    static constexpr ::std::size_t kField_m_IsActivityUnlock = 0xA1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55E790u;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xD55E7A0u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
    static constexpr ::std::uintptr_t kRva_m_IsNeedShowDailyRedDot = 0xD55E8D0u;
    static constexpr int kSlot_m_IsNeedShowDailyRedDot = 48;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD55E910u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpenedCustom = 0xD55EAB0u;
    static constexpr int kSlot_m_OnActivityOpenedCustom = 38;
    static constexpr ::std::uintptr_t kRva_get_ActiveActivityData = 0xD55E7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveActivityPanelData_TypeDefinitionIndex = 64148u;
#pragma pack(push, 1)
class ActiveActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::ActiveActivityPanelData__u_u_c;
    ::System::Boolean m_IsRenownUnlock; // 0xA0
    ::System::Boolean m_IsActivityUnlock; // 0xA1
    ::std::uint8_t _tail_pad_0xA2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xD55E7A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_IsNeedShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNeedShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD55E8D0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "_IsNeedShowDailyRedDot"; using Fn = Fn_m_IsNeedShowDailyRedDot; };
    ::System::Boolean m_IsNeedShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsNeedShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD55E910u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_OnActivityOpenedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpenedCustom { static constexpr ::std::uintptr_t rva = 0xD55EAB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnActivityOpenedCustom"; using Fn = Fn_m_OnActivityOpenedCustom; };
    ::System::Void m_OnActivityOpenedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityOpenedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_ActiveActivityData = ::RPG::Client::ActiveActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveActivityData { static constexpr ::std::uintptr_t rva = 0xD55E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveActivityData"; using Fn = Fn_get_ActiveActivityData; };
    ::RPG::Client::ActiveActivityData* get_ActiveActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_GET_ACTIVEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActiveActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_GET_ACTIVEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveActivityPanelData) == 0xA8, "ActiveActivityPanelData size mismatch");
static_assert(offsetof(ActiveActivityPanelData, m_IsRenownUnlock) == 0xA0, "ActiveActivityPanelData.m_IsRenownUnlock offset mismatch");
static_assert(offsetof(ActiveActivityPanelData, m_IsActivityUnlock) == 0xA1, "ActiveActivityPanelData.m_IsActivityUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
