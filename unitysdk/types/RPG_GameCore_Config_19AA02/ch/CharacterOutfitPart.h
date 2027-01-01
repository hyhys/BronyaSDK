#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTEROUTFITPART_CTOR_OFFSET UNITYSDK_OFFSET(0x1F633E80)
#define RPG_GAMECORE_CHARACTEROUTFITPART_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F633CF0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18270u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderName = 0x10u;
    static constexpr ::std::size_t kField_RenderMeshPath = 0x18u;
    static constexpr ::std::size_t kField_RootBoneRef = 0x20u;
    static constexpr ::std::size_t kField_BoneRefArray = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F633E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F633CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitPart_TypeDefinitionIndex = 18270u;
#pragma pack(push, 1)
class CharacterOutfitPart : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RenderName; // 0x10
    ::System::String* RenderMeshPath; // 0x18
    ::RPG::GameCore::CharacterOutfitPartBoneRef* RootBoneRef; // 0x20
    ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>* BoneRefArray; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F633E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOutfitPart**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F633CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterOutfitPart** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITPART_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterOutfitPart**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITPART_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitPart) == 0x30, "CharacterOutfitPart size mismatch");
static_assert(offsetof(CharacterOutfitPart, RenderName) == 0x10, "CharacterOutfitPart.RenderName offset mismatch");
static_assert(offsetof(CharacterOutfitPart, RenderMeshPath) == 0x18, "CharacterOutfitPart.RenderMeshPath offset mismatch");
static_assert(offsetof(CharacterOutfitPart, RootBoneRef) == 0x20, "CharacterOutfitPart.RootBoneRef offset mismatch");
static_assert(offsetof(CharacterOutfitPart, BoneRefArray) == 0x28, "CharacterOutfitPart.BoneRefArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
