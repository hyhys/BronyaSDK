#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ROGUEMAGICACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF38A760)
#define RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF38A770)
#define RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWQUESTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF38A880)
#define RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF38A920)
#define RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF38ACB0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64241u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38A760u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF38A770u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsShowQuestRewardRedDot = 0xF38A880u;
    static constexpr ::std::uintptr_t kRva_m_IsShowHandbookRewardRedDot = 0xF38A920u;
    static constexpr ::std::uintptr_t kRva_m_IsShowStoryArchiveRewardRedDot = 0xF38ACB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicActivityData_TypeDefinitionIndex = 64241u;
#pragma pack(push, 1)
class RogueMagicActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF38A770u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsShowQuestRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowQuestRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF38A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowQuestRewardRedDot"; using Fn = Fn_m_IsShowQuestRewardRedDot; };
    ::System::Boolean m_IsShowQuestRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWQUESTREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWQUESTREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowHandbookRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowHandbookRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF38A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowHandbookRewardRedDot"; using Fn = Fn_m_IsShowHandbookRewardRedDot; };
    ::System::Boolean m_IsShowHandbookRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWHANDBOOKREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowStoryArchiveRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowStoryArchiveRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF38ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowStoryArchiveRewardRedDot"; using Fn = Fn_m_IsShowStoryArchiveRewardRedDot; };
    ::System::Boolean m_IsShowStoryArchiveRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICACTIVITYDATA_ISSHOWSTORYARCHIVEREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicActivityData) == 0xA0, "RogueMagicActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
