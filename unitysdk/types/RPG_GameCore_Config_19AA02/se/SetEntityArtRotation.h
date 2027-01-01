#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYARTROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB69B40)
#define RPG_GAMECORE_SETENTITYARTROTATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB69B00)
#define RPG_GAMECORE_SETENTITYARTROTATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB69C70)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityArtRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24862u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AngleX = 0x20u;
    static constexpr ::std::size_t kField_AngleY = 0x28u;
    static constexpr ::std::size_t kField_AngleZ = 0x30u;
    static constexpr ::std::size_t kField_Key = 0x38u;
    static constexpr ::std::size_t kField_IsRevert = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB69B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB69B00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB69C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityArtRotation_TypeDefinitionIndex = 24862u;
#pragma pack(push, 1)
class SetEntityArtRotation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* AngleX; // 0x20
    ::RPG::GameCore::DynamicFloat* AngleY; // 0x28
    ::RPG::GameCore::DynamicFloat* AngleZ; // 0x30
    ::System::String* Key; // 0x38
    ::System::Boolean IsRevert; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB69B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYARTROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYARTROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityArtRotation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB69B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityArtRotation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYARTROTATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityArtRotation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYARTROTATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityArtRotation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB69C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityArtRotation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYARTROTATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityArtRotation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYARTROTATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityArtRotation) == 0x48, "SetEntityArtRotation size mismatch");
static_assert(offsetof(SetEntityArtRotation, TargetType) == 0x18, "SetEntityArtRotation.TargetType offset mismatch");
static_assert(offsetof(SetEntityArtRotation, AngleX) == 0x20, "SetEntityArtRotation.AngleX offset mismatch");
static_assert(offsetof(SetEntityArtRotation, AngleY) == 0x28, "SetEntityArtRotation.AngleY offset mismatch");
static_assert(offsetof(SetEntityArtRotation, AngleZ) == 0x30, "SetEntityArtRotation.AngleZ offset mismatch");
static_assert(offsetof(SetEntityArtRotation, Key) == 0x38, "SetEntityArtRotation.Key offset mismatch");
static_assert(offsetof(SetEntityArtRotation, IsRevert) == 0x40, "SetEntityArtRotation.IsRevert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
