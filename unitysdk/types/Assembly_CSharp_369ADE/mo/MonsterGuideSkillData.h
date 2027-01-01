#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERGUIDESKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC4D70)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECC4E10)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECC4E20)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_SKILLTEXTLIST_OFFSET UNITYSDK_OFFSET(0xECC4E30)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_SKILLTEXTLIST_OFFSET UNITYSDK_OFFSET(0xECC4E40)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4E50)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4E60)
#define RPG_CLIENT_MONSTERGUIDESKILLDATA_INITSKILLTEXT_OFFSET UNITYSDK_OFFSET(0xECC4E70)

namespace RPG::Client {
namespace offsets {
struct MonsterGuideSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillTextList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC4D70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECC4E10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECC4E20u;
    static constexpr ::std::uintptr_t kRva_get_SkillTextList = 0xECC4E30u;
    static constexpr ::std::uintptr_t kRva_set_SkillTextList = 0xECC4E40u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECC4E50u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xECC4E60u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillText = 0xECC4E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideSkillData_TypeDefinitionIndex = 65766u;
#pragma pack(push, 1)
class MonsterGuideSkillData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonsterGuideSkillConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>* m_SkillTextList_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECC4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECC4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTextList = ::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTextList { static constexpr ::std::uintptr_t rva = 0xECC4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTextList"; using Fn = Fn_get_SkillTextList; };
    ::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>* get_SkillTextList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_SKILLTEXTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_SKILLTEXTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTextList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>*, const ::MethodInfo*);
    struct Hook_set_SkillTextList { static constexpr ::std::uintptr_t rva = 0xECC4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTextList"; using Fn = Fn_set_SkillTextList; };
    ::System::Void set_SkillTextList(::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_SKILLTEXTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterGuideSkillTextConfigRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_SKILLTEXTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonsterGuideSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECC4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonsterGuideSkillConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterGuideSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideSkillConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xECC4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonsterGuideSkillConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterGuideSkillConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSkillText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillText { static constexpr ::std::uintptr_t rva = 0xECC4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillText"; using Fn = Fn_m_InitSkillText; };
    ::System::Void m_InitSkillText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDESKILLDATA_INITSKILLTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDESKILLDATA_INITSKILLTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideSkillData) == 0x28, "MonsterGuideSkillData size mismatch");
static_assert(offsetof(MonsterGuideSkillData, m_Row_k_u_BackingField) == 0x10, "MonsterGuideSkillData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuideSkillData, m_SkillTextList_k_u_BackingField) == 0x18, "MonsterGuideSkillData.m_SkillTextList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuideSkillData, m_ID_k_u_BackingField) == 0x20, "MonsterGuideSkillData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
