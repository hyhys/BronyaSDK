#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesBonusEventData.h"

#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAA0E0)
#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET UNITYSDK_OFFSET(0xEFAA180)
#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEFAA2C0)
#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEFAA380)
#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET UNITYSDK_OFFSET(0xEFAA3E0)
#define RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET UNITYSDK_OFFSET(0xEFAA520)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLittleBonusEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69680u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPreviousExist = 0x80u;
    static constexpr ::std::size_t kField_m_WaitInteractResult = 0x81u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAA0E0u;
    static constexpr ::std::uintptr_t kRva_CanRefreshAppear = 0xEFAA180u;
    static constexpr int kSlot_CanRefreshAppear = 10;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEFAA2C0u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEFAA380u;
    static constexpr int kSlot_m_ClearDetail = 6;
    static constexpr ::std::uintptr_t kRva_m_OnEventFinishCountUpdate = 0xEFAA3E0u;
    static constexpr int kSlot_m_OnEventFinishCountUpdate = 8;
    static constexpr ::std::uintptr_t kRva_RequestInteract = 0xEFAA520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLittleBonusEventData_TypeDefinitionIndex = 69680u;
#pragma pack(push, 1)
class PlanetFesLittleBonusEventData : public ::RPG::Client::PlanetFesBonusEventData {
public:
    ::System::Boolean m_IsPreviousExist; // 0x80
    ::System::Boolean m_WaitInteractResult; // 0x81
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanRefreshAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRefreshAppear { static constexpr ::std::uintptr_t rva = 0xEFAA180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CanRefreshAppear"; using Fn = Fn_CanRefreshAppear; };
    ::System::Boolean CanRefreshAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CANREFRESHAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanRefreshAppear() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEFAA2C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEFAA380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnEventFinishCountUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEventFinishCountUpdate { static constexpr ::std::uintptr_t rva = 0xEFAA3E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEventFinishCountUpdate"; using Fn = Fn_m_OnEventFinishCountUpdate; };
    ::System::Void m_OnEventFinishCountUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_ONEVENTFINISHCOUNTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEventFinishCountUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RequestInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestInteract { static constexpr ::std::uintptr_t rva = 0xEFAA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestInteract"; using Fn = Fn_RequestInteract; };
    ::System::Void RequestInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLITTLEBONUSEVENTDATA_REQUESTINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLittleBonusEventData) == 0x88, "PlanetFesLittleBonusEventData size mismatch");
static_assert(offsetof(PlanetFesLittleBonusEventData, m_IsPreviousExist) == 0x80, "PlanetFesLittleBonusEventData.m_IsPreviousExist offset mismatch");
static_assert(offsetof(PlanetFesLittleBonusEventData, m_WaitInteractResult) == 0x81, "PlanetFesLittleBonusEventData.m_WaitInteractResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
