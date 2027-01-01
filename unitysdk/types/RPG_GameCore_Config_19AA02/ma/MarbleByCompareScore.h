#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleCompare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"

#define RPG_GAMECORE_MARBLEBYCOMPARESCORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FDCB0)
#define RPG_GAMECORE_MARBLEBYCOMPARESCORE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FDC60)
#define RPG_GAMECORE_MARBLEBYCOMPARESCORE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FDCC0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByCompareScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17677u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionScore = 0x28u;
    static constexpr ::std::size_t kField_RoundScore = 0x29u;
    static constexpr ::std::size_t kField_CompareType = 0x2Cu;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FDCB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FDC60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FDCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByCompareScore_TypeDefinitionIndex = 17677u;
#pragma pack(push, 1)
class MarbleByCompareScore : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::System::Boolean ActionScore; // 0x28
    ::System::Boolean RoundScore; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::GameCore::MarbleCompare CompareType; // 0x2C
    ::System::Int32 Value; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ValueDynamic; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPARESCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPARESCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareScore**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareScore** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPARESCORE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareScore**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPARESCORE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareScore*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareScore* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPARESCORE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareScore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPARESCORE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByCompareScore) == 0x40, "MarbleByCompareScore size mismatch");
static_assert(offsetof(MarbleByCompareScore, ActionScore) == 0x28, "MarbleByCompareScore.ActionScore offset mismatch");
static_assert(offsetof(MarbleByCompareScore, RoundScore) == 0x29, "MarbleByCompareScore.RoundScore offset mismatch");
static_assert(offsetof(MarbleByCompareScore, CompareType) == 0x2C, "MarbleByCompareScore.CompareType offset mismatch");
static_assert(offsetof(MarbleByCompareScore, Value) == 0x30, "MarbleByCompareScore.Value offset mismatch");
static_assert(offsetof(MarbleByCompareScore, ValueDynamic) == 0x38, "MarbleByCompareScore.ValueDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
