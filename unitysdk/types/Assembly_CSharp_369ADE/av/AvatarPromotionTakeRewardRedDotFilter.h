#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD95B170)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xD959F30)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD95AC60)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD95ACB0)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD95AD70)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ONPROMOTIONREWARDREDDOTUPDATE_OFFSET UNITYSDK_OFFSET(0xD95AFD0)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CLEARSTATUS_OFFSET UNITYSDK_OFFSET(0xD95A5D0)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CANTAKEPROMOTIONREWARD_OFFSET UNITYSDK_OFFSET(0xD95A680)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEPROMOTIONLIST_OFFSET UNITYSDK_OFFSET(0xD95A770)
#define RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDPROMOTIONDATA_OFFSET UNITYSDK_OFFSET(0xD95B020)

namespace RPG::Client {
namespace offsets {
struct AvatarPromotionTakeRewardRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69965u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CanTakePromotionRewardDict = 0x10u;
    static constexpr ::std::size_t kField_CanTakePromotionRewardAvatarIdList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95B170u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xD959F30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD95AC60u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD95ACB0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD95AD70u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnPromotionRewardRedDotUpdate = 0xD95AFD0u;
    static constexpr ::std::uintptr_t kRva_m_ClearStatus = 0xD95A5D0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakePromotionReward = 0xD95A680u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePromotionList = 0xD95A770u;
    static constexpr ::std::uintptr_t kRva_m_AddPromotionData = 0xD95B020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPromotionTakeRewardRedDotFilter_TypeDefinitionIndex = 69965u;
#pragma pack(push, 1)
class AvatarPromotionTakeRewardRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* CanTakePromotionRewardDict; // 0x10
    ::Il2CppList<::System::UInt32>* CanTakePromotionRewardAvatarIdList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xD959F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD95AC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD95ACB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD95AD70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnPromotionRewardRedDotUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPromotionRewardRedDotUpdate { static constexpr ::std::uintptr_t rva = 0xD95AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPromotionRewardRedDotUpdate"; using Fn = Fn_m_OnPromotionRewardRedDotUpdate; };
    ::System::Void m_OnPromotionRewardRedDotUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ONPROMOTIONREWARDREDDOTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ONPROMOTIONREWARDREDDOTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearStatus { static constexpr ::std::uintptr_t rva = 0xD95A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearStatus"; using Fn = Fn_m_ClearStatus; };
    ::System::Void m_ClearStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CLEARSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CLEARSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanTakePromotionReward = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CanTakePromotionReward { static constexpr ::std::uintptr_t rva = 0xD95A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakePromotionReward"; using Fn = Fn_m_CanTakePromotionReward; };
    ::System::Boolean m_CanTakePromotionReward(::System::UInt32 a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CANTAKEPROMOTIONREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_CANTAKEPROMOTIONREWARD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePromotionList = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UpdatePromotionList { static constexpr ::std::uintptr_t rva = 0xD95A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePromotionList"; using Fn = Fn_m_UpdatePromotionList; };
    ::System::Void m_UpdatePromotionList(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEPROMOTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_UPDATEPROMOTIONLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPromotionData = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_AddPromotionData { static constexpr ::std::uintptr_t rva = 0xD95B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPromotionData"; using Fn = Fn_m_AddPromotionData; };
    ::System::Void m_AddPromotionData(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDPROMOTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROMOTIONTAKEREWARDREDDOTFILTER_ADDPROMOTIONDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPromotionTakeRewardRedDotFilter) == 0x20, "AvatarPromotionTakeRewardRedDotFilter size mismatch");
static_assert(offsetof(AvatarPromotionTakeRewardRedDotFilter, CanTakePromotionRewardDict) == 0x10, "AvatarPromotionTakeRewardRedDotFilter.CanTakePromotionRewardDict offset mismatch");
static_assert(offsetof(AvatarPromotionTakeRewardRedDotFilter, CanTakePromotionRewardAvatarIdList) == 0x18, "AvatarPromotionTakeRewardRedDotFilter.CanTakePromotionRewardAvatarIdList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
