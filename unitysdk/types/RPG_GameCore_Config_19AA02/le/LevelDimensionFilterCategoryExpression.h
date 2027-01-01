#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionFilterExprListCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionFilterExpression.h"

#define RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F896B90)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F896B40)
#define RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F896BA0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionFilterCategoryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17982u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Operation = 0x10u;
    static constexpr ::std::size_t kField_CategoryList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F896B90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F896B40u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F896BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionFilterCategoryExpression_TypeDefinitionIndex = 17982u;
#pragma pack(push, 1)
class LevelDimensionFilterCategoryExpression : public ::RPG::GameCore::LevelDimensionFilterExpression {
public:
    ::RPG::GameCore::LevelDimensionFilterExprListCompareType Operation; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelDimensionCategory>* CategoryList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F896B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterCategoryExpression**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F896B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterCategoryExpression** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterCategoryExpression**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterCategoryExpression*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F896BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionFilterCategoryExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionFilterCategoryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONFILTERCATEGORYEXPRESSION_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionFilterCategoryExpression) == 0x20, "LevelDimensionFilterCategoryExpression size mismatch");
static_assert(offsetof(LevelDimensionFilterCategoryExpression, Operation) == 0x10, "LevelDimensionFilterCategoryExpression.Operation offset mismatch");
static_assert(offsetof(LevelDimensionFilterCategoryExpression, CategoryList) == 0x18, "LevelDimensionFilterCategoryExpression.CategoryList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
