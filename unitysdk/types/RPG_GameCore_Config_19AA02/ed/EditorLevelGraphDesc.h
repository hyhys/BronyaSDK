#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_EDITORLEVELGRAPHDESC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F700FC0)
#define RPG_GAMECORE_EDITORLEVELGRAPHDESC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F700E90)

namespace RPG::GameCore {
namespace offsets {
struct EditorLevelGraphDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_Comment = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F700FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F700E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorLevelGraphDesc_TypeDefinitionIndex = 18349u;
#pragma pack(push, 1)
class EditorLevelGraphDesc : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Path; // 0x10
    ::System::String* Comment; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F700FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EDITORLEVELGRAPHDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EDITORLEVELGRAPHDESC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EditorLevelGraphDesc**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F700E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EditorLevelGraphDesc** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EDITORLEVELGRAPHDESC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EditorLevelGraphDesc**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EDITORLEVELGRAPHDESC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorLevelGraphDesc) == 0x20, "EditorLevelGraphDesc size mismatch");
static_assert(offsetof(EditorLevelGraphDesc, Path) == 0x10, "EditorLevelGraphDesc.Path offset mismatch");
static_assert(offsetof(EditorLevelGraphDesc, Comment) == 0x18, "EditorLevelGraphDesc.Comment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
