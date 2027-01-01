#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesBonusEventData.h"

#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAA5F0)
#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET UNITYSDK_OFFSET(0xEFAA690)
#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEFAA7D0)
#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEFAA8C0)
#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET UNITYSDK_OFFSET(0xEFAA920)
#define RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET UNITYSDK_OFFSET(0xEFAAA60)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiddleBonusEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69681u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TakenNum = 0x80u;
    static constexpr ::std::size_t kField_m_WaitInteractResult = 0x84u;
    static constexpr ::std::size_t kField_m_TotalNum = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAA5F0u;
    static constexpr ::std::uintptr_t kRva_CanRefreshAppear = 0xEFAA690u;
    static constexpr int kSlot_CanRefreshAppear = 10;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEFAA7D0u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEFAA8C0u;
    static constexpr int kSlot_m_ClearDetail = 6;
    static constexpr ::std::uintptr_t kRva_m_OnEventFinishCountUpdate = 0xEFAA920u;
    static constexpr int kSlot_m_OnEventFinishCountUpdate = 8;
    static constexpr ::std::uintptr_t kRva_RequestInteract = 0xEFAAA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiddleBonusEventData_TypeDefinitionIndex = 69681u;
#pragma pack(push, 1)
class PlanetFesMiddleBonusEventData : public ::RPG::Client::PlanetFesBonusEventData {
public:
    ::System::UInt32 m_TakenNum; // 0x80
    ::System::Boolean m_WaitInteractResult; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::UInt32 m_TotalNum; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanRefreshAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRefreshAppear { static constexpr ::std::uintptr_t rva = 0xEFAA690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CanRefreshAppear"; using Fn = Fn_CanRefreshAppear; };
    ::System::Boolean CanRefreshAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanRefreshAppear() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEFAA7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEFAA8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnEventFinishCountUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEventFinishCountUpdate { static constexpr ::std::uintptr_t rva = 0xEFAA920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEventFinishCountUpdate"; using Fn = Fn_m_OnEventFinishCountUpdate; };
    ::System::Void m_OnEventFinishCountUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEventFinishCountUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RequestInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestInteract { static constexpr ::std::uintptr_t rva = 0xEFAAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestInteract"; using Fn = Fn_RequestInteract; };
    ::System::Void RequestInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMIDDLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiddleBonusEventData) == 0x90, "PlanetFesMiddleBonusEventData size mismatch");
static_assert(offsetof(PlanetFesMiddleBonusEventData, m_TakenNum) == 0x80, "PlanetFesMiddleBonusEventData.m_TakenNum offset mismatch");
static_assert(offsetof(PlanetFesMiddleBonusEventData, m_WaitInteractResult) == 0x84, "PlanetFesMiddleBonusEventData.m_WaitInteractResult offset mismatch");
static_assert(offsetof(PlanetFesMiddleBonusEventData, m_TotalNum) == 0x88, "PlanetFesMiddleBonusEventData.m_TotalNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
