#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F4930)
#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF9F4910)
#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF9F4920)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillButtonEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59215u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F4930u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xF9F4910u;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xF9F4920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillButtonEffectData_TypeDefinitionIndex = 59215u;
#pragma pack(push, 1)
class AdventureSkillButtonEffectData : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF9F4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xF9F4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillButtonEffectData) == 0x18, "AdventureSkillButtonEffectData size mismatch");
static_assert(offsetof(AdventureSkillButtonEffectData, m_PrefabPath_k_u_BackingField) == 0x10, "AdventureSkillButtonEffectData.m_PrefabPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
