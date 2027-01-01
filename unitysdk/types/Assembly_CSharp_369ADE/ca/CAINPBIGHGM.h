#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHLEKJMMLBA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dp/DPKDLCLMJDI.h"

#define CAINPBIGHGM_CTOR_OFFSET UNITYSDK_OFFSET(0xD532AB0)
#define CAINPBIGHGM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD5329E0)
#define CAINPBIGHGM_GET_PROMOTIONCOSTLIST_OFFSET UNITYSDK_OFFSET(0xD532A00)
#define CAINPBIGHGM_SET_PROMOTIONCOSTLIST_OFFSET UNITYSDK_OFFSET(0xD532A10)
#define CAINPBIGHGM_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD532A20)
#define CAINPBIGHGM_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD532A30)
#define CAINPBIGHGM_GET_WORLDLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A40)
#define CAINPBIGHGM_SET_WORLDLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A50)
#define CAINPBIGHGM_GET_PLAYERLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A60)
#define CAINPBIGHGM_SET_PLAYERLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A70)
#define CAINPBIGHGM_GET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD532A80)
#define CAINPBIGHGM_SET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD532AA0)
#define CAINPBIGHGM_COBAIMEGJFB_OFFSET UNITYSDK_OFFSET(0xD532AD0)

namespace offsets {
struct CAINPBIGHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54182u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PromotionCostList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyValues_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerLevelRequire_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0xDCu;
    static constexpr ::std::size_t kField_m_WorldLevelRequire_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD532AB0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD5329E0u;
    static constexpr ::std::uintptr_t kRva_get_PromotionCostList = 0xD532A00u;
    static constexpr ::std::uintptr_t kRva_set_PromotionCostList = 0xD532A10u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xD532A20u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xD532A30u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevelRequire = 0xD532A40u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevelRequire = 0xD532A50u;
    static constexpr ::std::uintptr_t kRva_get_PlayerLevelRequire = 0xD532A60u;
    static constexpr ::std::uintptr_t kRva_set_PlayerLevelRequire = 0xD532A70u;
    static constexpr ::std::uintptr_t kRva_get_PropertyValues = 0xD532A80u;
    static constexpr ::std::uintptr_t kRva_set_PropertyValues = 0xD532AA0u;
    static constexpr ::std::uintptr_t kRva_COBAIMEGJFB = 0xD532AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAINPBIGHGM_TypeDefinitionIndex = 54182u;
#pragma pack(push, 1)
class CAINPBIGHGM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_PromotionCostList_k_u_BackingField; // 0x10
    ::DPKDLCLMJDI m_PropertyValues_k_u_BackingField; // 0x18
    ::System::UInt32 m_PlayerLevelRequire_k_u_BackingField; // 0xD8
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0xDC
    ::System::UInt32 m_WorldLevelRequire_k_u_BackingField; // 0xE0
    ::AHLEKJMMLBA m_Identifier_k_u_BackingField; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AHLEKJMMLBA, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD532AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AHLEKJMMLBA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHLEKJMMLBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHLEKJMMLBA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD5329E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHLEKJMMLBA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHLEKJMMLBA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PromotionCostList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionCostList { static constexpr ::std::uintptr_t rva = 0xD532A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionCostList"; using Fn = Fn_get_PromotionCostList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_PromotionCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_PROMOTIONCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_PROMOTIONCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionCostList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_PromotionCostList { static constexpr ::std::uintptr_t rva = 0xD532A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionCostList"; using Fn = Fn_set_PromotionCostList; };
    ::System::Void set_PromotionCostList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_SET_PROMOTIONCOSTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_SET_PROMOTIONCOSTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD532A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD532A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevelRequire = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevelRequire { static constexpr ::std::uintptr_t rva = 0xD532A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevelRequire"; using Fn = Fn_get_WorldLevelRequire; };
    ::System::UInt32 get_WorldLevelRequire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_WORLDLEVELREQUIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_WORLDLEVELREQUIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevelRequire = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevelRequire { static constexpr ::std::uintptr_t rva = 0xD532A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevelRequire"; using Fn = Fn_set_WorldLevelRequire; };
    ::System::Void set_WorldLevelRequire(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_SET_WORLDLEVELREQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_SET_WORLDLEVELREQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerLevelRequire = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerLevelRequire { static constexpr ::std::uintptr_t rva = 0xD532A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerLevelRequire"; using Fn = Fn_get_PlayerLevelRequire; };
    ::System::UInt32 get_PlayerLevelRequire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_PLAYERLEVELREQUIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_PLAYERLEVELREQUIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerLevelRequire = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerLevelRequire { static constexpr ::std::uintptr_t rva = 0xD532A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerLevelRequire"; using Fn = Fn_set_PlayerLevelRequire; };
    ::System::Void set_PlayerLevelRequire(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_SET_PLAYERLEVELREQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_SET_PLAYERLEVELREQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyValues = ::DPKDLCLMJDI (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyValues { static constexpr ::std::uintptr_t rva = 0xD532A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyValues"; using Fn = Fn_get_PropertyValues; };
    ::DPKDLCLMJDI get_PropertyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_GET_PROPERTYVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DPKDLCLMJDI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_GET_PROPERTYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyValues = ::System::Void (*)(void*, ::DPKDLCLMJDI, const ::MethodInfo*);
    struct Hook_set_PropertyValues { static constexpr ::std::uintptr_t rva = 0xD532AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyValues"; using Fn = Fn_set_PropertyValues; };
    ::System::Void set_PropertyValues(::DPKDLCLMJDI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_SET_PROPERTYVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPKDLCLMJDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_SET_PROPERTYVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COBAIMEGJFB = ::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_COBAIMEGJFB { static constexpr ::std::uintptr_t rva = 0xD532AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBAIMEGJFB"; using Fn = Fn_COBAIMEGJFB; };
    ::Il2CppObject* COBAIMEGJFB(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAINPBIGHGM_COBAIMEGJFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAINPBIGHGM_COBAIMEGJFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAINPBIGHGM) == 0xF0, "CAINPBIGHGM size mismatch");
static_assert(offsetof(CAINPBIGHGM, m_PromotionCostList_k_u_BackingField) == 0x10, "CAINPBIGHGM.m_PromotionCostList_k_u_BackingField offset mismatch");
static_assert(offsetof(CAINPBIGHGM, m_PropertyValues_k_u_BackingField) == 0x18, "CAINPBIGHGM.m_PropertyValues_k_u_BackingField offset mismatch");
static_assert(offsetof(CAINPBIGHGM, m_PlayerLevelRequire_k_u_BackingField) == 0xD8, "CAINPBIGHGM.m_PlayerLevelRequire_k_u_BackingField offset mismatch");
static_assert(offsetof(CAINPBIGHGM, m_MaxLevel_k_u_BackingField) == 0xDC, "CAINPBIGHGM.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CAINPBIGHGM, m_WorldLevelRequire_k_u_BackingField) == 0xE0, "CAINPBIGHGM.m_WorldLevelRequire_k_u_BackingField offset mismatch");
static_assert(offsetof(CAINPBIGHGM, m_Identifier_k_u_BackingField) == 0xE4, "CAINPBIGHGM.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
