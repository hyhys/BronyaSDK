#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERATLASFACESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F629990)
#define RPG_GAMECORE_CHARACTERATLASFACESET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6297E0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterAtlasFaceSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18244u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshName = 0x10u;
    static constexpr ::std::size_t kField_DefaultIndex = 0x18u;
    static constexpr ::std::size_t kField_IndexList = 0x20u;
    static constexpr ::std::size_t kField_EyeBlink = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F629990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6297E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAtlasFaceSet_TypeDefinitionIndex = 18244u;
#pragma pack(push, 1)
class CharacterAtlasFaceSet : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MeshName; // 0x10
    ::System::Int32 DefaultIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Int32>* IndexList; // 0x20
    ::RPG::GameCore::CharacterAtlasFaceEyeBlink* EyeBlink; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F629990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERATLASFACESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERATLASFACESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAtlasFaceSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6297E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterAtlasFaceSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERATLASFACESET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAtlasFaceSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERATLASFACESET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAtlasFaceSet) == 0x30, "CharacterAtlasFaceSet size mismatch");
static_assert(offsetof(CharacterAtlasFaceSet, MeshName) == 0x10, "CharacterAtlasFaceSet.MeshName offset mismatch");
static_assert(offsetof(CharacterAtlasFaceSet, DefaultIndex) == 0x18, "CharacterAtlasFaceSet.DefaultIndex offset mismatch");
static_assert(offsetof(CharacterAtlasFaceSet, IndexList) == 0x20, "CharacterAtlasFaceSet.IndexList offset mismatch");
static_assert(offsetof(CharacterAtlasFaceSet, EyeBlink) == 0x28, "CharacterAtlasFaceSet.EyeBlink offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
