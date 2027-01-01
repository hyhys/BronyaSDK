#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HJLFGJNMPPC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x307DF10)

namespace offsets {
struct HJLFGJNMPPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74298u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x307DF10u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJLFGJNMPPC_TypeDefinitionIndex = 74298u;
#pragma pack(push, 1)
struct HJLFGJNMPPC {
    ::UnityEngine::Vector3 NNACKOBKFGE; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x307DF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLFGJNMPPC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLFGJNMPPC_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJLFGJNMPPC) == 0xC, "HJLFGJNMPPC size mismatch");
static_assert(offsetof(HJLFGJNMPPC, NNACKOBKFGE) == 0x0, "HJLFGJNMPPC.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
