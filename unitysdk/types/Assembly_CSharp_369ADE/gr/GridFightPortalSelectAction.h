#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPendingSelectableBaseAction.h"

#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D35D0)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE5D2E70)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE5D2E80)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE5D2E90)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE5D2EA0)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE5D2EB0)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE5D31F0)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SELECTPORTALBUFF_OFFSET UNITYSDK_OFFSET(0xE5D3240)
#define RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_REROLL_OFFSET UNITYSDK_OFFSET(0xE5D3410)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomPortalDataList = 0x18u;
    static constexpr ::std::size_t kField_m_MaxRollTimes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RollTimes_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D35D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRollTimes = 0xE5D2E70u;
    static constexpr ::std::uintptr_t kRva_set_MaxRollTimes = 0xE5D2E80u;
    static constexpr ::std::uintptr_t kRva_get_RollTimes = 0xE5D2E90u;
    static constexpr ::std::uintptr_t kRva_set_RollTimes = 0xE5D2EA0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5D2EB0u;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE5D31F0u;
    static constexpr int kSlot_SyncHandleRsp = 9;
    static constexpr ::std::uintptr_t kRva_SelectPortalBuff = 0xE5D3240u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE5D3410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalSelectAction_TypeDefinitionIndex = 67945u;
#pragma pack(push, 1)
class GridFightPortalSelectAction : public ::RPG::Client::GridFightPendingSelectableBaseAction {
public:
    ::Il2CppList<::RPG::Client::GridFightPortalData*>* RandomPortalDataList; // 0x18
    ::System::UInt32 m_MaxRollTimes_k_u_BackingField; // 0x20
    ::System::UInt32 m_RollTimes_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE5D2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRollTimes"; using Fn = Fn_get_MaxRollTimes; };
    ::System::UInt32 get_MaxRollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_MAXROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_MAXROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE5D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRollTimes"; using Fn = Fn_set_MaxRollTimes; };
    ::System::Void set_MaxRollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_MAXROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_MAXROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollTimes { static constexpr ::std::uintptr_t rva = 0xE5D2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollTimes"; using Fn = Fn_get_RollTimes; };
    ::System::UInt32 get_RollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_ROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_GET_ROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollTimes { static constexpr ::std::uintptr_t rva = 0xE5D2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollTimes"; using Fn = Fn_set_RollTimes; };
    ::System::Void set_RollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_ROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SET_ROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PEFKOGMGEIC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5D2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PEFKOGMGEIC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEFKOGMGEIC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE5D31F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SelectPortalBuff = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectPortalBuff { static constexpr ::std::uintptr_t rva = 0xE5D3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPortalBuff"; using Fn = Fn_SelectPortalBuff; };
    ::System::Void SelectPortalBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SELECTPORTALBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_SELECTPORTALBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE5D3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSELECTACTION_REROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalSelectAction) == 0x28, "GridFightPortalSelectAction size mismatch");
static_assert(offsetof(GridFightPortalSelectAction, RandomPortalDataList) == 0x18, "GridFightPortalSelectAction.RandomPortalDataList offset mismatch");
static_assert(offsetof(GridFightPortalSelectAction, m_MaxRollTimes_k_u_BackingField) == 0x20, "GridFightPortalSelectAction.m_MaxRollTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPortalSelectAction, m_RollTimes_k_u_BackingField) == 0x24, "GridFightPortalSelectAction.m_RollTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
