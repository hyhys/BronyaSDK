#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateValueEntry.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMSTATEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7755D0)

namespace RPG::Client {
namespace offsets {
struct TransformStateValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74202u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_P = 0x28u;
    static constexpr ::std::size_t kField_R = 0x34u;
    static constexpr ::std::size_t kField_S = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7755D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformStateValue_TypeDefinitionIndex = 74202u;
#pragma pack(push, 1)
class TransformStateValue : public ::RPG::Client::StateValueEntry {
public:
    ::UnityEngine::Vector3 P; // 0x28
    ::UnityEngine::Quaternion R; // 0x34
    ::UnityEngine::Vector3 S; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7755D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMSTATEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMSTATEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformStateValue) == 0x50, "TransformStateValue size mismatch");
static_assert(offsetof(TransformStateValue, P) == 0x28, "TransformStateValue.P offset mismatch");
static_assert(offsetof(TransformStateValue, R) == 0x34, "TransformStateValue.R offset mismatch");
static_assert(offsetof(TransformStateValue, S) == 0x44, "TransformStateValue.S offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
