#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E6820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_ONUPDATECUSTOMINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD6E68B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_OFFSET UNITYSDK_OFFSET(0xD6E6A10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_OFFSET UNITYSDK_OFFSET(0xD6E6C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6E6E30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_B_4_0_OFFSET UNITYSDK_OFFSET(0xD6E6FE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_B_5_0_OFFSET UNITYSDK_OFFSET(0xD6E7080)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct LiveRoomCustomizeService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpdateIconRspReceivePromise = 0x10u;
    static constexpr ::std::size_t kField_m_UpdateTitleRspReceivePromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E6820u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateCustomInfoScRsp = 0xD6E68B0u;
    static constexpr ::std::uintptr_t kRva_RequestUpdateIcon = 0xD6E6A10u;
    static constexpr ::std::uintptr_t kRva_RequestUpdateTitle = 0xD6E6C20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6E6E30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_RequestUpdateIcon_b_u_4_0 = 0xD6E6FE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestUpdateTitle_b_u_5_0 = 0xD6E7080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LiveRoomCustomizeService_TypeDefinitionIndex = 78926u;
#pragma pack(push, 1)
class LiveRoomCustomizeService : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* m_UpdateIconRspReceivePromise; // 0x10
    ::RPG::Client::Promises::Promise* m_UpdateTitleRspReceivePromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUpdateCustomInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateCustomInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD6E68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateCustomInfoScRsp"; using Fn = Fn_m_OnUpdateCustomInfoScRsp; };
    ::System::Void m_OnUpdateCustomInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_ONUPDATECUSTOMINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_ONUPDATECUSTOMINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestUpdateIcon = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestUpdateIcon { static constexpr ::std::uintptr_t rva = 0xD6E6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdateIcon"; using Fn = Fn_RequestUpdateIcon; };
    ::RPG::Client::Promises::IPromise* RequestUpdateIcon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUpdateTitle = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestUpdateTitle { static constexpr ::std::uintptr_t rva = 0xD6E6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUpdateTitle"; using Fn = Fn_RequestUpdateTitle; };
    ::RPG::Client::Promises::IPromise* RequestUpdateTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6E6E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_RequestUpdateIcon_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestUpdateIcon_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD6E6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUpdateIcon>b__4_0"; using Fn = Fn_m_RequestUpdateIcon_b_u_4_0; };
    ::System::Void m_RequestUpdateIcon_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATEICON_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestUpdateTitle_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestUpdateTitle_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD6E7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUpdateTitle>b__5_0"; using Fn = Fn_m_RequestUpdateTitle_b_u_5_0; };
    ::System::Void m_RequestUpdateTitle_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_LIVEROOMCUSTOMIZESERVICE_REQUESTUPDATETITLE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LiveRoomCustomizeService) == 0x20, "LiveRoomCustomizeService size mismatch");
static_assert(offsetof(LiveRoomCustomizeService, m_UpdateIconRspReceivePromise) == 0x10, "LiveRoomCustomizeService.m_UpdateIconRspReceivePromise offset mismatch");
static_assert(offsetof(LiveRoomCustomizeService, m_UpdateTitleRspReceivePromise) == 0x18, "LiveRoomCustomizeService.m_UpdateTitleRspReceivePromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
