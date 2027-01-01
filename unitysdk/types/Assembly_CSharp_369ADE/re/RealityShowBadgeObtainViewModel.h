#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD77F580)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ADD_BEDROOMREQUESTED_OFFSET UNITYSDK_OFFSET(0xD77F790)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_REMOVE_BEDROOMREQUESTED_OFFSET UNITYSDK_OFFSET(0xD77F7F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD77F850)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET UNITYSDK_OFFSET(0xD77F860)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD77F870)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ONGOTOBEDROOM_OFFSET UNITYSDK_OFFSET(0xD77F8C0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowBadgeObtainViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87560u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotoBedroom_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BedroomRequested = 0x28u;
    static constexpr ::std::size_t kField_m_BadgeName_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77F580u;
    static constexpr ::std::uintptr_t kRva_add_BedroomRequested = 0xD77F790u;
    static constexpr int kSlot_add_BedroomRequested = 7;
    static constexpr ::std::uintptr_t kRva_remove_BedroomRequested = 0xD77F7F0u;
    static constexpr int kSlot_remove_BedroomRequested = 8;
    static constexpr ::std::uintptr_t kRva_get_BadgeName = 0xD77F850u;
    static constexpr int kSlot_get_BadgeName = 6;
    static constexpr ::std::uintptr_t kRva_get_GotoBedroom = 0xD77F860u;
    static constexpr int kSlot_get_GotoBedroom = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD77F870u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGotoBedroom = 0xD77F8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowBadgeObtainViewModel_TypeDefinitionIndex = 87560u;
#pragma pack(push, 1)
class RealityShowBadgeObtainViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_GotoBedroom_k_u_BackingField; // 0x20
    ::System::Action* BedroomRequested; // 0x28
    ::RPG::Client::TextID m_BadgeName_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHHBMBIDKIC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHHBMBIDKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHBMBIDKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_BedroomRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_BedroomRequested { static constexpr ::std::uintptr_t rva = 0xD77F790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "add_BedroomRequested"; using Fn = Fn_add_BedroomRequested; };
    ::System::Void add_BedroomRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ADD_BEDROOMREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ADD_BEDROOMREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_BedroomRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_remove_BedroomRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_BedroomRequested { static constexpr ::std::uintptr_t rva = 0xD77F7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "remove_BedroomRequested"; using Fn = Fn_remove_BedroomRequested; };
    ::System::Void remove_BedroomRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_REMOVE_BEDROOMREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_REMOVE_BEDROOMREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_BedroomRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_BadgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeName { static constexpr ::std::uintptr_t rva = 0xD77F850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BadgeName"; using Fn = Fn_get_BadgeName; };
    ::RPG::Client::TextID get_BadgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_BADGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BadgeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GotoBedroom = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoBedroom { static constexpr ::std::uintptr_t rva = 0xD77F860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_GotoBedroom"; using Fn = Fn_get_GotoBedroom; };
    ::Sofa::Core::SimpleCommand* get_GotoBedroom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_GET_GOTOBEDROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_GotoBedroom() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD77F870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGotoBedroom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGotoBedroom { static constexpr ::std::uintptr_t rva = 0xD77F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGotoBedroom"; using Fn = Fn_m_OnGotoBedroom; };
    ::System::Void m_OnGotoBedroom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ONGOTOBEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEOBTAINVIEWMODEL_ONGOTOBEDROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowBadgeObtainViewModel) == 0x40, "RealityShowBadgeObtainViewModel size mismatch");
static_assert(offsetof(RealityShowBadgeObtainViewModel, m_GotoBedroom_k_u_BackingField) == 0x20, "RealityShowBadgeObtainViewModel.m_GotoBedroom_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeObtainViewModel, BedroomRequested) == 0x28, "RealityShowBadgeObtainViewModel.BedroomRequested offset mismatch");
static_assert(offsetof(RealityShowBadgeObtainViewModel, m_BadgeName_k_u_BackingField) == 0x30, "RealityShowBadgeObtainViewModel.m_BadgeName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
