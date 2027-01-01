#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOEGFGMIMLG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD92F40)
#define NOEGFGMIMLG_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCD92E90)
#define NOEGFGMIMLG_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xCD92EA0)
#define NOEGFGMIMLG_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xCD92EB0)
#define NOEGFGMIMLG_GET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xCD92EC0)
#define NOEGFGMIMLG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD92ED0)

namespace offsets {
struct NOEGFGMIMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86020u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PassedStarCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD92F40u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xCD92E90u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0xCD92EA0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIconPath = 0xCD92EB0u;
    static constexpr ::std::uintptr_t kRva_get_PassedStarCount = 0xCD92EC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD92ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOEGFGMIMLG_TypeDefinitionIndex = 86020u;
#pragma pack(push, 1)
class NOEGFGMIMLG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PassedStarCount_k_u_BackingField; // 0x10
    ::System::String* m_EnemyIconPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x20
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD92F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xCD92E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0xCD92EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xCD92EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyIconPath"; using Fn = Fn_get_EnemyIconPath; };
    ::System::String* get_EnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_GET_ENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_GET_ENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassedStarCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedStarCount { static constexpr ::std::uintptr_t rva = 0xCD92EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedStarCount"; using Fn = Fn_get_PassedStarCount; };
    ::Il2CppObject* get_PassedStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_GET_PASSEDSTARCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_GET_PASSEDSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NOEGFGMIMLG* (*)(::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD92ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NOEGFGMIMLG* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOEGFGMIMLG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOEGFGMIMLG* (*)(::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOEGFGMIMLG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOEGFGMIMLG) == 0x28, "NOEGFGMIMLG size mismatch");
static_assert(offsetof(NOEGFGMIMLG, m_PassedStarCount_k_u_BackingField) == 0x10, "NOEGFGMIMLG.m_PassedStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEGFGMIMLG, m_EnemyIconPath_k_u_BackingField) == 0x18, "NOEGFGMIMLG.m_EnemyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEGFGMIMLG, m_EnemyID_k_u_BackingField) == 0x20, "NOEGFGMIMLG.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(NOEGFGMIMLG, m_LevelID_k_u_BackingField) == 0x24, "NOEGFGMIMLG.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
