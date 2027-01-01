#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9DCB0)
#define JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASPORTALBUFFSELECTION_OFFSET UNITYSDK_OFFSET(0xBF98BA0)
#define JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASFORBIDMONSTERREVEAL_OFFSET UNITYSDK_OFFSET(0xBF98D20)
#define JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET UNITYSDK_OFFSET(0xBF99000)
#define JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASINITIALSUPPLYBONUS_OFFSET UNITYSDK_OFFSET(0xBF99320)

namespace offsets {
struct JCDJJEDDIMP__PendingActionUpdateEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9DCB0u;
    static constexpr ::std::uintptr_t kRva_get_HasPortalBuffSelection = 0xBF98BA0u;
    static constexpr ::std::uintptr_t kRva_get_HasForbidMonsterReveal = 0xBF98D20u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowStageHint = 0xBF99000u;
    static constexpr ::std::uintptr_t kRva_get_HasInitialSupplyBonus = 0xBF99320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__PendingActionUpdateEvent_TypeDefinitionIndex = 67296u;
#pragma pack(push, 1)
class JCDJJEDDIMP__PendingActionUpdateEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPortalBuffSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPortalBuffSelection { static constexpr ::std::uintptr_t rva = 0xBF98BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPortalBuffSelection"; using Fn = Fn_get_HasPortalBuffSelection; };
    ::System::Boolean get_HasPortalBuffSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASPORTALBUFFSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASPORTALBUFFSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasForbidMonsterReveal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasForbidMonsterReveal { static constexpr ::std::uintptr_t rva = 0xBF98D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasForbidMonsterReveal"; using Fn = Fn_get_HasForbidMonsterReveal; };
    ::System::Boolean get_HasForbidMonsterReveal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASFORBIDMONSTERREVEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASFORBIDMONSTERREVEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowStageHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowStageHint { static constexpr ::std::uintptr_t rva = 0xBF99000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowStageHint"; using Fn = Fn_get_NeedShowStageHint; };
    ::System::Boolean get_NeedShowStageHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInitialSupplyBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInitialSupplyBonus { static constexpr ::std::uintptr_t rva = 0xBF99320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInitialSupplyBonus"; using Fn = Fn_get_HasInitialSupplyBonus; };
    ::System::Boolean get_HasInitialSupplyBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASINITIALSUPPLYBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PENDINGACTIONUPDATEEVENT_GET_HASINITIALSUPPLYBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
