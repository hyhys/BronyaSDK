#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooEnemyType.h"

#define DAPPLLICPIN_CTOR_OFFSET UNITYSDK_OFFSET(0x104BB0)
#define DAPPLLICPIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x104BD0)
#define DAPPLLICPIN_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DAPPLLICPIN_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DAPPLLICPIN_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define DAPPLLICPIN_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0x3260)
#define DAPPLLICPIN_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0x104BA0)

namespace offsets {
struct DAPPLLICPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82759u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ConfigPath_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_EnemyType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x104BB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x104BD0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_EnemyType = 0x3260u;
    static constexpr ::std::uintptr_t kRva_BDLJCMOCHDJ = 0x104BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAPPLLICPIN_TypeDefinitionIndex = 82759u;
#pragma pack(push, 1)
struct DAPPLLICPIN {
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x0
    ::System::UInt32 m_Star_k_u_BackingField; // 0x4
    ::System::String* m_ConfigPath_k_u_BackingField; // 0x8
    ::RPG::GameCore::BangbooEnemyType m_EnemyType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::BangbooEnemyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x104BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::RPG::GameCore::BangbooEnemyType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::BangbooEnemyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x104BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyType = ::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyType { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyType"; using Fn = Fn_get_EnemyType; };
    ::RPG::GameCore::BangbooEnemyType get_EnemyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_GET_ENEMYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooEnemyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_GET_ENEMYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDLJCMOCHDJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDLJCMOCHDJ { static constexpr ::std::uintptr_t rva = 0x104BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLJCMOCHDJ"; using Fn = Fn_BDLJCMOCHDJ; };
    ::System::Boolean BDLJCMOCHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPPLLICPIN_BDLJCMOCHDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPPLLICPIN_BDLJCMOCHDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAPPLLICPIN) == 0x18, "DAPPLLICPIN size mismatch");
static_assert(offsetof(DAPPLLICPIN, m_DefinitionID_k_u_BackingField) == 0x0, "DAPPLLICPIN.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(DAPPLLICPIN, m_Star_k_u_BackingField) == 0x4, "DAPPLLICPIN.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(DAPPLLICPIN, m_ConfigPath_k_u_BackingField) == 0x8, "DAPPLLICPIN.m_ConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DAPPLLICPIN, m_EnemyType_k_u_BackingField) == 0x10, "DAPPLLICPIN.m_EnemyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
