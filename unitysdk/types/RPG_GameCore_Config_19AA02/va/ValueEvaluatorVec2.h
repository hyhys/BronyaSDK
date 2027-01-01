#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VALUEEVALUATORVEC2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD48DA0)
#define RPG_GAMECORE_VALUEEVALUATORVEC2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD48CC0)

namespace RPG::GameCore {
namespace offsets {
struct ValueEvaluatorVec2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD48DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD48CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueEvaluatorVec2_TypeDefinitionIndex = 25147u;
#pragma pack(push, 1)
class ValueEvaluatorVec2 : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* x; // 0x10
    ::RPG::GameCore::ValueEvaluatorConfig* y; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD48DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORVEC2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORVEC2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorVec2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD48CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ValueEvaluatorVec2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORVEC2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorVec2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORVEC2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueEvaluatorVec2) == 0x20, "ValueEvaluatorVec2 size mismatch");
static_assert(offsetof(ValueEvaluatorVec2, x) == 0x10, "ValueEvaluatorVec2.x offset mismatch");
static_assert(offsetof(ValueEvaluatorVec2, y) == 0x18, "ValueEvaluatorVec2.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
