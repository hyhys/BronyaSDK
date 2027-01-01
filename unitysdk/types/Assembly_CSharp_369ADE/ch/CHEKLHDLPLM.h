#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHEKLHDLPLM_CTOR_OFFSET UNITYSDK_OFFSET(0xE295800)
#define CHEKLHDLPLM_GET_STARTCHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0xE295670)
#define CHEKLHDLPLM_SET_STARTCHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0xE295680)
#define CHEKLHDLPLM_GET_ISONGOING_OFFSET UNITYSDK_OFFSET(0xE295690)
#define CHEKLHDLPLM_SET_ISONGOING_OFFSET UNITYSDK_OFFSET(0xE2956A0)
#define CHEKLHDLPLM_GET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE2956B0)
#define CHEKLHDLPLM_SET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE2956C0)
#define CHEKLHDLPLM_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE2956D0)
#define CHEKLHDLPLM_SET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE2956E0)
#define CHEKLHDLPLM_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xE2956F0)
#define CHEKLHDLPLM_SET_REDDOT_OFFSET UNITYSDK_OFFSET(0xE295700)
#define CHEKLHDLPLM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE295710)
#define CHEKLHDLPLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE295810)

namespace offsets {
struct CHEKLHDLPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86617u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartChallengeLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOngoing_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RedDot_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PassedStarCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE295800u;
    static constexpr ::std::uintptr_t kRva_get_StartChallengeLevel = 0xE295670u;
    static constexpr int kSlot_get_StartChallengeLevel = 4;
    static constexpr ::std::uintptr_t kRva_set_StartChallengeLevel = 0xE295680u;
    static constexpr ::std::uintptr_t kRva_get_IsOngoing = 0xE295690u;
    static constexpr int kSlot_get_IsOngoing = 5;
    static constexpr ::std::uintptr_t kRva_set_IsOngoing = 0xE2956A0u;
    static constexpr ::std::uintptr_t kRva_get_PassedStarCount = 0xE2956B0u;
    static constexpr int kSlot_get_PassedStarCount = 6;
    static constexpr ::std::uintptr_t kRva_set_PassedStarCount = 0xE2956C0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIconPath = 0xE2956D0u;
    static constexpr int kSlot_get_EnemyIconPath = 7;
    static constexpr ::std::uintptr_t kRva_set_EnemyIconPath = 0xE2956E0u;
    static constexpr ::std::uintptr_t kRva_get_RedDot = 0xE2956F0u;
    static constexpr int kSlot_get_RedDot = 8;
    static constexpr ::std::uintptr_t kRva_set_RedDot = 0xE295700u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE295710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE295810u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEKLHDLPLM_TypeDefinitionIndex = 86617u;
#pragma pack(push, 1)
class CHEKLHDLPLM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_StartChallengeLevel_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EnemyIconPath_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsOngoing_k_u_BackingField; // 0x20
    ::Il2CppObject* m_RedDot_k_u_BackingField; // 0x28
    ::Il2CppObject* m_PassedStarCount_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE295800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartChallengeLevel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartChallengeLevel { static constexpr ::std::uintptr_t rva = 0xE295670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StartChallengeLevel"; using Fn = Fn_get_StartChallengeLevel; };
    ::Il2CppObject* get_StartChallengeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_GET_STARTCHALLENGELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_GET_STARTCHALLENGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_StartChallengeLevel() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_StartChallengeLevel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StartChallengeLevel { static constexpr ::std::uintptr_t rva = 0xE295680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartChallengeLevel"; using Fn = Fn_set_StartChallengeLevel; };
    ::System::Void set_StartChallengeLevel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_SET_STARTCHALLENGELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_SET_STARTCHALLENGELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOngoing = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOngoing { static constexpr ::std::uintptr_t rva = 0xE295690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsOngoing"; using Fn = Fn_get_IsOngoing; };
    ::Il2CppObject* get_IsOngoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_GET_ISONGOING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_GET_ISONGOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsOngoing() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsOngoing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsOngoing { static constexpr ::std::uintptr_t rva = 0xE2956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOngoing"; using Fn = Fn_set_IsOngoing; };
    ::System::Void set_IsOngoing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_SET_ISONGOING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_SET_ISONGOING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedStarCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedStarCount { static constexpr ::std::uintptr_t rva = 0xE2956B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PassedStarCount"; using Fn = Fn_get_PassedStarCount; };
    ::Il2CppObject* get_PassedStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_GET_PASSEDSTARCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_GET_PASSEDSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PassedStarCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PassedStarCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PassedStarCount { static constexpr ::std::uintptr_t rva = 0xE2956C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedStarCount"; using Fn = Fn_set_PassedStarCount; };
    ::System::Void set_PassedStarCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_SET_PASSEDSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_SET_PASSEDSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE2956D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EnemyIconPath"; using Fn = Fn_get_EnemyIconPath; };
    ::Il2CppObject* get_EnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_GET_ENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_GET_ENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EnemyIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_EnemyIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE2956E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyIconPath"; using Fn = Fn_set_EnemyIconPath; };
    ::System::Void set_EnemyIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_SET_ENEMYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_SET_ENEMYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDot { static constexpr ::std::uintptr_t rva = 0xE2956F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RedDot"; using Fn = Fn_get_RedDot; };
    ::Il2CppObject* get_RedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_GET_REDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_GET_REDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RedDot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_RedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RedDot { static constexpr ::std::uintptr_t rva = 0xE295700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDot"; using Fn = Fn_set_RedDot; };
    ::System::Void set_RedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_SET_REDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_SET_REDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CHEKLHDLPLM* (*)(::NOEGFGMIMLG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE295710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CHEKLHDLPLM* BPLPBPMEODA(::NOEGFGMIMLG* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHEKLHDLPLM* (*)(::NOEGFGMIMLG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE295810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEKLHDLPLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEKLHDLPLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEKLHDLPLM) == 0x40, "CHEKLHDLPLM size mismatch");
static_assert(offsetof(CHEKLHDLPLM, m_StartChallengeLevel_k_u_BackingField) == 0x10, "CHEKLHDLPLM.m_StartChallengeLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKLHDLPLM, m_EnemyIconPath_k_u_BackingField) == 0x18, "CHEKLHDLPLM.m_EnemyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKLHDLPLM, m_IsOngoing_k_u_BackingField) == 0x20, "CHEKLHDLPLM.m_IsOngoing_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKLHDLPLM, m_RedDot_k_u_BackingField) == 0x28, "CHEKLHDLPLM.m_RedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKLHDLPLM, m_PassedStarCount_k_u_BackingField) == 0x30, "CHEKLHDLPLM.m_PassedStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CHEKLHDLPLM, GFAMGLFOMGI) == 0x38, "CHEKLHDLPLM.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
