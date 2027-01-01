#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECF08F0)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xECF0900)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPID_OFFSET UNITYSDK_OFFSET(0xECF0AC0)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_SET_MULTIPLEDROPID_OFFSET UNITYSDK_OFFSET(0xECF0AD0)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPTYPES_OFFSET UNITYSDK_OFFSET(0xECF0AE0)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xECF0B40)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xECF0CE0)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xECF0D40)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISMULTIPLEDROPVAILD_OFFSET UNITYSDK_OFFSET(0xECF0C30)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEREDDOTSTATUS_OFFSET UNITYSDK_OFFSET(0xECF1060)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xECF1280)
#define RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xECF1340)

namespace RPG::Client {
namespace offsets {
struct MultipleDropActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64218u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultipleDropRow = 0xA0u;
    static constexpr ::std::size_t kField_m_MultipleDropID_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF08F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xECF0900u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_get_MultipleDropID = 0xECF0AC0u;
    static constexpr ::std::uintptr_t kRva_set_MultipleDropID = 0xECF0AD0u;
    static constexpr ::std::uintptr_t kRva_get_MultipleDropTypes = 0xECF0AE0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xECF0B40u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xECF0CE0u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xECF0D40u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_m_IsMultipleDropVaild = 0xECF0C30u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDotStatus = 0xECF1060u;
    static constexpr int kSlot_UpdateRedDotStatus = 52;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xECF1280u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xECF1340u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropActivityData_TypeDefinitionIndex = 64218u;
#pragma pack(push, 1)
class MultipleDropActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::ActivityFarmMultipleDropRow* MultipleDropRow; // 0xA0
    ::System::UInt32 m_MultipleDropID_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xECF0900u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_MultipleDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultipleDropID { static constexpr ::std::uintptr_t rva = 0xECF0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultipleDropID"; using Fn = Fn_get_MultipleDropID; };
    ::System::UInt32 get_MultipleDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultipleDropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MultipleDropID { static constexpr ::std::uintptr_t rva = 0xECF0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultipleDropID"; using Fn = Fn_set_MultipleDropID; };
    ::System::Void set_MultipleDropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_SET_MULTIPLEDROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_SET_MULTIPLEDROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultipleDropTypes = ::Il2CppArray<::RPG::GameCore::MultipleDropTypeConfig>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultipleDropTypes { static constexpr ::std::uintptr_t rva = 0xECF0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultipleDropTypes"; using Fn = Fn_get_MultipleDropTypes; };
    ::Il2CppArray<::RPG::GameCore::MultipleDropTypeConfig>* get_MultipleDropTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::MultipleDropTypeConfig>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_GET_MULTIPLEDROPTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xECF0B40u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xECF0CE0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xECF0D40u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_m_IsMultipleDropVaild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMultipleDropVaild { static constexpr ::std::uintptr_t rva = 0xECF0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMultipleDropVaild"; using Fn = Fn_m_IsMultipleDropVaild; };
    ::System::Boolean m_IsMultipleDropVaild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISMULTIPLEDROPVAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISMULTIPLEDROPVAILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDotStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDotStatus { static constexpr ::std::uintptr_t rva = 0xECF1060u; static constexpr int slot = 52; static constexpr ::std::string_view name = "UpdateRedDotStatus"; using Fn = Fn_UpdateRedDotStatus; };
    ::System::Void UpdateRedDotStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEREDDOTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEREDDOTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRedDotStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xECF1280u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xECF1340u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropActivityData) == 0xB0, "MultipleDropActivityData size mismatch");
static_assert(offsetof(MultipleDropActivityData, MultipleDropRow) == 0xA0, "MultipleDropActivityData.MultipleDropRow offset mismatch");
static_assert(offsetof(MultipleDropActivityData, m_MultipleDropID_k_u_BackingField) == 0xA8, "MultipleDropActivityData.m_MultipleDropID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
