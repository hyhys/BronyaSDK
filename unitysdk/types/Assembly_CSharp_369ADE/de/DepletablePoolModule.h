#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGELGFLEHJF.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA9240)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDEA92E0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xDEA9560)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDEA96C0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDEA98F0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDEA99B0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDEA9B40)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONDRAWSCRSP_OFFSET UNITYSDK_OFFSET(0xDEAA020)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAW_OFFSET UNITYSDK_OFFSET(0xDEAA340)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAWASYNC_OFFSET UNITYSDK_OFFSET(0xDEAA910)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETDRAWDATA_OFFSET UNITYSDK_OFFSET(0xDEAA410)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_RESOLVEPENDINGDRAW_OFFSET UNITYSDK_OFFSET(0xDEA97C0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_SENDDRAW_OFFSET UNITYSDK_OFFSET(0xDEAA6E0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETPOOL_OFFSET UNITYSDK_OFFSET(0xDEAAA80)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETFIRSTPOOL_OFFSET UNITYSDK_OFFSET(0xDEAAB30)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETPOOL_OFFSET UNITYSDK_OFFSET(0xDEAACC0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETALLPOOLS_OFFSET UNITYSDK_OFFSET(0xDEAAD90)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GET_POOLCOUNT_OFFSET UNITYSDK_OFFSET(0xDEAAED0)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePoolModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78222u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedProvider = 0x10u;
    static constexpr ::std::size_t kField_m_Pools = 0x18u;
    static constexpr ::std::size_t kField_m_Consts = 0x20u;
    static constexpr ::std::size_t kField_m_CostStrategy = 0x28u;
    static constexpr ::std::size_t kField_m_PendingDrawPromise = 0x30u;
    static constexpr ::std::size_t kField_m_Factory = 0x38u;
    static constexpr ::std::size_t kField_m_PendingDrawPoolId = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA9240u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDEA92E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xDEA9560u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDEA96C0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDEA98F0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDEA99B0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetDataScRsp = 0xDEA9B40u;
    static constexpr ::std::uintptr_t kRva_m_OnDrawScRsp = 0xDEAA020u;
    static constexpr ::std::uintptr_t kRva_Draw = 0xDEAA340u;
    static constexpr ::std::uintptr_t kRva_DrawAsync = 0xDEAA910u;
    static constexpr ::std::uintptr_t kRva_m_TryGetDrawData = 0xDEAA410u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePendingDraw = 0xDEA97C0u;
    static constexpr ::std::uintptr_t kRva_m_SendDraw = 0xDEAA6E0u;
    static constexpr ::std::uintptr_t kRva_GetPool = 0xDEAAA80u;
    static constexpr ::std::uintptr_t kRva_GetFirstPool = 0xDEAAB30u;
    static constexpr ::std::uintptr_t kRva_TryGetPool = 0xDEAACC0u;
    static constexpr ::std::uintptr_t kRva_GetAllPools = 0xDEAAD90u;
    static constexpr ::std::uintptr_t kRva_get_PoolCount = 0xDEAAED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolModule_TypeDefinitionIndex = 78222u;
#pragma pack(push, 1)
class DepletablePoolModule : public ::RPG::Client::BaseModule {
public:
    ::ELEOGEGAAFP* m_NeedProvider; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool*>* m_Pools; // 0x18
    ::CEPONMEPANA* m_Consts; // 0x20
    ::NANHPCDCLDG* m_CostStrategy; // 0x28
    ::Il2CppObject* m_PendingDrawPromise; // 0x30
    ::MMNEBIHLBFM* m_Factory; // 0x38
    ::System::UInt32 m_PendingDrawPoolId; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDEA92E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xDEA9560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDEA96C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDEA98F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDEA99B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDEA9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDataScRsp"; using Fn = Fn_m_OnGetDataScRsp; };
    ::System::Void m_OnGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDrawScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDrawScRsp { static constexpr ::std::uintptr_t rva = 0xDEAA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDrawScRsp"; using Fn = Fn_m_OnDrawScRsp; };
    ::System::Void m_OnDrawScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONDRAWSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_ONDRAWSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Draw = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Draw { static constexpr ::std::uintptr_t rva = 0xDEAA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw; };
    ::System::Boolean Draw(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DrawAsync = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DrawAsync { static constexpr ::std::uintptr_t rva = 0xDEAA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawAsync"; using Fn = Fn_DrawAsync; };
    ::Il2CppObject* DrawAsync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAWASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_DRAWASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetDrawData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool**, ::JGELGFLEHJF*, const ::MethodInfo*);
    struct Hook_m_TryGetDrawData { static constexpr ::std::uintptr_t rva = 0xDEAA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetDrawData"; using Fn = Fn_m_TryGetDrawData; };
    ::System::Boolean m_TryGetDrawData(::System::UInt32 a1, ::RPG::Client::DepletablePool::DepletablePool** a2, ::JGELGFLEHJF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETDRAWDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool**, ::JGELGFLEHJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETDRAWDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ResolvePendingDraw = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ResolvePendingDraw { static constexpr ::std::uintptr_t rva = 0xDEA97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePendingDraw"; using Fn = Fn_m_ResolvePendingDraw; };
    ::System::Void m_ResolvePendingDraw(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_RESOLVEPENDINGDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_RESOLVEPENDINGDRAW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendDraw = ::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePool*, ::JGELGFLEHJF, const ::MethodInfo*);
    struct Hook_m_SendDraw { static constexpr ::std::uintptr_t rva = 0xDEAA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendDraw"; using Fn = Fn_m_SendDraw; };
    ::System::Void m_SendDraw(::RPG::Client::DepletablePool::DepletablePool* a1, ::JGELGFLEHJF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_SENDDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePool*, ::JGELGFLEHJF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_SENDDRAW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPool = ::RPG::Client::DepletablePool::DepletablePool* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPool { static constexpr ::std::uintptr_t rva = 0xDEAAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPool"; using Fn = Fn_GetPool; };
    ::RPG::Client::DepletablePool::DepletablePool* GetPool(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePool* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstPool = ::RPG::Client::DepletablePool::DepletablePool* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstPool { static constexpr ::std::uintptr_t rva = 0xDEAAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstPool"; using Fn = Fn_GetFirstPool; };
    ::RPG::Client::DepletablePool::DepletablePool* GetFirstPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETFIRSTPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePool* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETFIRSTPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetPool = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool**, const ::MethodInfo*);
    struct Hook_TryGetPool { static constexpr ::std::uintptr_t rva = 0xDEAACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPool"; using Fn = Fn_TryGetPool; };
    ::System::Boolean TryGetPool(::System::UInt32 a1, ::RPG::Client::DepletablePool::DepletablePool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_TRYGETPOOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllPools = ::Il2CppList<::RPG::Client::DepletablePool::DepletablePool*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPools { static constexpr ::std::uintptr_t rva = 0xDEAAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPools"; using Fn = Fn_GetAllPools; };
    ::Il2CppList<::RPG::Client::DepletablePool::DepletablePool*>* GetAllPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETALLPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DepletablePool::DepletablePool*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GETALLPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoolCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolCount { static constexpr ::std::uintptr_t rva = 0xDEAAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolCount"; using Fn = Fn_get_PoolCount; };
    ::System::Int32 get_PoolCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GET_POOLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLMODULE_GET_POOLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolModule) == 0x48, "DepletablePoolModule size mismatch");
static_assert(offsetof(DepletablePoolModule, m_NeedProvider) == 0x10, "DepletablePoolModule.m_NeedProvider offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_Pools) == 0x18, "DepletablePoolModule.m_Pools offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_Consts) == 0x20, "DepletablePoolModule.m_Consts offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_CostStrategy) == 0x28, "DepletablePoolModule.m_CostStrategy offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_PendingDrawPromise) == 0x30, "DepletablePoolModule.m_PendingDrawPromise offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_Factory) == 0x38, "DepletablePoolModule.m_Factory offset mismatch");
static_assert(offsetof(DepletablePoolModule, m_PendingDrawPoolId) == 0x40, "DepletablePoolModule.m_PendingDrawPoolId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
