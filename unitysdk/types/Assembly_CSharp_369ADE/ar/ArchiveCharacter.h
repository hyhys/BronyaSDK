#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveAsset.h"

#define RPGTOOLS_TIMELINE_ARCHIVECHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5E640)
#define RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xFD5E4E0)
#define RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xFD5E550)
#define RPGTOOLS_TIMELINE_ARCHIVECHARACTER_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xFD5E560)
#define RPGTOOLS_TIMELINE_ARCHIVECHARACTER_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xFD5E570)

namespace RPGTools::Timeline {
namespace offsets {
struct ArchiveCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50405u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5E640u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xFD5E4E0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xFD5E550u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xFD5E560u;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xFD5E570u;
    static constexpr int kSlot_ABNMKAPKMGF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveCharacter_TypeDefinitionIndex = 50405u;
#pragma pack(push, 1)
class ArchiveCharacter : public ::RPGTools::Timeline::ArchiveAsset {
public:
    ::System::String* UniqueName; // 0x20
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVECHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVECHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xFD5E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xFD5E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVECHARACTER_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xFD5E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVECHARACTER_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVECHARACTER_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xFD5E570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVECHARACTER_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVECHARACTER_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveCharacter) == 0x30, "ArchiveCharacter size mismatch");
static_assert(offsetof(ArchiveCharacter, UniqueName) == 0x20, "ArchiveCharacter.UniqueName offset mismatch");
static_assert(offsetof(ArchiveCharacter, m_Entity_k_u_BackingField) == 0x28, "ArchiveCharacter.m_Entity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
