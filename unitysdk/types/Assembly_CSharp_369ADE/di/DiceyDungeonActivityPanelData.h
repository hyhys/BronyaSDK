#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC9030)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDFC9040)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xDFC9220)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISREDDOTACTIVE_OFFSET UNITYSDK_OFFSET(0xDFC9330)
#define RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_HASCLAIMABLEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xDFC90A0)

namespace RPG::Client {
namespace offsets {
struct DiceyDungeonActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64188u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC9030u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDFC9040u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xDFC9220u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_m_IsRedDotActive = 0xDFC9330u;
    static constexpr ::std::uintptr_t kRva_m_HasClaimableQuestReward = 0xDFC90A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonActivityPanelData_TypeDefinitionIndex = 64188u;
#pragma pack(push, 1)
class DiceyDungeonActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDFC9040u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xDFC9220u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_m_IsRedDotActive = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_IsRedDotActive { static constexpr ::std::uintptr_t rva = 0xDFC9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRedDotActive"; using Fn = Fn_m_IsRedDotActive; };
    static ::System::Boolean m_IsRedDotActive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISREDDOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_ISREDDOTACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_HasClaimableQuestReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_HasClaimableQuestReward { static constexpr ::std::uintptr_t rva = 0xDFC90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasClaimableQuestReward"; using Fn = Fn_m_HasClaimableQuestReward; };
    static ::System::Boolean m_HasClaimableQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_HASCLAIMABLEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEONACTIVITYPANELDATA_HASCLAIMABLEQUESTREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonActivityPanelData) == 0xA0, "DiceyDungeonActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
