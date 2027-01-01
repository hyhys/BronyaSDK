#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EBD20)
#define RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8EBCF0)
#define RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8EBD30)

namespace RPG::GameCore {
namespace offsets {
struct MakeCharacterHUDVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Visible = 0x20u;
    static constexpr ::std::size_t kField_IndependentControl = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EBD20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8EBCF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8EBD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MakeCharacterHUDVisible_TypeDefinitionIndex = 23889u;
#pragma pack(push, 1)
class MakeCharacterHUDVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Visible; // 0x20
    ::System::Boolean IndependentControl; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MakeCharacterHUDVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8EBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MakeCharacterHUDVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MakeCharacterHUDVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MakeCharacterHUDVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8EBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MakeCharacterHUDVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MakeCharacterHUDVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAKECHARACTERHUDVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MakeCharacterHUDVisible) == 0x28, "MakeCharacterHUDVisible size mismatch");
static_assert(offsetof(MakeCharacterHUDVisible, TargetType) == 0x18, "MakeCharacterHUDVisible.TargetType offset mismatch");
static_assert(offsetof(MakeCharacterHUDVisible, Visible) == 0x20, "MakeCharacterHUDVisible.Visible offset mismatch");
static_assert(offsetof(MakeCharacterHUDVisible, IndependentControl) == 0x21, "MakeCharacterHUDVisible.IndependentControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
