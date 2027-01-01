#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleCompare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"

#define RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FD8E0)
#define RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FD880)
#define RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FD8F0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByCompareBuffCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17665u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_BuffSourceType = 0x2Cu;
    static constexpr ::std::size_t kField_BuffId = 0x30u;
    static constexpr ::std::size_t kField_CompareType = 0x34u;
    static constexpr ::std::size_t kField_Value = 0x38u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FD8E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FD880u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FD8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByCompareBuffCount_TypeDefinitionIndex = 17665u;
#pragma pack(push, 1)
class MarbleByCompareBuffCount : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x28
    ::RPG::GameCore::MarbleTarget BuffSourceType; // 0x2C
    ::System::UInt32 BuffId; // 0x30
    ::RPG::GameCore::MarbleCompare CompareType; // 0x34
    ::System::Int32 Value; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* ValueDynamic; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareBuffCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareBuffCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareBuffCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareBuffCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCompareBuffCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCompareBuffCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCOMPAREBUFFCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByCompareBuffCount) == 0x48, "MarbleByCompareBuffCount size mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, TargetType) == 0x28, "MarbleByCompareBuffCount.TargetType offset mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, BuffSourceType) == 0x2C, "MarbleByCompareBuffCount.BuffSourceType offset mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, BuffId) == 0x30, "MarbleByCompareBuffCount.BuffId offset mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, CompareType) == 0x34, "MarbleByCompareBuffCount.CompareType offset mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, Value) == 0x38, "MarbleByCompareBuffCount.Value offset mismatch");
static_assert(offsetof(MarbleByCompareBuffCount, ValueDynamic) == 0x40, "MarbleByCompareBuffCount.ValueDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
