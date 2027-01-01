#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APIPPAOIBKB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x307CE80)

namespace offsets {
struct APIPPAOIBKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGBJGMMADP = 0x0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x307CE80u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APIPPAOIBKB_TypeDefinitionIndex = 74291u;
#pragma pack(push, 1)
struct APIPPAOIBKB {
    ::System::Int32 BPGBJGMMADP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x307CE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIPPAOIBKB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIPPAOIBKB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APIPPAOIBKB) == 0x4, "APIPPAOIBKB size mismatch");
static_assert(offsetof(APIPPAOIBKB, BPGBJGMMADP) == 0x0, "APIPPAOIBKB.BPGBJGMMADP offset mismatch");
UNITYSDK_DIAG_POP
