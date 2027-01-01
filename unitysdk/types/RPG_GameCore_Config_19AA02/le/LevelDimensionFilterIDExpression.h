#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionFilterExprListCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionFilterExpression.h"

#define RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F897100)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8972C0)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F897110)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionFilterIDExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17981u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Operation = 0x10u;
    static constexpr ::std::size_t kField_DimensionIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F897100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8972C0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F897110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionFilterIDExpression_TypeDefinitionIndex = 17981u;
#pragma pack(push, 1)
class LevelDimensionFilterIDExpression : public ::RPG::GameCore::LevelDimensionFilterExpression {
public:
    ::RPG::GameCore::LevelDimensionFilterExprListCompareType Operation; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* DimensionIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F897100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterIDExpression**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8972C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterIDExpression** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterIDExpression**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterIDExpression*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F897110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterIDExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterIDExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERIDEXPRESSION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionFilterIDExpression) == 0x20, "LevelDimensionFilterIDExpression size mismatch");
static_assert(offsetof(LevelDimensionFilterIDExpression, Operation) == 0x10, "LevelDimensionFilterIDExpression.Operation offset mismatch");
static_assert(offsetof(LevelDimensionFilterIDExpression, DimensionIDList) == 0x18, "LevelDimensionFilterIDExpression.DimensionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
