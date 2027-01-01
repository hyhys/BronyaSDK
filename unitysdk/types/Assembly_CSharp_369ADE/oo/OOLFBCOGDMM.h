#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOLFBCOGDMM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x30660)

namespace offsets {
struct OOLFBCOGDMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPAJJCGFAKP = 0x0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x30660u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOLFBCOGDMM_TypeDefinitionIndex = 74283u;
#pragma pack(push, 1)
struct OOLFBCOGDMM {
    ::System::Int32 MPAJJCGFAKP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x30660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLFBCOGDMM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLFBCOGDMM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOLFBCOGDMM) == 0x4, "OOLFBCOGDMM size mismatch");
static_assert(offsetof(OOLFBCOGDMM, MPAJJCGFAKP) == 0x0, "OOLFBCOGDMM.MPAJJCGFAKP offset mismatch");
UNITYSDK_DIAG_POP
