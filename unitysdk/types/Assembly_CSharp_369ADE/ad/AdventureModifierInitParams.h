#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF9E6920)
#define RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9E6930)
#define RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0xF9E6890)

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifierInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56707u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseInitParams = 0x10u;
    static constexpr ::std::size_t kField_InitLvl = 0x18u;
    static constexpr ::std::size_t kField_SkillSeqID = 0x1Cu;
    static constexpr ::std::size_t kField_OverrideLifeTime = 0x20u;
    static constexpr ::std::size_t kField_IsBuffCreate = 0x28u;
    static constexpr ::std::size_t kField_IsServerSync = 0x29u;
    static constexpr ::std::size_t kField_IsClientOnly = 0x2Au;
    static constexpr ::std::uint32_t kStatic_s_Empty = 0x55A40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9E6920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9E6930u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF9E6890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifierInitParams_TypeDefinitionIndex = 56707u;
#pragma pack(push, 1)
class AdventureModifierInitParams : public ::Il2CppObject {
public:
    ::PGJINBJDAHN* BaseInitParams; // 0x10
    ::System::UInt32 InitLvl; // 0x18
    ::System::UInt32 SkillSeqID; // 0x1C
    ::std::uint8_t OverrideLifeTime[0x8]; // 0x20 (opaque: System.Nullable<System.Single>)
    ::System::Boolean IsBuffCreate; // 0x28
    ::System::Boolean IsServerSync; // 0x29
    ::System::Boolean IsClientOnly; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AdventureModifierInitParams** StaticGet_s_Empty() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureModifierInitParams**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModifierInitParams_TypeDefinitionIndex, 0x55A40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9E6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9E6930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::RPG::GameCore::AdventureModifierInitParams* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF9E6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::GameCore::AdventureModifierInitParams* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInitParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINITPARAMS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifierInitParams) == 0x30, "AdventureModifierInitParams size mismatch");
static_assert(offsetof(AdventureModifierInitParams, BaseInitParams) == 0x10, "AdventureModifierInitParams.BaseInitParams offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, InitLvl) == 0x18, "AdventureModifierInitParams.InitLvl offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, SkillSeqID) == 0x1C, "AdventureModifierInitParams.SkillSeqID offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, OverrideLifeTime) == 0x20, "AdventureModifierInitParams.OverrideLifeTime offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, IsBuffCreate) == 0x28, "AdventureModifierInitParams.IsBuffCreate offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, IsServerSync) == 0x29, "AdventureModifierInitParams.IsServerSync offset mismatch");
static_assert(offsetof(AdventureModifierInitParams, IsClientOnly) == 0x2A, "AdventureModifierInitParams.IsClientOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
