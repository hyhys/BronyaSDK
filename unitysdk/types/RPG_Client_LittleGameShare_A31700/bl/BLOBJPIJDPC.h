#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLOBJPIJDPC_ECCEMBIIJPF_OFFSET_2 UNITYSDK_OFFSET(0x1E584C80)

namespace offsets {
struct BLOBJPIJDPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ECCEMBIIJPF_2 = 0x1E584C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOBJPIJDPC_TypeDefinitionIndex = 38599u;
#pragma pack(push, 1)
class BLOBJPIJDPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ECCEMBIIJPF_2 = ::Entitas::IEntity* (*)(::Entitas::IContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECCEMBIIJPF_2 { static constexpr ::std::uintptr_t rva = 0x1E584C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCEMBIIJPF"; using Fn = Fn_ECCEMBIIJPF_2; };
    static ::Entitas::IEntity* ECCEMBIIJPF_2(::Entitas::IContext* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBJPIJDPC_ECCEMBIIJPF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(::Entitas::IContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBJPIJDPC_ECCEMBIIJPF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOBJPIJDPC) == 0x10, "BLOBJPIJDPC size mismatch");
UNITYSDK_DIAG_POP
