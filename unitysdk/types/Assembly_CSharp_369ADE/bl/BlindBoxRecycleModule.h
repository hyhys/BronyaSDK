#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB2B230)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDB2B250)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDB2B350)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CALCULATERECYCLEDUSTNUM_OFFSET UNITYSDK_OFFSET(0xDB2B430)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLEREWARDPREVIEW_OFFSET UNITYSDK_OFFSET(0xDB2B490)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CANRECYCLE_OFFSET UNITYSDK_OFFSET(0xDB2B6C0)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLABLECANDIDATES_OFFSET UNITYSDK_OFFSET(0xDB2B870)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ISRECYCLABLECANDIDATE_OFFSET UNITYSDK_OFFSET(0xDB2C690)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_RECYCLEBLINDBOXPETS_OFFSET UNITYSDK_OFFSET(0xDB2CA20)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETDUSTEXCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xDB2D6C0)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ONRECYCLEBLINDBOXPETSCRSP_OFFSET UNITYSDK_OFFSET(0xDB2DA90)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_KEEPCOUNT_OFFSET UNITYSDK_OFFSET(0xDB2DFA0)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_DUSTITEMID_OFFSET UNITYSDK_OFFSET(0xDB2B670)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_MAXRECYCLECOUNT_OFFSET UNITYSDK_OFFSET(0xDB2DFF0)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_TIPSCOUNTDOWNDAYS_OFFSET UNITYSDK_OFFSET(0xDB2E040)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDB2E090)
#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDB2E160)

namespace RPG::Client::BlindBox::Recycle {
namespace offsets {
struct BlindBoxRecycleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DustCalculator = 0x10u;
    static constexpr ::std::size_t kField_m_Consts = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB2B230u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB2B250u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDB2B350u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_CalculateRecycleDustNum = 0xDB2B430u;
    static constexpr ::std::uintptr_t kRva_GetRecycleRewardPreview = 0xDB2B490u;
    static constexpr ::std::uintptr_t kRva_CanRecycle = 0xDB2B6C0u;
    static constexpr ::std::uintptr_t kRva_GetRecyclableCandidates = 0xDB2B870u;
    static constexpr ::std::uintptr_t kRva_m_IsRecyclableCandidate = 0xDB2C690u;
    static constexpr ::std::uintptr_t kRva_RecycleBlindBoxPets = 0xDB2CA20u;
    static constexpr ::std::uintptr_t kRva_GetDustExchangeInfo = 0xDB2D6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnRecycleBlindBoxPetScRsp = 0xDB2DA90u;
    static constexpr ::std::uintptr_t kRva_get_KeepCount = 0xDB2DFA0u;
    static constexpr ::std::uintptr_t kRva_get_DustItemId = 0xDB2B670u;
    static constexpr ::std::uintptr_t kRva_get_MaxRecycleCount = 0xDB2DFF0u;
    static constexpr ::std::uintptr_t kRva_get_TipsCountdownDays = 0xDB2E040u;
    static constexpr ::std::uintptr_t kRva_get_RecycleActivityEndTimeStamp = 0xDB2E090u;
    static constexpr ::std::uintptr_t kRva_get_RecycleActivityBeginTimeStamp = 0xDB2E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxRecycleModule_TypeDefinitionIndex = 78477u;
#pragma pack(push, 1)
class BlindBoxRecycleModule : public ::RPG::Client::BaseModule {
public:
    ::IALFNMFNEJB* m_DustCalculator; // 0x10
    ::KDPNDCMKOKD* m_Consts; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB2B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB2B250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDB2B350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CalculateRecycleDustNum = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateRecycleDustNum { static constexpr ::std::uintptr_t rva = 0xDB2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRecycleDustNum"; using Fn = Fn_CalculateRecycleDustNum; };
    ::System::UInt32 CalculateRecycleDustNum(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CALCULATERECYCLEDUSTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CALCULATERECYCLEDUSTNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecycleRewardPreview = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRecycleRewardPreview { static constexpr ::std::uintptr_t rva = 0xDB2B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecycleRewardPreview"; using Fn = Fn_GetRecycleRewardPreview; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRecycleRewardPreview(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLEREWARDPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLEREWARDPREVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanRecycle = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_CanRecycle { static constexpr ::std::uintptr_t rva = 0xDB2B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRecycle"; using Fn = Fn_CanRecycle; };
    ::System::Boolean CanRecycle(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CANRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_CANRECYCLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecyclableCandidates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecyclableCandidates { static constexpr ::std::uintptr_t rva = 0xDB2B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecyclableCandidates"; using Fn = Fn_GetRecyclableCandidates; };
    ::Il2CppObject* GetRecyclableCandidates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLABLECANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETRECYCLABLECANDIDATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRecyclableCandidate = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_m_IsRecyclableCandidate { static constexpr ::std::uintptr_t rva = 0xDB2C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRecyclableCandidate"; using Fn = Fn_m_IsRecyclableCandidate; };
    ::System::Boolean m_IsRecyclableCandidate(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ISRECYCLABLECANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ISRECYCLABLECANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleBlindBoxPets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RecycleBlindBoxPets { static constexpr ::std::uintptr_t rva = 0xDB2CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleBlindBoxPets"; using Fn = Fn_RecycleBlindBoxPets; };
    ::System::Void RecycleBlindBoxPets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_RECYCLEBLINDBOXPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_RECYCLEBLINDBOXPETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDustExchangeInfo = ::RPG::Client::BlindBox::Recycle::BlindBoxDustExchangeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDustExchangeInfo { static constexpr ::std::uintptr_t rva = 0xDB2D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDustExchangeInfo"; using Fn = Fn_GetDustExchangeInfo; };
    ::RPG::Client::BlindBox::Recycle::BlindBoxDustExchangeInfo* GetDustExchangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETDUSTEXCHANGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Recycle::BlindBoxDustExchangeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GETDUSTEXCHANGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRecycleBlindBoxPetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRecycleBlindBoxPetScRsp { static constexpr ::std::uintptr_t rva = 0xDB2DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecycleBlindBoxPetScRsp"; using Fn = Fn_m_OnRecycleBlindBoxPetScRsp; };
    ::System::Void m_OnRecycleBlindBoxPetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ONRECYCLEBLINDBOXPETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_ONRECYCLEBLINDBOXPETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_KeepCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepCount { static constexpr ::std::uintptr_t rva = 0xDB2DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepCount"; using Fn = Fn_get_KeepCount; };
    ::System::UInt32 get_KeepCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_KEEPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_KEEPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DustItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DustItemId { static constexpr ::std::uintptr_t rva = 0xDB2B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DustItemId"; using Fn = Fn_get_DustItemId; };
    ::System::UInt32 get_DustItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_DUSTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_DUSTITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRecycleCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRecycleCount { static constexpr ::std::uintptr_t rva = 0xDB2DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRecycleCount"; using Fn = Fn_get_MaxRecycleCount; };
    ::System::UInt32 get_MaxRecycleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_MAXRECYCLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_MAXRECYCLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipsCountdownDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipsCountdownDays { static constexpr ::std::uintptr_t rva = 0xDB2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipsCountdownDays"; using Fn = Fn_get_TipsCountdownDays; };
    ::System::UInt32 get_TipsCountdownDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_TIPSCOUNTDOWNDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_TIPSCOUNTDOWNDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecycleActivityEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecycleActivityEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDB2E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecycleActivityEndTimeStamp"; using Fn = Fn_get_RecycleActivityEndTimeStamp; };
    ::System::UInt32 get_RecycleActivityEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecycleActivityBeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecycleActivityBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xDB2E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecycleActivityBeginTimeStamp"; using Fn = Fn_get_RecycleActivityBeginTimeStamp; };
    ::System::UInt32 get_RecycleActivityBeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXRECYCLEMODULE_GET_RECYCLEACTIVITYBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxRecycleModule) == 0x20, "BlindBoxRecycleModule size mismatch");
static_assert(offsetof(BlindBoxRecycleModule, m_DustCalculator) == 0x10, "BlindBoxRecycleModule.m_DustCalculator offset mismatch");
static_assert(offsetof(BlindBoxRecycleModule, m_Consts) == 0x18, "BlindBoxRecycleModule.m_Consts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Recycle
