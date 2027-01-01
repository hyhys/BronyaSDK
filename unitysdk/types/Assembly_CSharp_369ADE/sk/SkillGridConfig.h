#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_SKILLGRIDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF964160)
#define RPG_EDITOR_SKILLGRIDCONFIG_GET_UNITPX_OFFSET UNITYSDK_OFFSET(0xF963E00)
#define RPG_EDITOR_SKILLGRIDCONFIG_GET_DIRSPACINGPX_OFFSET UNITYSDK_OFFSET(0xF963EA0)
#define RPG_EDITOR_SKILLGRIDCONFIG_GET_COLS_OFFSET UNITYSDK_OFFSET(0xF963F40)
#define RPG_EDITOR_SKILLGRIDCONFIG_GET_ROWS_OFFSET UNITYSDK_OFFSET(0xF964050)

namespace RPG::Editor {
namespace offsets {
struct SkillGridConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54258u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHorizontalLayout = 0x10u;
    static constexpr ::std::size_t kField_SplitValue = 0x14u;
    static constexpr ::std::size_t kField_RootContent = 0x18u;
    static constexpr ::std::size_t kField_DirSpacing = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964160u;
    static constexpr ::std::uintptr_t kRva_get_UnitPx = 0xF963E00u;
    static constexpr ::std::uintptr_t kRva_get_DirSpacingPx = 0xF963EA0u;
    static constexpr ::std::uintptr_t kRva_get_Cols = 0xF963F40u;
    static constexpr ::std::uintptr_t kRva_get_Rows = 0xF964050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillGridConfig_TypeDefinitionIndex = 54258u;
#pragma pack(push, 1)
class SkillGridConfig : public ::Il2CppObject {
public:
    ::System::Boolean IsHorizontalLayout; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 SplitValue; // 0x14
    ::UnityEngine::RectTransform* RootContent; // 0x18
    ::System::Single DirSpacing; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGRIDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGRIDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitPx = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitPx { static constexpr ::std::uintptr_t rva = 0xF963E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitPx"; using Fn = Fn_get_UnitPx; };
    ::System::Single get_UnitPx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGRIDCONFIG_GET_UNITPX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGRIDCONFIG_GET_UNITPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirSpacingPx = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirSpacingPx { static constexpr ::std::uintptr_t rva = 0xF963EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirSpacingPx"; using Fn = Fn_get_DirSpacingPx; };
    ::UnityEngine::Vector2 get_DirSpacingPx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGRIDCONFIG_GET_DIRSPACINGPX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGRIDCONFIG_GET_DIRSPACINGPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cols = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cols { static constexpr ::std::uintptr_t rva = 0xF963F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cols"; using Fn = Fn_get_Cols; };
    ::System::Int32 get_Cols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGRIDCONFIG_GET_COLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGRIDCONFIG_GET_COLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rows = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rows { static constexpr ::std::uintptr_t rva = 0xF964050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rows"; using Fn = Fn_get_Rows; };
    ::System::Int32 get_Rows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLGRIDCONFIG_GET_ROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLGRIDCONFIG_GET_ROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillGridConfig) == 0x28, "SkillGridConfig size mismatch");
static_assert(offsetof(SkillGridConfig, IsHorizontalLayout) == 0x10, "SkillGridConfig.IsHorizontalLayout offset mismatch");
static_assert(offsetof(SkillGridConfig, SplitValue) == 0x14, "SkillGridConfig.SplitValue offset mismatch");
static_assert(offsetof(SkillGridConfig, RootContent) == 0x18, "SkillGridConfig.RootContent offset mismatch");
static_assert(offsetof(SkillGridConfig, DirSpacing) == 0x20, "SkillGridConfig.DirSpacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
