#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ho/HoyoTagEvalType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionFilterExpression.h"

#define RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F896FD0)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F897270)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F896FE0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionFilterHoyoTagExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17983u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagEvalType = 0x10u;
    static constexpr ::std::size_t kField_MatchTagContainer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F896FD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F897270u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F896FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionFilterHoyoTagExpression_TypeDefinitionIndex = 17983u;
#pragma pack(push, 1)
class LevelDimensionFilterHoyoTagExpression : public ::RPG::GameCore::LevelDimensionFilterExpression {
public:
    ::RPG::GameCore::HoyoTagEvalType TagEvalType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::HoyoTagContainer* MatchTagContainer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F896FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F897270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F896FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterHoyoTagExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERHOYOTAGEXPRESSION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionFilterHoyoTagExpression) == 0x20, "LevelDimensionFilterHoyoTagExpression size mismatch");
static_assert(offsetof(LevelDimensionFilterHoyoTagExpression, TagEvalType) == 0x10, "LevelDimensionFilterHoyoTagExpression.TagEvalType offset mismatch");
static_assert(offsetof(LevelDimensionFilterHoyoTagExpression, MatchTagContainer) == 0x18, "LevelDimensionFilterHoyoTagExpression.MatchTagContainer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
