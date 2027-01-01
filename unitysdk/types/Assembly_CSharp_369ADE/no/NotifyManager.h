#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NOTIFYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE24CE0)
#define RPG_CLIENT_NOTIFYMANAGER_GET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xEE21CB0)
#define RPG_CLIENT_NOTIFYMANAGER_SET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xEE21CC0)
#define RPG_CLIENT_NOTIFYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xEE21CD0)
#define RPG_CLIENT_NOTIFYMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xEE22100)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE22180)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET UNITYSDK_OFFSET(0xEE149C0)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFYTOLUA_OFFSET UNITYSDK_OFFSET(0xEE22CE0)
#define RPG_CLIENT_NOTIFYMANAGER_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xEE22F80)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xEE23250)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE221E0)
#define RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE22B40)
#define RPG_CLIENT_NOTIFYMANAGER_ISPENDINGTOREMOVE_OFFSET UNITYSDK_OFFSET(0xEE22A30)
#define RPG_CLIENT_NOTIFYMANAGER_GETHANDLERHASHCODE_OFFSET UNITYSDK_OFFSET(0xEE234B0)
#define RPG_CLIENT_NOTIFYMANAGER_ONADDLUANOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xEE23530)
#define RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUANOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xEE236A0)
#define RPG_CLIENT_NOTIFYMANAGER_ONADDLUAPACKETHANDLER_OFFSET UNITYSDK_OFFSET(0xEE23820)
#define RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUAPACKETHANDLER_OFFSET UNITYSDK_OFFSET(0xEE239F0)
#define RPG_CLIENT_NOTIFYMANAGER_CLEARLUALISTENCOUNT_OFFSET UNITYSDK_OFFSET(0xEE23B80)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET_2 UNITYSDK_OFFSET(0xEE23C70)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFYPACKET_OFFSET UNITYSDK_OFFSET(0xEE23D20)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUP_OFFSET UNITYSDK_OFFSET(0xEE24100)
#define RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUPLUA_OFFSET UNITYSDK_OFFSET(0xEE242A0)
#define RPG_CLIENT_NOTIFYMANAGER_ADDRSPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE24600)
#define RPG_CLIENT_NOTIFYMANAGER_ADDALWAYSRSPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE248A0)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE24A70)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVEALWAYSRSPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE24C10)
#define RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE226A0)
#define RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE244F0)

namespace RPG::Client {
namespace offsets {
struct NotifyManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AlwaysRspHandler = 0x25AA0u;
    static constexpr ::std::uint32_t kStatic_m_NotifyLuaMarker = 0x25AA8u;
    static constexpr ::std::uint32_t kStatic_m_NotifyMarker = 0x25AB0u;
    static constexpr ::std::uint32_t kStatic_m_LuaPacketListenRequireRspObject = 0x25AB8u;
    static constexpr ::std::uint32_t kStatic_m_NotifyRspGroupMarker = 0x25AC0u;
    static constexpr ::std::uint32_t kStatic_m_NotifyRspGroupLuaMarker = 0x25AC8u;
    static constexpr ::std::uint32_t kStatic_m_RetcodeNotifyMarker = 0x25AD0u;
    static constexpr ::std::uint32_t kStatic_m_NotifyCSharpMarker = 0x25AD8u;
    static constexpr ::std::uint32_t kStatic_m_RspHandlers = 0x25AE0u;
    static constexpr ::std::uint32_t kStatic_m_NotifyHandlers = 0x25AE8u;
    static constexpr ::std::uint32_t kStatic_m_LuaNotifyListenCounter = 0x25AF0u;
    static constexpr ::std::uint32_t kStatic_m_PendingNotifyHandlers = 0x25AF8u;
    static constexpr ::std::uint32_t kStatic_m_PendingToRemoves = 0x25B00u;
    static constexpr ::std::uint32_t kStatic_m_LuaPacketListenCounter = 0x25B08u;
    static constexpr ::std::uint32_t kStatic_m_ProcessPendingRspHandlersMarker = 0x25B10u;
    static constexpr ::std::uint32_t kStatic_m_PendingRspHandlers = 0x25B18u;
    static constexpr ::std::uint32_t kStatic_m_ShouldBlockErrorRspMarker = 0x25B20u;
    static constexpr ::std::uint32_t kStatic_m_LockNotifyHandlers = 0x8290u;
    static constexpr ::std::uint32_t kStatic_m_IsDestroyed_k_u_BackingField = 0x8294u;
    static constexpr ::std::uint32_t kStatic_m_LockPacketHandlers = 0x8298u;
    static constexpr ::std::uint32_t kStatic_NotifyPacketMarker = 0x82A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE24CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDestroyed = 0xEE21CB0u;
    static constexpr ::std::uintptr_t kRva_set_IsDestroyed = 0xEE21CC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE21CD0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xEE22100u;
    static constexpr ::std::uintptr_t kRva_RemoveHandlers = 0xEE22180u;
    static constexpr ::std::uintptr_t kRva_Notify = 0xEE149C0u;
    static constexpr ::std::uintptr_t kRva_NotifyToLua = 0xEE22CE0u;
    static constexpr ::std::uintptr_t kRva_AddNotifyHandler = 0xEE22F80u;
    static constexpr ::std::uintptr_t kRva_RemoveNotifyHandler = 0xEE23250u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xEE221E0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessPendingNotifyHandlers = 0xEE22B40u;
    static constexpr ::std::uintptr_t kRva_m_IsPendingToRemove = 0xEE22A30u;
    static constexpr ::std::uintptr_t kRva_m_GetHandlerHashCode = 0xEE234B0u;
    static constexpr ::std::uintptr_t kRva_OnAddLuaNotifyHandler = 0xEE23530u;
    static constexpr ::std::uintptr_t kRva_OnRemoveLuaNotifyHandler = 0xEE236A0u;
    static constexpr ::std::uintptr_t kRva_OnAddLuaPacketHandler = 0xEE23820u;
    static constexpr ::std::uintptr_t kRva_OnRemoveLuaPacketHandler = 0xEE239F0u;
    static constexpr ::std::uintptr_t kRva_ClearLuaListenCount = 0xEE23B80u;
    static constexpr ::std::uintptr_t kRva_Notify_2 = 0xEE23C70u;
    static constexpr ::std::uintptr_t kRva_NotifyPacket = 0xEE23D20u;
    static constexpr ::std::uintptr_t kRva_m_NotifyRspGroup = 0xEE24100u;
    static constexpr ::std::uintptr_t kRva_m_NotifyRspGroupLua = 0xEE242A0u;
    static constexpr ::std::uintptr_t kRva_AddRspHandler = 0xEE24600u;
    static constexpr ::std::uintptr_t kRva_AddAlwaysRspHandler = 0xEE248A0u;
    static constexpr ::std::uintptr_t kRva_RemoveRspHandler = 0xEE24A70u;
    static constexpr ::std::uintptr_t kRva_RemoveAlwaysRspHandler = 0xEE24C10u;
    static constexpr ::std::uintptr_t kRva_m_RemoveRspHandlers = 0xEE226A0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessPendingRspHandlers = 0xEE244F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyManager_TypeDefinitionIndex = 61699u;
#pragma pack(push, 1)
class NotifyManager : public ::Il2CppObject {
public:
    using NotifyHandlerInfo = ::RPG::Client::NotifyManager__NotifyHandlerInfo;
    using RspHandlerInfo = ::RPG::Client::NotifyManager__RspHandlerInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>** StaticGet_m_AlwaysRspHandler() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AA0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_NotifyLuaMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AA8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_NotifyMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_LuaPacketListenRequireRspObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AB8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_NotifyRspGroupMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AC0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_NotifyRspGroupLuaMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AC8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_RetcodeNotifyMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AD0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_NotifyCSharpMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>*>** StaticGet_m_RspHandlers() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppDictionary<::RPG::Client::NotifyType, ::Il2CppList<::RPG::Client::NotifyHandler*>*>*>** StaticGet_m_NotifyHandlers() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppDictionary<::RPG::Client::NotifyType, ::Il2CppList<::RPG::Client::NotifyHandler*>*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AE8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>** StaticGet_m_LuaNotifyListenCounter() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AF0u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::NotifyManager__NotifyHandlerInfo*>** StaticGet_m_PendingNotifyHandlers() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::NotifyManager__NotifyHandlerInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25AF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_PendingToRemoves() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25B00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>** StaticGet_m_LuaPacketListenCounter() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25B08u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ProcessPendingRspHandlersMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25B10u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::NotifyManager__RspHandlerInfo*>** StaticGet_m_PendingRspHandlers() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::NotifyManager__RspHandlerInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25B18u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ShouldBlockErrorRspMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x25B20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LockNotifyHandlers() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x8290u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsDestroyed_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x8294u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LockPacketHandlers() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x8298u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarkerWithIntData* StaticGet_NotifyPacketMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarkerWithIntData*>(::Il2CppClass::GetStaticFieldFromIndex(NotifyManager_TypeDefinitionIndex, 0x82A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE24CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsDestroyed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xEE21CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestroyed"; using Fn = Fn_get_IsDestroyed; };
    static ::System::Boolean get_IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_GET_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_GET_ISDESTROYED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsDestroyed = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xEE21CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDestroyed"; using Fn = Fn_set_IsDestroyed; };
    static ::System::Void set_IsDestroyed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_SET_ISDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_SET_ISDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE21CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xEE22100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_DESTROY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RemoveHandlers = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xEE22180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHandlers"; using Fn = Fn_RemoveHandlers; };
    static ::System::Void RemoveHandlers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVEHANDLERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Notify = ::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Notify { static constexpr ::std::uintptr_t rva = 0xEE149C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Notify"; using Fn = Fn_Notify; };
    static ::System::Void Notify(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyToLua = ::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyToLua { static constexpr ::std::uintptr_t rva = 0xEE22CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyToLua"; using Fn = Fn_NotifyToLua; };
    static ::System::Void NotifyToLua(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFYTOLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFYTOLUA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddNotifyHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xEE22F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNotifyHandler"; using Fn = Fn_AddNotifyHandler; };
    static ::System::Void AddNotifyHandler(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveNotifyHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_RemoveNotifyHandler { static constexpr ::std::uintptr_t rva = 0xEE23250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNotifyHandler"; using Fn = Fn_RemoveNotifyHandler; };
    static ::System::Void RemoveNotifyHandler(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    static ::System::Void m_RemoveNotifyHandlers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ProcessPendingNotifyHandlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ProcessPendingNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE22B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessPendingNotifyHandlers"; using Fn = Fn_m_ProcessPendingNotifyHandlers; };
    static ::System::Void m_ProcessPendingNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGNOTIFYHANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_IsPendingToRemove = ::System::Boolean (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_IsPendingToRemove { static constexpr ::std::uintptr_t rva = 0xEE22A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPendingToRemove"; using Fn = Fn_m_IsPendingToRemove; };
    static ::System::Boolean m_IsPendingToRemove(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ISPENDINGTOREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ISPENDINGTOREMOVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetHandlerHashCode = ::System::Int32 (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_GetHandlerHashCode { static constexpr ::std::uintptr_t rva = 0xEE234B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHandlerHashCode"; using Fn = Fn_m_GetHandlerHashCode; };
    static ::System::Int32 m_GetHandlerHashCode(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_GETHANDLERHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_GETHANDLERHASHCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnAddLuaNotifyHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook_OnAddLuaNotifyHandler { static constexpr ::std::uintptr_t rva = 0xEE23530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAddLuaNotifyHandler"; using Fn = Fn_OnAddLuaNotifyHandler; };
    static ::System::Void OnAddLuaNotifyHandler(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ONADDLUANOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ONADDLUANOTIFYHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnRemoveLuaNotifyHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook_OnRemoveLuaNotifyHandler { static constexpr ::std::uintptr_t rva = 0xEE236A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRemoveLuaNotifyHandler"; using Fn = Fn_OnRemoveLuaNotifyHandler; };
    static ::System::Void OnRemoveLuaNotifyHandler(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUANOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUANOTIFYHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnAddLuaPacketHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAddLuaPacketHandler { static constexpr ::std::uintptr_t rva = 0xEE23820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAddLuaPacketHandler"; using Fn = Fn_OnAddLuaPacketHandler; };
    static ::System::Void OnAddLuaPacketHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ONADDLUAPACKETHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ONADDLUAPACKETHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnRemoveLuaPacketHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, const ::MethodInfo*);
    struct Hook_OnRemoveLuaPacketHandler { static constexpr ::std::uintptr_t rva = 0xEE239F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRemoveLuaPacketHandler"; using Fn = Fn_OnRemoveLuaPacketHandler; };
    static ::System::Void OnRemoveLuaPacketHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUAPACKETHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ONREMOVELUAPACKETHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearLuaListenCount = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearLuaListenCount { static constexpr ::std::uintptr_t rva = 0xEE23B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLuaListenCount"; using Fn = Fn_ClearLuaListenCount; };
    static ::System::Void ClearLuaListenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_CLEARLUALISTENCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_CLEARLUALISTENCOUNT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Notify_2 = ::System::Void (*)(::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_Notify_2 { static constexpr ::std::uintptr_t rva = 0xEE23C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Notify"; using Fn = Fn_Notify_2; };
    static ::System::Void Notify_2(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFY_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifyPacket = ::System::Void (*)(::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyPacket { static constexpr ::std::uintptr_t rva = 0xEE23D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPacket"; using Fn = Fn_NotifyPacket; };
    static ::System::Void NotifyPacket(::System::UInt16 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFYPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFYPACKET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_NotifyRspGroup = ::System::Void (*)(::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_NotifyRspGroup { static constexpr ::std::uintptr_t rva = 0xEE24100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyRspGroup"; using Fn = Fn_m_NotifyRspGroup; };
    static ::System::Void m_NotifyRspGroup(::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>* a1, ::System::UInt16 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt16, ::Il2CppList<::RPG::Client::RspHandler*>*>*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_NotifyRspGroupLua = ::System::Void (*)(::System::Int32, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_NotifyRspGroupLua { static constexpr ::std::uintptr_t rva = 0xEE242A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyRspGroupLua"; using Fn = Fn_m_NotifyRspGroupLua; };
    static ::System::Void m_NotifyRspGroupLua(::System::Int32 a1, ::System::UInt16 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUPLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFYRSPGROUPLUA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddRspHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_AddRspHandler { static constexpr ::std::uintptr_t rva = 0xEE24600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRspHandler"; using Fn = Fn_AddRspHandler; };
    static ::System::Void AddRspHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::RPG::Client::RspHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ADDRSPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ADDRSPHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddAlwaysRspHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_AddAlwaysRspHandler { static constexpr ::std::uintptr_t rva = 0xEE248A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAlwaysRspHandler"; using Fn = Fn_AddAlwaysRspHandler; };
    static ::System::Void AddAlwaysRspHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::RPG::Client::RspHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_ADDALWAYSRSPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_ADDALWAYSRSPHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveRspHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_RemoveRspHandler { static constexpr ::std::uintptr_t rva = 0xEE24A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRspHandler"; using Fn = Fn_RemoveRspHandler; };
    static ::System::Void RemoveRspHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::RPG::Client::RspHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAlwaysRspHandler = ::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_RemoveAlwaysRspHandler { static constexpr ::std::uintptr_t rva = 0xEE24C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAlwaysRspHandler"; using Fn = Fn_RemoveAlwaysRspHandler; };
    static ::System::Void RemoveAlwaysRspHandler(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::RPG::Client::RspHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVEALWAYSRSPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVEALWAYSRSPHANDLER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveRspHandlers = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveRspHandlers { static constexpr ::std::uintptr_t rva = 0xEE226A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveRspHandlers"; using Fn = Fn_m_RemoveRspHandlers; };
    static ::System::Void m_RemoveRspHandlers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_REMOVERSPHANDLERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ProcessPendingRspHandlers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ProcessPendingRspHandlers { static constexpr ::std::uintptr_t rva = 0xEE244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessPendingRspHandlers"; using Fn = Fn_m_ProcessPendingRspHandlers; };
    static ::System::Void m_ProcessPendingRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_PROCESSPENDINGRSPHANDLERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyManager) == 0x10, "NotifyManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
