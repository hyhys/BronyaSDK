#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKBKLEFNIOG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F550)
#define AKBKLEFNIOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16D1F4C0)
#define AKBKLEFNIOG_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16D1F560)
#define AKBKLEFNIOG_GET_COINLOOT_OFFSET UNITYSDK_OFFSET(0x16D1F690)
#define AKBKLEFNIOG_SET_COINLOOT_OFFSET UNITYSDK_OFFSET(0x16D1F6A0)
#define AKBKLEFNIOG_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16D1F6B0)
#define AKBKLEFNIOG_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16D1F6C0)
#define AKBKLEFNIOG_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0x16D1F6D0)
#define AKBKLEFNIOG_SET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0x16D1F6E0)
#define AKBKLEFNIOG_GET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x16D1F6F0)
#define AKBKLEFNIOG_SET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x16D1F700)
#define AKBKLEFNIOG_GET_PLAYERTALKCONTENT_OFFSET UNITYSDK_OFFSET(0x16D1F710)
#define AKBKLEFNIOG_SET_PLAYERTALKCONTENT_OFFSET UNITYSDK_OFFSET(0x16D1F720)
#define AKBKLEFNIOG_GET_ENEMYTALKCONTENT_OFFSET UNITYSDK_OFFSET(0x16D1F730)
#define AKBKLEFNIOG_SET_ENEMYTALKCONTENT_OFFSET UNITYSDK_OFFSET(0x16D1F740)

namespace offsets {
struct AKBKLEFNIOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83897u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyHeadIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerTalkContent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnemyTalkContent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CoinLoot_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1F550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16D1F4C0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16D1F560u;
    static constexpr ::std::uintptr_t kRva_get_CoinLoot = 0x16D1F690u;
    static constexpr ::std::uintptr_t kRva_set_CoinLoot = 0x16D1F6A0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0x16D1F6B0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyID = 0x16D1F6C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0x16D1F6D0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyName = 0x16D1F6E0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHeadIconPath = 0x16D1F6F0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyHeadIconPath = 0x16D1F700u;
    static constexpr ::std::uintptr_t kRva_get_PlayerTalkContent = 0x16D1F710u;
    static constexpr ::std::uintptr_t kRva_set_PlayerTalkContent = 0x16D1F720u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTalkContent = 0x16D1F730u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTalkContent = 0x16D1F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKBKLEFNIOG_TypeDefinitionIndex = 83897u;
#pragma pack(push, 1)
class AKBKLEFNIOG : public ::Il2CppObject {
public:
    ::System::String* m_EnemyName_k_u_BackingField; // 0x10
    ::System::String* m_EnemyHeadIconPath_k_u_BackingField; // 0x18
    ::System::String* m_PlayerTalkContent_k_u_BackingField; // 0x20
    ::System::String* m_EnemyTalkContent_k_u_BackingField; // 0x28
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x30
    ::System::UInt32 m_CoinLoot_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AKBKLEFNIOG* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16D1F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AKBKLEFNIOG* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBKLEFNIOG* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16D1F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinLoot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinLoot { static constexpr ::std::uintptr_t rva = 0x16D1F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinLoot"; using Fn = Fn_get_CoinLoot; };
    ::System::UInt32 get_CoinLoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_COINLOOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_COINLOOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinLoot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinLoot { static constexpr ::std::uintptr_t rva = 0x16D1F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinLoot"; using Fn = Fn_set_CoinLoot; };
    ::System::Void set_CoinLoot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_COINLOOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_COINLOOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0x16D1F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyID { static constexpr ::std::uintptr_t rva = 0x16D1F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyID"; using Fn = Fn_set_EnemyID; };
    ::System::Void set_EnemyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0x16D1F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::System::String* get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_ENEMYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnemyName { static constexpr ::std::uintptr_t rva = 0x16D1F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyName"; using Fn = Fn_set_EnemyName; };
    ::System::Void set_EnemyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_ENEMYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_ENEMYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0x16D1F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHeadIconPath"; using Fn = Fn_get_EnemyHeadIconPath; };
    ::System::String* get_EnemyHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_ENEMYHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_ENEMYHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0x16D1F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyHeadIconPath"; using Fn = Fn_set_EnemyHeadIconPath; };
    ::System::Void set_EnemyHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_ENEMYHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_ENEMYHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerTalkContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerTalkContent { static constexpr ::std::uintptr_t rva = 0x16D1F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerTalkContent"; using Fn = Fn_get_PlayerTalkContent; };
    ::System::String* get_PlayerTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_PLAYERTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_PLAYERTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerTalkContent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerTalkContent { static constexpr ::std::uintptr_t rva = 0x16D1F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerTalkContent"; using Fn = Fn_set_PlayerTalkContent; };
    ::System::Void set_PlayerTalkContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_PLAYERTALKCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_PLAYERTALKCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTalkContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTalkContent { static constexpr ::std::uintptr_t rva = 0x16D1F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTalkContent"; using Fn = Fn_get_EnemyTalkContent; };
    ::System::String* get_EnemyTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_GET_ENEMYTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_GET_ENEMYTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTalkContent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnemyTalkContent { static constexpr ::std::uintptr_t rva = 0x16D1F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTalkContent"; using Fn = Fn_set_EnemyTalkContent; };
    ::System::Void set_EnemyTalkContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKLEFNIOG_SET_ENEMYTALKCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKLEFNIOG_SET_ENEMYTALKCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKBKLEFNIOG) == 0x38, "AKBKLEFNIOG size mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_EnemyName_k_u_BackingField) == 0x10, "AKBKLEFNIOG.m_EnemyName_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_EnemyHeadIconPath_k_u_BackingField) == 0x18, "AKBKLEFNIOG.m_EnemyHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_PlayerTalkContent_k_u_BackingField) == 0x20, "AKBKLEFNIOG.m_PlayerTalkContent_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_EnemyTalkContent_k_u_BackingField) == 0x28, "AKBKLEFNIOG.m_EnemyTalkContent_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_EnemyID_k_u_BackingField) == 0x30, "AKBKLEFNIOG.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(AKBKLEFNIOG, m_CoinLoot_k_u_BackingField) == 0x34, "AKBKLEFNIOG.m_CoinLoot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
