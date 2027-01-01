#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CardConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB61D0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETDESC_OFFSET UNITYSDK_OFFSET(0xDCB6290)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETPROMOTIONSKILLDESC_OFFSET UNITYSDK_OFFSET(0xDCB63E0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0xDCB64E0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCB6590)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xDCA77C0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_SOLDIERID_OFFSET UNITYSDK_OFFSET(0xDCB6390)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xDCB6600)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDCB6650)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB66C0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierCardConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79795u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoldierRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB61D0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xDCB6290u;
    static constexpr int kSlot_GetDesc = 5;
    static constexpr ::std::uintptr_t kRva_GetPromotionSkillDesc = 0xDCB63E0u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0xDCB64E0u;
    static constexpr int kSlot_get_TypeName = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCB6590u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_PromotionConditionList = 0xDCA77C0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierID = 0xDCB6390u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xDCB6600u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDCB6650u;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xDCB66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierCardConfig_TypeDefinitionIndex = 79795u;
#pragma pack(push, 1)
class SoldierCardConfig : public ::RPG::Client::ChenLingBattle::CardConfig {
public:
    ::RPG::GameCore::ChenLingSoldierRow* m_SoldierRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardRow*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingCardRow* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardRow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xDCB6290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPromotionSkillDesc = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPromotionSkillDesc { static constexpr ::std::uintptr_t rva = 0xDCB63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPromotionSkillDesc"; using Fn = Fn_GetPromotionSkillDesc; };
    ::System::String* GetPromotionSkillDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETPROMOTIONSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GETPROMOTIONSKILLDESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0xDCB64E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::RPG::Client::TextID get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_TYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCB6590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PromotionConditionList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionConditionList { static constexpr ::std::uintptr_t rva = 0xDCA77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionConditionList"; using Fn = Fn_get_PromotionConditionList; };
    ::Il2CppArray<::System::UInt32>* get_PromotionConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoldierID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierID { static constexpr ::std::uintptr_t rva = 0xDCB6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierID"; using Fn = Fn_get_SoldierID; };
    ::System::UInt32 get_SoldierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_SOLDIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_SOLDIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xDCB6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDCB6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xDCB66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERCARDCONFIG_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierCardConfig) == 0x28, "SoldierCardConfig size mismatch");
static_assert(offsetof(SoldierCardConfig, m_SoldierRow) == 0x20, "SoldierCardConfig.m_SoldierRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
