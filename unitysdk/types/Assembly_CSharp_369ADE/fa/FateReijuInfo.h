#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEREIJUINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE20C080)
#define RPG_CLIENT_FATEREIJUINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE20C0D0)
#define RPG_CLIENT_FATEREIJUINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE20C2A0)
#define RPG_CLIENT_FATEREIJUINFO_SYNCPENDINGREIJUSELECTACTION_OFFSET UNITYSDK_OFFSET(0xE20A280)
#define RPG_CLIENT_FATEREIJUINFO_ADDREIJU_OFFSET UNITYSDK_OFFSET(0xE209EC0)
#define RPG_CLIENT_FATEREIJUINFO_ISREROLLUNLOCK_OFFSET UNITYSDK_OFFSET(0xE20C4F0)
#define RPG_CLIENT_FATEREIJUINFO_GET_ALLREIJUS_OFFSET UNITYSDK_OFFSET(0xE20C5E0)
#define RPG_CLIENT_FATEREIJUINFO_GET_SELECTACTION_OFFSET UNITYSDK_OFFSET(0xE20C620)

namespace RPG::Client {
namespace offsets {
struct FateReijuInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66752u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnedReijus = 0x10u;
    static constexpr ::std::size_t kField_m_ParamProxyFactory = 0x18u;
    static constexpr ::std::size_t kField_m_SelectAction = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20C080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE20C0D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE20C2A0u;
    static constexpr ::std::uintptr_t kRva_SyncPendingReijuSelectAction = 0xE20A280u;
    static constexpr ::std::uintptr_t kRva_AddReiju = 0xE209EC0u;
    static constexpr ::std::uintptr_t kRva_IsRerollUnlock = 0xE20C4F0u;
    static constexpr ::std::uintptr_t kRva_get_AllReijus = 0xE20C5E0u;
    static constexpr ::std::uintptr_t kRva_get_SelectAction = 0xE20C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateReijuInfo_TypeDefinitionIndex = 66752u;
#pragma pack(push, 1)
class FateReijuInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateReijuDataItem*>* m_OwnedReijus; // 0x10
    ::OMGHALDIJHL* m_ParamProxyFactory; // 0x18
    ::RPG::Client::FateReijuSelectAction* m_SelectAction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMGHALDIJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE20C0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE20C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPendingReijuSelectAction = ::System::Void (*)(void*, ::System::UInt32, ::JCMKKEKMHNC*, const ::MethodInfo*);
    struct Hook_SyncPendingReijuSelectAction { static constexpr ::std::uintptr_t rva = 0xE20A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPendingReijuSelectAction"; using Fn = Fn_SyncPendingReijuSelectAction; };
    ::System::Void SyncPendingReijuSelectAction(::System::UInt32 a1, ::JCMKKEKMHNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_SYNCPENDINGREIJUSELECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JCMKKEKMHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_SYNCPENDINGREIJUSELECTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddReiju = ::System::Void (*)(void*, ::KAOPGJBGEBF*, const ::MethodInfo*);
    struct Hook_AddReiju { static constexpr ::std::uintptr_t rva = 0xE209EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddReiju"; using Fn = Fn_AddReiju; };
    ::System::Void AddReiju(::KAOPGJBGEBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_ADDREIJU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAOPGJBGEBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_ADDREIJU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRerollUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRerollUnlock { static constexpr ::std::uintptr_t rva = 0xE20C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRerollUnlock"; using Fn = Fn_IsRerollUnlock; };
    static ::System::Boolean IsRerollUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_ISREROLLUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_ISREROLLUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AllReijus = ::Il2CppList<::RPG::Client::FateReijuDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllReijus { static constexpr ::std::uintptr_t rva = 0xE20C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllReijus"; using Fn = Fn_get_AllReijus; };
    ::Il2CppList<::RPG::Client::FateReijuDataItem*>* get_AllReijus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_GET_ALLREIJUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateReijuDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_GET_ALLREIJUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectAction = ::RPG::Client::FateReijuSelectAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectAction { static constexpr ::std::uintptr_t rva = 0xE20C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectAction"; using Fn = Fn_get_SelectAction; };
    ::RPG::Client::FateReijuSelectAction* get_SelectAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUINFO_GET_SELECTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuSelectAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUINFO_GET_SELECTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateReijuInfo) == 0x28, "FateReijuInfo size mismatch");
static_assert(offsetof(FateReijuInfo, m_OwnedReijus) == 0x10, "FateReijuInfo.m_OwnedReijus offset mismatch");
static_assert(offsetof(FateReijuInfo, m_ParamProxyFactory) == 0x18, "FateReijuInfo.m_ParamProxyFactory offset mismatch");
static_assert(offsetof(FateReijuInfo, m_SelectAction) == 0x20, "FateReijuInfo.m_SelectAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
