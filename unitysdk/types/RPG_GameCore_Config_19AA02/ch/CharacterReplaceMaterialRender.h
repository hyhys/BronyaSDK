#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F637E20)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F637C70)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialRender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18227u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderName = 0x10u;
    static constexpr ::std::size_t kField_MaterialIndexList = 0x18u;
    static constexpr ::std::size_t kField_MaterialPathList = 0x20u;
    static constexpr ::std::size_t kField_PartShow = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F637E20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F637C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialRender_TypeDefinitionIndex = 18227u;
#pragma pack(push, 1)
class CharacterReplaceMaterialRender : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RenderName; // 0x10
    ::Il2CppArray<::System::UInt32>* MaterialIndexList; // 0x18
    ::Il2CppArray<::System::String*>* MaterialPathList; // 0x20
    ::RPG::GameCore::CharacterReplaceMaterialPartShow* PartShow; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F637E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialRender**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F637C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialRender** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialRender**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialRender) == 0x30, "CharacterReplaceMaterialRender size mismatch");
static_assert(offsetof(CharacterReplaceMaterialRender, RenderName) == 0x10, "CharacterReplaceMaterialRender.RenderName offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRender, MaterialIndexList) == 0x18, "CharacterReplaceMaterialRender.MaterialIndexList offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRender, MaterialPathList) == 0x20, "CharacterReplaceMaterialRender.MaterialPathList offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRender, PartShow) == 0x28, "CharacterReplaceMaterialRender.PartShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
