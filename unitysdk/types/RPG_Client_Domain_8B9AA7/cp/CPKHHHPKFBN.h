#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CPKHHHPKFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E511800)
#define CPKHHHPKFBN_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E5116A0)
#define CPKHHHPKFBN_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E5116B0)
#define CPKHHHPKFBN_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x1E5116C0)
#define CPKHHHPKFBN_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x1E5116D0)
#define CPKHHHPKFBN_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x1E5116E0)
#define CPKHHHPKFBN_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x1E5116F0)
#define CPKHHHPKFBN_GET_LEVELEASY_OFFSET UNITYSDK_OFFSET(0x1E511700)
#define CPKHHHPKFBN_SET_LEVELEASY_OFFSET UNITYSDK_OFFSET(0x1E511710)
#define CPKHHHPKFBN_GET_LEVELHARD_OFFSET UNITYSDK_OFFSET(0x1E511720)
#define CPKHHHPKFBN_SET_LEVELHARD_OFFSET UNITYSDK_OFFSET(0x1E511730)
#define CPKHHHPKFBN_GET_LEADINGROLEID_OFFSET UNITYSDK_OFFSET(0x1E511740)
#define CPKHHHPKFBN_SET_LEADINGROLEID_OFFSET UNITYSDK_OFFSET(0x1E511750)
#define CPKHHHPKFBN_GET_PERFECTREMAINROUND_OFFSET UNITYSDK_OFFSET(0x1E511760)
#define CPKHHHPKFBN_SET_PERFECTREMAINROUND_OFFSET UNITYSDK_OFFSET(0x1E511770)
#define CPKHHHPKFBN_GET_ENTRANCEBIGICONPATH_OFFSET UNITYSDK_OFFSET(0x1E511780)
#define CPKHHHPKFBN_SET_ENTRANCEBIGICONPATH_OFFSET UNITYSDK_OFFSET(0x1E511790)
#define CPKHHHPKFBN_GET_ENTRANCESMALLICONPATH_OFFSET UNITYSDK_OFFSET(0x1E5117A0)
#define CPKHHHPKFBN_SET_ENTRANCESMALLICONPATH_OFFSET UNITYSDK_OFFSET(0x1E5117B0)
#define CPKHHHPKFBN_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x1E5117C0)
#define CPKHHHPKFBN_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x1E5117D0)
#define CPKHHHPKFBN_GET_TUTORIALGUIDEID_OFFSET UNITYSDK_OFFSET(0x1E5117E0)
#define CPKHHHPKFBN_SET_TUTORIALGUIDEID_OFFSET UNITYSDK_OFFSET(0x1E5117F0)

namespace offsets {
struct CPKHHHPKFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43532u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelEasy_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelHard_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntranceBigIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EntranceSmallIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TutorialGuideID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PerfectRemainRound_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LeadingRoleID_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E511800u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1E5116A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x1E5116B0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x1E5116C0u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x1E5116D0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x1E5116E0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0x1E5116F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelEasy = 0x1E511700u;
    static constexpr ::std::uintptr_t kRva_set_LevelEasy = 0x1E511710u;
    static constexpr ::std::uintptr_t kRva_get_LevelHard = 0x1E511720u;
    static constexpr ::std::uintptr_t kRva_set_LevelHard = 0x1E511730u;
    static constexpr ::std::uintptr_t kRva_get_LeadingRoleID = 0x1E511740u;
    static constexpr ::std::uintptr_t kRva_set_LeadingRoleID = 0x1E511750u;
    static constexpr ::std::uintptr_t kRva_get_PerfectRemainRound = 0x1E511760u;
    static constexpr ::std::uintptr_t kRva_set_PerfectRemainRound = 0x1E511770u;
    static constexpr ::std::uintptr_t kRva_get_EntranceBigIconPath = 0x1E511780u;
    static constexpr ::std::uintptr_t kRva_set_EntranceBigIconPath = 0x1E511790u;
    static constexpr ::std::uintptr_t kRva_get_EntranceSmallIconPath = 0x1E5117A0u;
    static constexpr ::std::uintptr_t kRva_set_EntranceSmallIconPath = 0x1E5117B0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0x1E5117C0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0x1E5117D0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideID = 0x1E5117E0u;
    static constexpr ::std::uintptr_t kRva_set_TutorialGuideID = 0x1E5117F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPKHHHPKFBN_TypeDefinitionIndex = 43532u;
#pragma pack(push, 1)
class CPKHHHPKFBN : public ::Il2CppObject {
public:
    ::EONDIOOGHIA* m_LevelEasy_k_u_BackingField; // 0x10
    ::EONDIOOGHIA* m_LevelHard_k_u_BackingField; // 0x18
    ::System::String* m_EntranceBigIconPath_k_u_BackingField; // 0x20
    ::System::String* m_EntranceSmallIconPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_TutorialGuideID_k_u_BackingField; // 0x30
    ::System::UInt32 m_Order_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
    ::System::UInt32 m_PerfectRemainRound_k_u_BackingField; // 0x48
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x50
    ::System::UInt32 m_LeadingRoleID_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E511800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1E5116A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x1E5116B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x1E5116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x1E5116D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x1E5116E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0x1E5116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelEasy = ::EONDIOOGHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelEasy { static constexpr ::std::uintptr_t rva = 0x1E511700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelEasy"; using Fn = Fn_get_LevelEasy; };
    ::EONDIOOGHIA* get_LevelEasy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_LEVELEASY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EONDIOOGHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_LEVELEASY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelEasy = ::System::Void (*)(void*, ::EONDIOOGHIA*, const ::MethodInfo*);
    struct Hook_set_LevelEasy { static constexpr ::std::uintptr_t rva = 0x1E511710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelEasy"; using Fn = Fn_set_LevelEasy; };
    ::System::Void set_LevelEasy(::EONDIOOGHIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_LEVELEASY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EONDIOOGHIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_LEVELEASY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelHard = ::EONDIOOGHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelHard { static constexpr ::std::uintptr_t rva = 0x1E511720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelHard"; using Fn = Fn_get_LevelHard; };
    ::EONDIOOGHIA* get_LevelHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_LEVELHARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EONDIOOGHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_LEVELHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelHard = ::System::Void (*)(void*, ::EONDIOOGHIA*, const ::MethodInfo*);
    struct Hook_set_LevelHard { static constexpr ::std::uintptr_t rva = 0x1E511730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelHard"; using Fn = Fn_set_LevelHard; };
    ::System::Void set_LevelHard(::EONDIOOGHIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_LEVELHARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EONDIOOGHIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_LEVELHARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeadingRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeadingRoleID { static constexpr ::std::uintptr_t rva = 0x1E511740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeadingRoleID"; using Fn = Fn_get_LeadingRoleID; };
    ::System::UInt32 get_LeadingRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_LEADINGROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_LEADINGROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeadingRoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeadingRoleID { static constexpr ::std::uintptr_t rva = 0x1E511750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeadingRoleID"; using Fn = Fn_set_LeadingRoleID; };
    ::System::Void set_LeadingRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_LEADINGROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_LEADINGROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerfectRemainRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerfectRemainRound { static constexpr ::std::uintptr_t rva = 0x1E511760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerfectRemainRound"; using Fn = Fn_get_PerfectRemainRound; };
    ::System::UInt32 get_PerfectRemainRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_PERFECTREMAINROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_PERFECTREMAINROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerfectRemainRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PerfectRemainRound { static constexpr ::std::uintptr_t rva = 0x1E511770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerfectRemainRound"; using Fn = Fn_set_PerfectRemainRound; };
    ::System::Void set_PerfectRemainRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_PERFECTREMAINROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_PERFECTREMAINROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntranceBigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceBigIconPath { static constexpr ::std::uintptr_t rva = 0x1E511780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceBigIconPath"; using Fn = Fn_get_EntranceBigIconPath; };
    ::System::String* get_EntranceBigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_ENTRANCEBIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_ENTRANCEBIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntranceBigIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EntranceBigIconPath { static constexpr ::std::uintptr_t rva = 0x1E511790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntranceBigIconPath"; using Fn = Fn_set_EntranceBigIconPath; };
    ::System::Void set_EntranceBigIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_ENTRANCEBIGICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_ENTRANCEBIGICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntranceSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceSmallIconPath { static constexpr ::std::uintptr_t rva = 0x1E5117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceSmallIconPath"; using Fn = Fn_get_EntranceSmallIconPath; };
    ::System::String* get_EntranceSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_ENTRANCESMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_ENTRANCESMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntranceSmallIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EntranceSmallIconPath { static constexpr ::std::uintptr_t rva = 0x1E5117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntranceSmallIconPath"; using Fn = Fn_set_EntranceSmallIconPath; };
    ::System::Void set_EntranceSmallIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_ENTRANCESMALLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_ENTRANCESMALLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0x1E5117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0x1E5117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialGuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideID { static constexpr ::std::uintptr_t rva = 0x1E5117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideID"; using Fn = Fn_get_TutorialGuideID; };
    ::System::UInt32 get_TutorialGuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_GET_TUTORIALGUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_GET_TUTORIALGUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialGuideID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TutorialGuideID { static constexpr ::std::uintptr_t rva = 0x1E5117F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialGuideID"; using Fn = Fn_set_TutorialGuideID; };
    ::System::Void set_TutorialGuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPKHHHPKFBN_SET_TUTORIALGUIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPKHHHPKFBN_SET_TUTORIALGUIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPKHHHPKFBN) == 0x58, "CPKHHHPKFBN size mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_LevelEasy_k_u_BackingField) == 0x10, "CPKHHHPKFBN.m_LevelEasy_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_LevelHard_k_u_BackingField) == 0x18, "CPKHHHPKFBN.m_LevelHard_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_EntranceBigIconPath_k_u_BackingField) == 0x20, "CPKHHHPKFBN.m_EntranceBigIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_EntranceSmallIconPath_k_u_BackingField) == 0x28, "CPKHHHPKFBN.m_EntranceSmallIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_TutorialGuideID_k_u_BackingField) == 0x30, "CPKHHHPKFBN.m_TutorialGuideID_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_Order_k_u_BackingField) == 0x34, "CPKHHHPKFBN.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_Title_k_u_BackingField) == 0x38, "CPKHHHPKFBN.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_PerfectRemainRound_k_u_BackingField) == 0x48, "CPKHHHPKFBN.m_PerfectRemainRound_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_ActivityModuleID_k_u_BackingField) == 0x4C, "CPKHHHPKFBN.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_ID_k_u_BackingField) == 0x50, "CPKHHHPKFBN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(CPKHHHPKFBN, m_LeadingRoleID_k_u_BackingField) == 0x54, "CPKHHHPKFBN.m_LeadingRoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
