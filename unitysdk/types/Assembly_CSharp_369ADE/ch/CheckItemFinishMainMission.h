#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncCheckItemBase.h"

#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0xDC85E60)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xDC85E80)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0xDC85F10)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_ISDATAREADYIMPL_OFFSET UNITYSDK_OFFSET(0xDC85FB0)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_PREPAREDATAIMPL_OFFSET UNITYSDK_OFFSET(0xDC860A0)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDC86140)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETTARGETMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC861F0)
#define RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETCHECKITEMINFO_OFFSET UNITYSDK_OFFSET(0xDC86230)

namespace RPG::Client {
namespace offsets {
struct CheckItemFinishMainMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62300u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetMainMissionID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC85E60u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xDC85E80u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0xDC85F10u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_m_IsDataReadyImpl = 0xDC85FB0u;
    static constexpr int kSlot_m_IsDataReadyImpl = 21;
    static constexpr ::std::uintptr_t kRva_m_PrepareDataImpl = 0xDC860A0u;
    static constexpr int kSlot_m_PrepareDataImpl = 22;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDC86140u;
    static constexpr int kSlot_ToString = 8;
    static constexpr ::std::uintptr_t kRva_GetTargetMainMissionID = 0xDC861F0u;
    static constexpr ::std::uintptr_t kRva_GetCheckItemInfo = 0xDC86230u;
    static constexpr int kSlot_GetCheckItemInfo = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckItemFinishMainMission_TypeDefinitionIndex = 62300u;
#pragma pack(push, 1)
class CheckItemFinishMainMission : public ::RPG::Client::AsyncCheckItemBase {
public:
    ::System::UInt32 m_TargetMainMissionID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC85E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xDC85E80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0xDC85F10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_IsDataReadyImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataReadyImpl { static constexpr ::std::uintptr_t rva = 0xDC85FB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_IsDataReadyImpl"; using Fn = Fn_m_IsDataReadyImpl; };
    ::System::Boolean m_IsDataReadyImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_ISDATAREADYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_ISDATAREADYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsDataReadyImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_PrepareDataImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDataImpl { static constexpr ::std::uintptr_t rva = 0xDC860A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_PrepareDataImpl"; using Fn = Fn_m_PrepareDataImpl; };
    ::RPG::Client::Promises::IPromise* m_PrepareDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_PREPAREDATAIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_PREPAREDATAIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_PrepareDataImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDC86140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetTargetMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetMainMissionID { static constexpr ::std::uintptr_t rva = 0xDC861F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetMainMissionID"; using Fn = Fn_GetTargetMainMissionID; };
    ::System::UInt32 GetTargetMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETTARGETMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETTARGETMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheckItemInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCheckItemInfo { static constexpr ::std::uintptr_t rva = 0xDC86230u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetCheckItemInfo"; using Fn = Fn_GetCheckItemInfo; };
    ::System::String* GetCheckItemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETCHECKITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMFINISHMAINMISSION_GETCHECKITEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetCheckItemInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckItemFinishMainMission) == 0x18, "CheckItemFinishMainMission size mismatch");
static_assert(offsetof(CheckItemFinishMainMission, m_TargetMainMissionID) == 0x10, "CheckItemFinishMainMission.m_TargetMainMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
