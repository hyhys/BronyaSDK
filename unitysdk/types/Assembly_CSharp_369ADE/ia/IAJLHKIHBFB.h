#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAJLHKIHBFB_CTOR_OFFSET UNITYSDK_OFFSET(0x17903810)
#define IAJLHKIHBFB_CLEAR_OFFSET UNITYSDK_OFFSET(0x17903760)
#define IAJLHKIHBFB_GET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x179037B0)
#define IAJLHKIHBFB_SET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x179037C0)
#define IAJLHKIHBFB_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x179037D0)
#define IAJLHKIHBFB_SET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x179037E0)
#define IAJLHKIHBFB_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x179037F0)
#define IAJLHKIHBFB_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x17903800)

namespace offsets {
struct IAJLHKIHBFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63009u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelConfigPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerEntity_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17903810u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17903760u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_LevelConfigPath = 0x179037B0u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfigPath = 0x179037C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfig = 0x179037D0u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfig = 0x179037E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0x179037F0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0x17903800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJLHKIHBFB_TypeDefinitionIndex = 63009u;
#pragma pack(push, 1)
class IAJLHKIHBFB : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelConfig* m_LevelConfig_k_u_BackingField; // 0x10
    ::System::String* m_LevelConfigPath_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_OwnerEntity_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17903810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17903760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LevelConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0x179037B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfigPath"; using Fn = Fn_get_LevelConfigPath; };
    ::System::String* get_LevelConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_GET_LEVELCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_GET_LEVELCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0x179037C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfigPath"; using Fn = Fn_set_LevelConfigPath; };
    ::System::Void set_LevelConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_SET_LEVELCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_SET_LEVELCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelConfig = ::RPG::GameCore::LittleGameLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfig { static constexpr ::std::uintptr_t rva = 0x179037D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfig"; using Fn = Fn_get_LevelConfig; };
    ::RPG::GameCore::LittleGameLevelConfig* get_LevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_GET_LEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_GET_LEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*);
    struct Hook_set_LevelConfig { static constexpr ::std::uintptr_t rva = 0x179037E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfig"; using Fn = Fn_set_LevelConfig; };
    ::System::Void set_LevelConfig(::RPG::GameCore::LittleGameLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_SET_LEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_SET_LEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x179037F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0x17903800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLHKIHBFB_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLHKIHBFB_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJLHKIHBFB) == 0x28, "IAJLHKIHBFB size mismatch");
static_assert(offsetof(IAJLHKIHBFB, m_LevelConfig_k_u_BackingField) == 0x10, "IAJLHKIHBFB.m_LevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IAJLHKIHBFB, m_LevelConfigPath_k_u_BackingField) == 0x18, "IAJLHKIHBFB.m_LevelConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IAJLHKIHBFB, m_OwnerEntity_k_u_BackingField) == 0x20, "IAJLHKIHBFB.m_OwnerEntity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
