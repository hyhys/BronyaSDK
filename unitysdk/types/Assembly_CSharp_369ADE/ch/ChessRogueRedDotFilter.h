#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA3200)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDA2060)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATECABINETREWARD_OFFSET UNITYSDK_OFFSET(0xDDA2150)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATEMAINSTORYREWARD_OFFSET UNITYSDK_OFFSET(0xDDA2420)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWDIMENSIONTALENT_OFFSET UNITYSDK_OFFSET(0xDDA25E0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWCABINET_OFFSET UNITYSDK_OFFSET(0xDDA2910)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWMAINSTORY_OFFSET UNITYSDK_OFFSET(0xDDA2C90)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWSUBSTORY_OFFSET UNITYSDK_OFFSET(0xDDA2FF0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_CABINETREWARDAVAILABLEIDS_OFFSET UNITYSDK_OFFSET(0xDDA3120)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_CABINETREWARDAVAILABLEIDS_OFFSET UNITYSDK_OFFSET(0xDDA3130)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDDA3140)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDDA3150)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONAEONIDS_OFFSET UNITYSDK_OFFSET(0xDDA3160)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONAEONIDS_OFFSET UNITYSDK_OFFSET(0xDDA3170)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONTALENTIDS_OFFSET UNITYSDK_OFFSET(0xDDA3180)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONTALENTIDS_OFFSET UNITYSDK_OFFSET(0xDDA3190)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWCABINETIDS_OFFSET UNITYSDK_OFFSET(0xDDA31A0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWCABINETIDS_OFFSET UNITYSDK_OFFSET(0xDDA31B0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWMAINSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDDA31C0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWMAINSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDDA31D0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWSUBSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDDA31E0)
#define RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWSUBSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDDA31F0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69971u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewDimensionTalentIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewMainStoryIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CabinetRewardAvailableIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NewCabinetIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NewSubStoryIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NewDimensionAeonIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasAnyMainStoryRewardAvailable_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA3200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDA2060u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_UpdateCabinetReward = 0xDDA2150u;
    static constexpr ::std::uintptr_t kRva_UpdateMainStoryReward = 0xDDA2420u;
    static constexpr ::std::uintptr_t kRva_UpdateNewDimensionTalent = 0xDDA25E0u;
    static constexpr ::std::uintptr_t kRva_UpdateNewCabinet = 0xDDA2910u;
    static constexpr ::std::uintptr_t kRva_UpdateNewMainStory = 0xDDA2C90u;
    static constexpr ::std::uintptr_t kRva_UpdateNewSubStory = 0xDDA2FF0u;
    static constexpr ::std::uintptr_t kRva_get_CabinetRewardAvailableIDs = 0xDDA3120u;
    static constexpr ::std::uintptr_t kRva_set_CabinetRewardAvailableIDs = 0xDDA3130u;
    static constexpr ::std::uintptr_t kRva_get_HasAnyMainStoryRewardAvailable = 0xDDA3140u;
    static constexpr ::std::uintptr_t kRva_set_HasAnyMainStoryRewardAvailable = 0xDDA3150u;
    static constexpr ::std::uintptr_t kRva_get_NewDimensionAeonIDs = 0xDDA3160u;
    static constexpr ::std::uintptr_t kRva_set_NewDimensionAeonIDs = 0xDDA3170u;
    static constexpr ::std::uintptr_t kRva_get_NewDimensionTalentIDs = 0xDDA3180u;
    static constexpr ::std::uintptr_t kRva_set_NewDimensionTalentIDs = 0xDDA3190u;
    static constexpr ::std::uintptr_t kRva_get_NewCabinetIDs = 0xDDA31A0u;
    static constexpr ::std::uintptr_t kRva_set_NewCabinetIDs = 0xDDA31B0u;
    static constexpr ::std::uintptr_t kRva_get_NewMainStoryIDs = 0xDDA31C0u;
    static constexpr ::std::uintptr_t kRva_set_NewMainStoryIDs = 0xDDA31D0u;
    static constexpr ::std::uintptr_t kRva_get_NewSubStoryIDs = 0xDDA31E0u;
    static constexpr ::std::uintptr_t kRva_set_NewSubStoryIDs = 0xDDA31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueRedDotFilter_TypeDefinitionIndex = 69971u;
#pragma pack(push, 1)
class ChessRogueRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_NewDimensionTalentIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_NewMainStoryIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_CabinetRewardAvailableIDs_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_NewCabinetIDs_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_NewSubStoryIDs_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_NewDimensionAeonIDs_k_u_BackingField; // 0x38
    ::System::Boolean m_HasAnyMainStoryRewardAvailable_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDA2060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateCabinetReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCabinetReward { static constexpr ::std::uintptr_t rva = 0xDDA2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCabinetReward"; using Fn = Fn_UpdateCabinetReward; };
    ::System::Void UpdateCabinetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATECABINETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATECABINETREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMainStoryReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMainStoryReward { static constexpr ::std::uintptr_t rva = 0xDDA2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMainStoryReward"; using Fn = Fn_UpdateMainStoryReward; };
    ::System::Void UpdateMainStoryReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATEMAINSTORYREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATEMAINSTORYREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewDimensionTalent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewDimensionTalent { static constexpr ::std::uintptr_t rva = 0xDDA25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewDimensionTalent"; using Fn = Fn_UpdateNewDimensionTalent; };
    ::System::Void UpdateNewDimensionTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWDIMENSIONTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWDIMENSIONTALENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewCabinet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewCabinet { static constexpr ::std::uintptr_t rva = 0xDDA2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewCabinet"; using Fn = Fn_UpdateNewCabinet; };
    ::System::Void UpdateNewCabinet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWCABINET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWCABINET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewMainStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewMainStory { static constexpr ::std::uintptr_t rva = 0xDDA2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewMainStory"; using Fn = Fn_UpdateNewMainStory; };
    ::System::Void UpdateNewMainStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWMAINSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWMAINSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewSubStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewSubStory { static constexpr ::std::uintptr_t rva = 0xDDA2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewSubStory"; using Fn = Fn_UpdateNewSubStory; };
    ::System::Void UpdateNewSubStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWSUBSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_UPDATENEWSUBSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CabinetRewardAvailableIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CabinetRewardAvailableIDs { static constexpr ::std::uintptr_t rva = 0xDDA3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CabinetRewardAvailableIDs"; using Fn = Fn_get_CabinetRewardAvailableIDs; };
    ::Il2CppList<::System::UInt32>* get_CabinetRewardAvailableIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_CABINETREWARDAVAILABLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_CABINETREWARDAVAILABLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CabinetRewardAvailableIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CabinetRewardAvailableIDs { static constexpr ::std::uintptr_t rva = 0xDDA3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CabinetRewardAvailableIDs"; using Fn = Fn_set_CabinetRewardAvailableIDs; };
    ::System::Void set_CabinetRewardAvailableIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_CABINETREWARDAVAILABLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_CABINETREWARDAVAILABLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAnyMainStoryRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAnyMainStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xDDA3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAnyMainStoryRewardAvailable"; using Fn = Fn_get_HasAnyMainStoryRewardAvailable; };
    ::System::Boolean get_HasAnyMainStoryRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasAnyMainStoryRewardAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasAnyMainStoryRewardAvailable { static constexpr ::std::uintptr_t rva = 0xDDA3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasAnyMainStoryRewardAvailable"; using Fn = Fn_set_HasAnyMainStoryRewardAvailable; };
    ::System::Void set_HasAnyMainStoryRewardAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_HASANYMAINSTORYREWARDAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewDimensionAeonIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewDimensionAeonIDs { static constexpr ::std::uintptr_t rva = 0xDDA3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewDimensionAeonIDs"; using Fn = Fn_get_NewDimensionAeonIDs; };
    ::Il2CppList<::System::UInt32>* get_NewDimensionAeonIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONAEONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONAEONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewDimensionAeonIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewDimensionAeonIDs { static constexpr ::std::uintptr_t rva = 0xDDA3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewDimensionAeonIDs"; using Fn = Fn_set_NewDimensionAeonIDs; };
    ::System::Void set_NewDimensionAeonIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONAEONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONAEONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewDimensionTalentIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewDimensionTalentIDs { static constexpr ::std::uintptr_t rva = 0xDDA3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewDimensionTalentIDs"; using Fn = Fn_get_NewDimensionTalentIDs; };
    ::Il2CppList<::System::UInt32>* get_NewDimensionTalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONTALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWDIMENSIONTALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewDimensionTalentIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewDimensionTalentIDs { static constexpr ::std::uintptr_t rva = 0xDDA3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewDimensionTalentIDs"; using Fn = Fn_set_NewDimensionTalentIDs; };
    ::System::Void set_NewDimensionTalentIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONTALENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWDIMENSIONTALENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewCabinetIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewCabinetIDs { static constexpr ::std::uintptr_t rva = 0xDDA31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewCabinetIDs"; using Fn = Fn_get_NewCabinetIDs; };
    ::Il2CppList<::System::UInt32>* get_NewCabinetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWCABINETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWCABINETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewCabinetIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewCabinetIDs { static constexpr ::std::uintptr_t rva = 0xDDA31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewCabinetIDs"; using Fn = Fn_set_NewCabinetIDs; };
    ::System::Void set_NewCabinetIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWCABINETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWCABINETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewMainStoryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewMainStoryIDs { static constexpr ::std::uintptr_t rva = 0xDDA31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewMainStoryIDs"; using Fn = Fn_get_NewMainStoryIDs; };
    ::Il2CppList<::System::UInt32>* get_NewMainStoryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWMAINSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWMAINSTORYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewMainStoryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewMainStoryIDs { static constexpr ::std::uintptr_t rva = 0xDDA31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewMainStoryIDs"; using Fn = Fn_set_NewMainStoryIDs; };
    ::System::Void set_NewMainStoryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWMAINSTORYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWMAINSTORYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewSubStoryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewSubStoryIDs { static constexpr ::std::uintptr_t rva = 0xDDA31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewSubStoryIDs"; using Fn = Fn_get_NewSubStoryIDs; };
    ::Il2CppList<::System::UInt32>* get_NewSubStoryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWSUBSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_GET_NEWSUBSTORYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewSubStoryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewSubStoryIDs { static constexpr ::std::uintptr_t rva = 0xDDA31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewSubStoryIDs"; using Fn = Fn_set_NewSubStoryIDs; };
    ::System::Void set_NewSubStoryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWSUBSTORYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREDDOTFILTER_SET_NEWSUBSTORYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueRedDotFilter) == 0x48, "ChessRogueRedDotFilter size mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_NewDimensionTalentIDs_k_u_BackingField) == 0x10, "ChessRogueRedDotFilter.m_NewDimensionTalentIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_NewMainStoryIDs_k_u_BackingField) == 0x18, "ChessRogueRedDotFilter.m_NewMainStoryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_CabinetRewardAvailableIDs_k_u_BackingField) == 0x20, "ChessRogueRedDotFilter.m_CabinetRewardAvailableIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_NewCabinetIDs_k_u_BackingField) == 0x28, "ChessRogueRedDotFilter.m_NewCabinetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_NewSubStoryIDs_k_u_BackingField) == 0x30, "ChessRogueRedDotFilter.m_NewSubStoryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_NewDimensionAeonIDs_k_u_BackingField) == 0x38, "ChessRogueRedDotFilter.m_NewDimensionAeonIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueRedDotFilter, m_HasAnyMainStoryRewardAvailable_k_u_BackingField) == 0x40, "ChessRogueRedDotFilter.m_HasAnyMainStoryRewardAvailable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
