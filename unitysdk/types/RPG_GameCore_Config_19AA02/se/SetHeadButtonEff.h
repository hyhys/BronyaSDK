#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETHEADBUTTONEFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6F6C0)
#define RPG_GAMECORE_SETHEADBUTTONEFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6F660)
#define RPG_GAMECORE_SETHEADBUTTONEFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6F700)

namespace RPG::GameCore {
namespace offsets {
struct SetHeadButtonEff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23813u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SelectEffPath = 0x20u;
    static constexpr ::std::size_t kField_NormalEffPath = 0x28u;
    static constexpr ::std::size_t kField_Active = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6F6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6F660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6F700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetHeadButtonEff_TypeDefinitionIndex = 23813u;
#pragma pack(push, 1)
class SetHeadButtonEff : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SelectEffPath; // 0x20
    ::System::String* NormalEffPath; // 0x28
    ::System::Boolean Active; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHEADBUTTONEFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHEADBUTTONEFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHeadButtonEff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetHeadButtonEff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHEADBUTTONEFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHeadButtonEff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHEADBUTTONEFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHeadButtonEff*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetHeadButtonEff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHEADBUTTONEFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHeadButtonEff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHEADBUTTONEFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetHeadButtonEff) == 0x38, "SetHeadButtonEff size mismatch");
static_assert(offsetof(SetHeadButtonEff, TargetType) == 0x18, "SetHeadButtonEff.TargetType offset mismatch");
static_assert(offsetof(SetHeadButtonEff, SelectEffPath) == 0x20, "SetHeadButtonEff.SelectEffPath offset mismatch");
static_assert(offsetof(SetHeadButtonEff, NormalEffPath) == 0x28, "SetHeadButtonEff.NormalEffPath offset mismatch");
static_assert(offsetof(SetHeadButtonEff, Active) == 0x30, "SetHeadButtonEff.Active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
