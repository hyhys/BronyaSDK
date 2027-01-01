#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3688B0)
#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_GETROGUEAREAIDS_OFFSET UNITYSDK_OFFSET(0xF3684E0)
#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF3688C0)
#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASAVAILABLEAREAREWARD_OFFSET UNITYSDK_OFFSET(0xF368AB0)
#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF3689C0)
#define RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASNEWAREA_OFFSET UNITYSDK_OFFSET(0xF368BD0)

namespace RPG::Client {
namespace offsets {
struct RogueEndlessActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64238u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndlessAreaID = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3688B0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAreaIDs = 0xF3684E0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF3688C0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_HasAvailableAreaReward = 0xF368AB0u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlock = 0xF3689C0u;
    static constexpr ::std::uintptr_t kRva_m_HasNewArea = 0xF368BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessActivityData_TypeDefinitionIndex = 64238u;
#pragma pack(push, 1)
class RogueEndlessActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_O = ::RPG::Client::RogueEndlessActivityData__u_u_O;
    using u_u_c = ::RPG::Client::RogueEndlessActivityData__u_u_c;
    ::Il2CppList<::System::UInt32>* m_EndlessAreaID; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueAreaIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAreaIDs { static constexpr ::std::uintptr_t rva = 0xF3684E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAreaIDs"; using Fn = Fn_GetRogueAreaIDs; };
    ::Il2CppList<::System::UInt32>* GetRogueAreaIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_GETROGUEAREAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_GETROGUEAREAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF3688C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_HasAvailableAreaReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableAreaReward { static constexpr ::std::uintptr_t rva = 0xF368AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableAreaReward"; using Fn = Fn_HasAvailableAreaReward; };
    ::System::Boolean HasAvailableAreaReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASAVAILABLEAREAREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASAVAILABLEAREAREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF3689C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlock"; using Fn = Fn_m_IsUnlock; };
    ::System::Boolean m_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasNewArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasNewArea { static constexpr ::std::uintptr_t rva = 0xF368BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasNewArea"; using Fn = Fn_m_HasNewArea; };
    ::System::Boolean m_HasNewArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASNEWAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSACTIVITYDATA_HASNEWAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessActivityData) == 0xA8, "RogueEndlessActivityData size mismatch");
static_assert(offsetof(RogueEndlessActivityData, m_EndlessAreaID) == 0xA0, "RogueEndlessActivityData.m_EndlessAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
