#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELECTRICCHAINV2_CONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DA0C0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Constraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DA0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Constraint_TypeDefinitionIndex = 76958u;
#pragma pack(push, 1)
class Constraint : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_CONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_CONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Constraint) == 0x10, "Constraint size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
