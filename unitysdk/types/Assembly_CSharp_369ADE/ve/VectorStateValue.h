#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateValueEntry.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_VECTORSTATEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8EF9D0)

namespace RPG::Client {
namespace offsets {
struct VectorStateValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74201u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_V = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8EF9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VectorStateValue_TypeDefinitionIndex = 74201u;
#pragma pack(push, 1)
class VectorStateValue : public ::RPG::Client::StateValueEntry {
public:
    ::UnityEngine::Vector4 V; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8EF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VECTORSTATEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VECTORSTATEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VectorStateValue) == 0x38, "VectorStateValue size mismatch");
static_assert(offsetof(VectorStateValue, V) == 0x28, "VectorStateValue.V offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
