#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1C2C0)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE1B060)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_SYNCONCARDBUFF_OFFSET UNITYSDK_OFFSET(0xDE19B90)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_GETJOINTBUFFITEMRESULT_OFFSET UNITYSDK_OFFSET(0xDE1B8B0)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_HASBUFFDISPLAY_OFFSET UNITYSDK_OFFSET(0xDE1BF70)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE1C170)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_MERGEBUFFEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1B680)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_GET_BUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1C260)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_SET_BUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1C270)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_GET_ONCARDACTIONBUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1C280)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_SET_ONCARDACTIONBUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1C290)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_GET_EFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1C2A0)
#define RPG_CLIENT_CLOCKPARKBUFFINFO_SET_EFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1C2B0)

namespace RPG::Client {
namespace offsets {
struct ClockParkBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectResult_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCardActionBuffItemList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffItemList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1C2C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE1B060u;
    static constexpr ::std::uintptr_t kRva_SyncOnCardBuff = 0xDE19B90u;
    static constexpr ::std::uintptr_t kRva_GetJointBuffItemResult = 0xDE1B8B0u;
    static constexpr ::std::uintptr_t kRva_HasBuffDisplay = 0xDE1BF70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE1C170u;
    static constexpr ::std::uintptr_t kRva_m_MergeBuffEffectResult = 0xDE1B680u;
    static constexpr ::std::uintptr_t kRva_get_BuffItemList = 0xDE1C260u;
    static constexpr ::std::uintptr_t kRva_set_BuffItemList = 0xDE1C270u;
    static constexpr ::std::uintptr_t kRva_get_OnCardActionBuffItemList = 0xDE1C280u;
    static constexpr ::std::uintptr_t kRva_set_OnCardActionBuffItemList = 0xDE1C290u;
    static constexpr ::std::uintptr_t kRva_get_EffectResult = 0xDE1C2A0u;
    static constexpr ::std::uintptr_t kRva_set_EffectResult = 0xDE1C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkBuffInfo_TypeDefinitionIndex = 64039u;
#pragma pack(push, 1)
class ClockParkBuffInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkEffectResult* m_EffectResult_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* m_OnCardActionBuffItemList_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* m_BuffItemList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OBINJKCBALC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE1B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OBINJKCBALC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBINJKCBALC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOnCardBuff = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SyncOnCardBuff { static constexpr ::std::uintptr_t rva = 0xDE19B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOnCardBuff"; using Fn = Fn_SyncOnCardBuff; };
    ::System::Void SyncOnCardBuff(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_SYNCONCARDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_SYNCONCARDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJointBuffItemResult = ::Il2CppList<::RPG::Client::ClockParkBuffJointResult*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetJointBuffItemResult { static constexpr ::std::uintptr_t rva = 0xDE1B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJointBuffItemResult"; using Fn = Fn_GetJointBuffItemResult; };
    ::Il2CppList<::RPG::Client::ClockParkBuffJointResult*>* GetJointBuffItemResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_GETJOINTBUFFITEMRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkBuffJointResult*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_GETJOINTBUFFITEMRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBuffDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBuffDisplay { static constexpr ::std::uintptr_t rva = 0xDE1BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBuffDisplay"; using Fn = Fn_HasBuffDisplay; };
    ::System::Boolean HasBuffDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_HASBUFFDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_HASBUFFDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE1C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeBuffEffectResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MergeBuffEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeBuffEffectResult"; using Fn = Fn_m_MergeBuffEffectResult; };
    ::System::Void m_MergeBuffEffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_MERGEBUFFEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_MERGEBUFFEFFECTRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffItemList = ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffItemList { static constexpr ::std::uintptr_t rva = 0xDE1C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffItemList"; using Fn = Fn_get_BuffItemList; };
    ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* get_BuffItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_GET_BUFFITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkBuffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_GET_BUFFITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkBuffItem*>*, const ::MethodInfo*);
    struct Hook_set_BuffItemList { static constexpr ::std::uintptr_t rva = 0xDE1C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffItemList"; using Fn = Fn_set_BuffItemList; };
    ::System::Void set_BuffItemList(::Il2CppList<::RPG::Client::ClockParkBuffItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_SET_BUFFITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkBuffItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_SET_BUFFITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCardActionBuffItemList = ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardActionBuffItemList { static constexpr ::std::uintptr_t rva = 0xDE1C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardActionBuffItemList"; using Fn = Fn_get_OnCardActionBuffItemList; };
    ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* get_OnCardActionBuffItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_GET_ONCARDACTIONBUFFITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkBuffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_GET_ONCARDACTIONBUFFITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCardActionBuffItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkBuffItem*>*, const ::MethodInfo*);
    struct Hook_set_OnCardActionBuffItemList { static constexpr ::std::uintptr_t rva = 0xDE1C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCardActionBuffItemList"; using Fn = Fn_set_OnCardActionBuffItemList; };
    ::System::Void set_OnCardActionBuffItemList(::Il2CppList<::RPG::Client::ClockParkBuffItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_SET_ONCARDACTIONBUFFITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkBuffItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_SET_ONCARDACTIONBUFFITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectResult = ::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectResult { static constexpr ::std::uintptr_t rva = 0xDE1C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectResult"; using Fn = Fn_get_EffectResult; };
    ::RPG::Client::ClockParkEffectResult* get_EffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_GET_EFFECTRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_GET_EFFECTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectResult = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_set_EffectResult { static constexpr ::std::uintptr_t rva = 0xDE1C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectResult"; using Fn = Fn_set_EffectResult; };
    ::System::Void set_EffectResult(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFINFO_SET_EFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFINFO_SET_EFFECTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkBuffInfo) == 0x28, "ClockParkBuffInfo size mismatch");
static_assert(offsetof(ClockParkBuffInfo, m_EffectResult_k_u_BackingField) == 0x10, "ClockParkBuffInfo.m_EffectResult_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffInfo, m_OnCardActionBuffItemList_k_u_BackingField) == 0x18, "ClockParkBuffInfo.m_OnCardActionBuffItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkBuffInfo, m_BuffItemList_k_u_BackingField) == 0x20, "ClockParkBuffInfo.m_BuffItemList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
