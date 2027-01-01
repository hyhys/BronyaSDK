#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleValue.h"

#define RPG_GAMECORE_MARBLEBYVALUEREACH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F900B40)
#define RPG_GAMECORE_MARBLEBYVALUEREACH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F900AF0)
#define RPG_GAMECORE_MARBLEBYVALUEREACH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F900B50)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByValueReach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17666u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x28u;
    static constexpr ::std::size_t kField_IsLoop = 0x2Cu;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_ValueDynamic = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F900B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F900AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F900B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByValueReach_TypeDefinitionIndex = 17666u;
#pragma pack(push, 1)
class MarbleByValueReach : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleValue ValueType; // 0x28
    ::System::Boolean IsLoop; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 Value; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ValueDynamic; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F900B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYVALUEREACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYVALUEREACH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByValueReach**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F900AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByValueReach** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYVALUEREACH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByValueReach**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYVALUEREACH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByValueReach*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F900B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByValueReach* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYVALUEREACH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByValueReach*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYVALUEREACH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByValueReach) == 0x40, "MarbleByValueReach size mismatch");
static_assert(offsetof(MarbleByValueReach, ValueType) == 0x28, "MarbleByValueReach.ValueType offset mismatch");
static_assert(offsetof(MarbleByValueReach, IsLoop) == 0x2C, "MarbleByValueReach.IsLoop offset mismatch");
static_assert(offsetof(MarbleByValueReach, Value) == 0x30, "MarbleByValueReach.Value offset mismatch");
static_assert(offsetof(MarbleByValueReach, ValueDynamic) == 0x38, "MarbleByValueReach.ValueDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
