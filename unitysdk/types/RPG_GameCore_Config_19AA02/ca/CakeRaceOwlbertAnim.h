#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceOwlbertAnimType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEOWLBERTANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F612870)
#define RPG_GAMECORE_CAKERACEOWLBERTANIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F612680)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceOwlbertAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19151u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_InAnimName = 0x18u;
    static constexpr ::std::size_t kField_LoopAnimName = 0x20u;
    static constexpr ::std::size_t kField_OutAnimName = 0x28u;
    static constexpr ::std::size_t kField_SingleAnimName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F612870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F612680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceOwlbertAnim_TypeDefinitionIndex = 19151u;
#pragma pack(push, 1)
class CakeRaceOwlbertAnim : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceOwlbertAnimType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* InAnimName; // 0x18
    ::System::String* LoopAnimName; // 0x20
    ::System::String* OutAnimName; // 0x28
    ::System::String* SingleAnimName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F612870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEOWLBERTANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEOWLBERTANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceOwlbertAnim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F612680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceOwlbertAnim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEOWLBERTANIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceOwlbertAnim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEOWLBERTANIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceOwlbertAnim) == 0x38, "CakeRaceOwlbertAnim size mismatch");
static_assert(offsetof(CakeRaceOwlbertAnim, Type) == 0x10, "CakeRaceOwlbertAnim.Type offset mismatch");
static_assert(offsetof(CakeRaceOwlbertAnim, InAnimName) == 0x18, "CakeRaceOwlbertAnim.InAnimName offset mismatch");
static_assert(offsetof(CakeRaceOwlbertAnim, LoopAnimName) == 0x20, "CakeRaceOwlbertAnim.LoopAnimName offset mismatch");
static_assert(offsetof(CakeRaceOwlbertAnim, OutAnimName) == 0x28, "CakeRaceOwlbertAnim.OutAnimName offset mismatch");
static_assert(offsetof(CakeRaceOwlbertAnim, SingleAnimName) == 0x30, "CakeRaceOwlbertAnim.SingleAnimName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
