#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEREIJUSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE20C480)
#define RPG_CLIENT_FATEREIJUSELECTACTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE20C210)
#define RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTCONFIRM_OFFSET UNITYSDK_OFFSET(0xE20CB60)
#define RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTREROLL_OFFSET UNITYSDK_OFFSET(0xE20CC20)
#define RPG_CLIENT_FATEREIJUSELECTACTION_CREATETEMPACTIONFORTEST_OFFSET UNITYSDK_OFFSET(0xE20CCE0)
#define RPG_CLIENT_FATEREIJUSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xE20C660)
#define RPG_CLIENT_FATEREIJUSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE20D1F0)
#define RPG_CLIENT_FATEREIJUSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE20D200)
#define RPG_CLIENT_FATEREIJUSELECTACTION_GET_CURRENTSELECTTIME_OFFSET UNITYSDK_OFFSET(0xE20D210)
#define RPG_CLIENT_FATEREIJUSELECTACTION_SET_CURRENTSELECTTIME_OFFSET UNITYSDK_OFFSET(0xE20D220)
#define RPG_CLIENT_FATEREIJUSELECTACTION_GET_SELECTREIJUDATA_OFFSET UNITYSDK_OFFSET(0xE20D230)
#define RPG_CLIENT_FATEREIJUSELECTACTION_SET_SELECTREIJUDATA_OFFSET UNITYSDK_OFFSET(0xE20D240)

namespace RPG::Client {
namespace offsets {
struct FateReijuSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66753u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectReijuData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentSelectTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20C480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE20C210u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ReijuSelectConfirm = 0xE20CB60u;
    static constexpr ::std::uintptr_t kRva_ReijuSelectReroll = 0xE20CC20u;
    static constexpr ::std::uintptr_t kRva_CreateTempActionForTest = 0xE20CCE0u;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xE20C660u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE20D1F0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE20D200u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSelectTime = 0xE20D210u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSelectTime = 0xE20D220u;
    static constexpr ::std::uintptr_t kRva_get_SelectReijuData = 0xE20D230u;
    static constexpr ::std::uintptr_t kRva_set_SelectReijuData = 0xE20D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateReijuSelectAction_TypeDefinitionIndex = 66753u;
#pragma pack(push, 1)
class FateReijuSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>* m_SelectReijuData_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentSelectTime_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JCMKKEKMHNC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JCMKKEKMHNC* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JCMKKEKMHNC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE20C210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ReijuSelectConfirm = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReijuSelectConfirm { static constexpr ::std::uintptr_t rva = 0xE20CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReijuSelectConfirm"; using Fn = Fn_ReijuSelectConfirm; };
    ::System::Void ReijuSelectConfirm(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReijuSelectReroll = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReijuSelectReroll { static constexpr ::std::uintptr_t rva = 0xE20CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReijuSelectReroll"; using Fn = Fn_ReijuSelectReroll; };
    ::System::Void ReijuSelectReroll(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_REIJUSELECTREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTempActionForTest = ::RPG::Client::FateReijuSelectAction* (*)(const ::MethodInfo*);
    struct Hook_CreateTempActionForTest { static constexpr ::std::uintptr_t rva = 0xE20CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTempActionForTest"; using Fn = Fn_CreateTempActionForTest; };
    static ::RPG::Client::FateReijuSelectAction* CreateTempActionForTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_CREATETEMPACTIONFORTEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuSelectAction* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_CREATETEMPACTIONFORTEST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::JCMKKEKMHNC*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xE20C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::JCMKKEKMHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCMKKEKMHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE20D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE20D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSelectTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSelectTime { static constexpr ::std::uintptr_t rva = 0xE20D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSelectTime"; using Fn = Fn_get_CurrentSelectTime; };
    ::System::UInt32 get_CurrentSelectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_GET_CURRENTSELECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_GET_CURRENTSELECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSelectTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentSelectTime { static constexpr ::std::uintptr_t rva = 0xE20D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSelectTime"; using Fn = Fn_set_CurrentSelectTime; };
    ::System::Void set_CurrentSelectTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_SET_CURRENTSELECTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_SET_CURRENTSELECTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectReijuData = ::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectReijuData { static constexpr ::std::uintptr_t rva = 0xE20D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectReijuData"; using Fn = Fn_get_SelectReijuData; };
    ::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>* get_SelectReijuData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_GET_SELECTREIJUDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_GET_SELECTREIJUDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectReijuData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>*, const ::MethodInfo*);
    struct Hook_set_SelectReijuData { static constexpr ::std::uintptr_t rva = 0xE20D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectReijuData"; using Fn = Fn_set_SelectReijuData; };
    ::System::Void set_SelectReijuData(::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTACTION_SET_SELECTREIJUDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateReijuSelectSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTACTION_SET_SELECTREIJUDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateReijuSelectAction) == 0x20, "FateReijuSelectAction size mismatch");
static_assert(offsetof(FateReijuSelectAction, m_SelectReijuData_k_u_BackingField) == 0x10, "FateReijuSelectAction.m_SelectReijuData_k_u_BackingField offset mismatch");
static_assert(offsetof(FateReijuSelectAction, m_CurrentSelectTime_k_u_BackingField) == 0x18, "FateReijuSelectAction.m_CurrentSelectTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FateReijuSelectAction, m_ActionID_k_u_BackingField) == 0x1C, "FateReijuSelectAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
