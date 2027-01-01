#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB53D40)
#define RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB53D10)
#define RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB53D50)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterEffectMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24267u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_PropertyName = 0x20u;
    static constexpr ::std::size_t kField_FloatValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB53D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB53D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB53D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterEffectMaterialBlock_TypeDefinitionIndex = 24267u;
#pragma pack(push, 1)
class SetCharacterEffectMaterialBlock : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueName; // 0x18
    ::System::String* PropertyName; // 0x20
    ::System::Single FloatValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB53D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterEffectMaterialBlock**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB53D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterEffectMaterialBlock** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterEffectMaterialBlock**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterEffectMaterialBlock*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB53D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterEffectMaterialBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterEffectMaterialBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTEREFFECTMATERIALBLOCK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterEffectMaterialBlock) == 0x30, "SetCharacterEffectMaterialBlock size mismatch");
static_assert(offsetof(SetCharacterEffectMaterialBlock, UniqueName) == 0x18, "SetCharacterEffectMaterialBlock.UniqueName offset mismatch");
static_assert(offsetof(SetCharacterEffectMaterialBlock, PropertyName) == 0x20, "SetCharacterEffectMaterialBlock.PropertyName offset mismatch");
static_assert(offsetof(SetCharacterEffectMaterialBlock, FloatValue) == 0x28, "SetCharacterEffectMaterialBlock.FloatValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
