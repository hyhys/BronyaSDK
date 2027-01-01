#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E3720)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF2E3730)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E3800)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E3A10)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E3C60)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E3D50)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xF2E38E0)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xF2E3AF0)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNEWREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xF2E3D10)
#define RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CHECKISTUTORIALMISSIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF2E37B0)

namespace RPG::Client {
namespace offsets {
struct ResidentAetherDivideActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64340u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E3720u;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF2E3730u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2E3800u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF2E3A10u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF2E3C60u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF2E3D50u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_m_IsCustomRedDotShow = 0xF2E38E0u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomNoPassRedDotShow = 0xF2E3AF0u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomNewRedDotShow = 0xF2E3D10u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsTutorialMissionComplete = 0xF2E37B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentAetherDivideActivityData_TypeDefinitionIndex = 64340u;
#pragma pack(push, 1)
class ResidentAetherDivideActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF2E3730u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E3800u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E3A10u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF2E3C60u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF2E3D50u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_IsCustomRedDotShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomRedDotShow { static constexpr ::std::uintptr_t rva = 0xF2E38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomRedDotShow"; using Fn = Fn_m_IsCustomRedDotShow; };
    ::System::Boolean m_IsCustomRedDotShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMREDDOTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMREDDOTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCustomNoPassRedDotShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomNoPassRedDotShow { static constexpr ::std::uintptr_t rva = 0xF2E3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomNoPassRedDotShow"; using Fn = Fn_m_IsCustomNoPassRedDotShow; };
    ::System::Boolean m_IsCustomNoPassRedDotShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCustomNewRedDotShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomNewRedDotShow { static constexpr ::std::uintptr_t rva = 0xF2E3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomNewRedDotShow"; using Fn = Fn_m_IsCustomNewRedDotShow; };
    ::System::Boolean m_IsCustomNewRedDotShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNEWREDDOTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_ISCUSTOMNEWREDDOTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsTutorialMissionComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsTutorialMissionComplete { static constexpr ::std::uintptr_t rva = 0xF2E37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsTutorialMissionComplete"; using Fn = Fn_m_CheckIsTutorialMissionComplete; };
    ::System::Boolean m_CheckIsTutorialMissionComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CHECKISTUTORIALMISSIONCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTAETHERDIVIDEACTIVITYDATA_CHECKISTUTORIALMISSIONCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentAetherDivideActivityData) == 0xA0, "ResidentAetherDivideActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
