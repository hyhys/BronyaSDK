#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86CD0)
#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FINDFLOAT_OFFSET UNITYSDK_OFFSET(0xEC86BD0)

namespace RPG::Client {
namespace offsets {
struct MonoValueEvaluateConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatEvaluators = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC86CD0u;
    static constexpr ::std::uintptr_t kRva_FindFloat = 0xEC86BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoValueEvaluateConfigure_TypeDefinitionIndex = 71773u;
#pragma pack(push, 1)
class MonoValueEvaluateConfigure : public ::UnityEngine::MonoBehaviour {
public:
    using FloatEvaluator_Normal = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator_Normal;
    using FloatEvaluator_PingPong = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator_PingPong;
    using FloatEvaluator_Loop = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator_Loop;
    using FloatEvaluator_Wave = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator_Wave;
    using Evaluator = ::RPG::Client::MonoValueEvaluateConfigure__Evaluator;
    using FloatEvaluator = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator;
    ::Il2CppArray<::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*>* FloatEvaluators; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC86CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindFloat = ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFloat { static constexpr ::std::uintptr_t rva = 0xEC86BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFloat"; using Fn = Fn_FindFloat; };
    ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* FindFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FINDFLOAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FINDFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoValueEvaluateConfigure) == 0x20, "MonoValueEvaluateConfigure size mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure, FloatEvaluators) == 0x18, "MonoValueEvaluateConfigure.FloatEvaluators offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
