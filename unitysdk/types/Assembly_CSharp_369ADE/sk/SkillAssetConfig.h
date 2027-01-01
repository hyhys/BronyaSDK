#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_SKILLASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF963D60)
#define RPG_EDITOR_SKILLASSETCONFIG_IHEPDJJJOBA_OFFSET UNITYSDK_OFFSET(0xF963420)
#define RPG_EDITOR_SKILLASSETCONFIG_NCLDGKBDNHM_OFFSET UNITYSDK_OFFSET(0xF963530)
#define RPG_EDITOR_SKILLASSETCONFIG_HPHIBKHKKBL_OFFSET UNITYSDK_OFFSET(0xF963C60)

namespace RPG::Editor {
namespace offsets {
struct SkillAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54252u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillPointAssetConfig = 0x10u;
    static constexpr ::std::size_t kField_SkillLineAssetConfig = 0x18u;
    static constexpr ::std::size_t kField_SkillDecoAssetConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF963D60u;
    static constexpr ::std::uintptr_t kRva_IHEPDJJJOBA = 0xF963420u;
    static constexpr ::std::uintptr_t kRva_NCLDGKBDNHM = 0xF963530u;
    static constexpr ::std::uintptr_t kRva_HPHIBKHKKBL = 0xF963C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillAssetConfig_TypeDefinitionIndex = 54252u;
#pragma pack(push, 1)
class SkillAssetConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Editor::SkillPointAssetConfig*>* SkillPointAssetConfig; // 0x10
    ::Il2CppList<::RPG::Editor::SkillLineAssetConfig*>* SkillLineAssetConfig; // 0x18
    ::Il2CppList<::RPG::Editor::SkillDecoAssetConfig*>* SkillDecoAssetConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF963D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEPDJJJOBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHEPDJJJOBA { static constexpr ::std::uintptr_t rva = 0xF963420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEPDJJJOBA"; using Fn = Fn_IHEPDJJJOBA; };
    ::System::Void IHEPDJJJOBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLASSETCONFIG_IHEPDJJJOBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLASSETCONFIG_IHEPDJJJOBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLDGKBDNHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCLDGKBDNHM { static constexpr ::std::uintptr_t rva = 0xF963530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCLDGKBDNHM"; using Fn = Fn_NCLDGKBDNHM; };
    ::System::Void NCLDGKBDNHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLASSETCONFIG_NCLDGKBDNHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLASSETCONFIG_NCLDGKBDNHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPHIBKHKKBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPHIBKHKKBL { static constexpr ::std::uintptr_t rva = 0xF963C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHIBKHKKBL"; using Fn = Fn_HPHIBKHKKBL; };
    ::System::Void HPHIBKHKKBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLASSETCONFIG_HPHIBKHKKBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLASSETCONFIG_HPHIBKHKKBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillAssetConfig) == 0x28, "SkillAssetConfig size mismatch");
static_assert(offsetof(SkillAssetConfig, SkillPointAssetConfig) == 0x10, "SkillAssetConfig.SkillPointAssetConfig offset mismatch");
static_assert(offsetof(SkillAssetConfig, SkillLineAssetConfig) == 0x18, "SkillAssetConfig.SkillLineAssetConfig offset mismatch");
static_assert(offsetof(SkillAssetConfig, SkillDecoAssetConfig) == 0x20, "SkillAssetConfig.SkillDecoAssetConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
