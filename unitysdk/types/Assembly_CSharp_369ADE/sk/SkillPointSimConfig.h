#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillPointSimConfig__PointType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_EDITOR_SKILLPOINTSIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF964330)
#define RPG_EDITOR_SKILLPOINTSIMCONFIG_GET_CONTENTTITLE_OFFSET UNITYSDK_OFFSET(0xF9643A0)

namespace RPG::Editor {
namespace offsets {
struct SkillPointSimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54261u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayoutPosition = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TargLine = 0x20u;
    static constexpr ::std::size_t kField_ContentSkillID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964330u;
    static constexpr ::std::uintptr_t kRva_get_ContentTitle = 0xF9643A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillPointSimConfig_TypeDefinitionIndex = 54261u;
#pragma pack(push, 1)
class SkillPointSimConfig : public ::Il2CppObject {
public:
    using PointType = ::RPG::Editor::SkillPointSimConfig__PointType;
    ::UnityEngine::Vector2Int LayoutPosition; // 0x10
    ::RPG::Editor::SkillPointSimConfig__PointType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* TargLine; // 0x20
    ::System::String* ContentSkillID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTSIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTSIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTitle { static constexpr ::std::uintptr_t rva = 0xF9643A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTitle"; using Fn = Fn_get_ContentTitle; };
    ::System::String* get_ContentTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPOINTSIMCONFIG_GET_CONTENTTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPOINTSIMCONFIG_GET_CONTENTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillPointSimConfig) == 0x30, "SkillPointSimConfig size mismatch");
static_assert(offsetof(SkillPointSimConfig, LayoutPosition) == 0x10, "SkillPointSimConfig.LayoutPosition offset mismatch");
static_assert(offsetof(SkillPointSimConfig, Type) == 0x18, "SkillPointSimConfig.Type offset mismatch");
static_assert(offsetof(SkillPointSimConfig, TargLine) == 0x20, "SkillPointSimConfig.TargLine offset mismatch");
static_assert(offsetof(SkillPointSimConfig, ContentSkillID) == 0x28, "SkillPointSimConfig.ContentSkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
