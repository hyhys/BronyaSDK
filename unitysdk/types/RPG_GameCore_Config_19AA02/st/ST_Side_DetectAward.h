#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_DETECTAWARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3C450)
#define RPG_GAMECORE_ST_SIDE_DETECTAWARD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3C3E0)
#define RPG_GAMECORE_ST_SIDE_DETECTAWARD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3C4A0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_DetectAward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21108u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DetectRadius = 0x18u;
    static constexpr ::std::size_t kField_DetectAiEvent = 0x20u;
    static constexpr ::std::size_t kField_VariableOnFindTrotter = 0x28u;
    static constexpr ::std::size_t kField_VariableOnFindTreature = 0x30u;
    static constexpr ::std::size_t kField_SampleRadiusOverride = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3C450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3C3E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3C4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_DetectAward_TypeDefinitionIndex = 21108u;
#pragma pack(push, 1)
class ST_Side_DetectAward : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single DetectRadius; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* DetectAiEvent; // 0x20
    ::System::String* VariableOnFindTrotter; // 0x28
    ::System::String* VariableOnFindTreature; // 0x30
    ::System::Single SampleRadiusOverride; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_DETECTAWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_DETECTAWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_DetectAward**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_DetectAward** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_DETECTAWARD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_DetectAward**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_DETECTAWARD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_DetectAward*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_DetectAward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_DETECTAWARD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_DetectAward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_DETECTAWARD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_DetectAward) == 0x40, "ST_Side_DetectAward size mismatch");
static_assert(offsetof(ST_Side_DetectAward, DetectRadius) == 0x18, "ST_Side_DetectAward.DetectRadius offset mismatch");
static_assert(offsetof(ST_Side_DetectAward, DetectAiEvent) == 0x20, "ST_Side_DetectAward.DetectAiEvent offset mismatch");
static_assert(offsetof(ST_Side_DetectAward, VariableOnFindTrotter) == 0x28, "ST_Side_DetectAward.VariableOnFindTrotter offset mismatch");
static_assert(offsetof(ST_Side_DetectAward, VariableOnFindTreature) == 0x30, "ST_Side_DetectAward.VariableOnFindTreature offset mismatch");
static_assert(offsetof(ST_Side_DetectAward, SampleRadiusOverride) == 0x38, "ST_Side_DetectAward.SampleRadiusOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
