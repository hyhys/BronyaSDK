#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDONFOEOGBL_ALGCLAHMKEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x244A0)

namespace offsets {
struct MDONFOEOGBL__ALGCLAHMKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77411u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x244A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDONFOEOGBL__ALGCLAHMKEI_TypeDefinitionIndex = 77411u;
#pragma pack(push, 1)
struct MDONFOEOGBL__ALGCLAHMKEI {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x244A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDONFOEOGBL_ALGCLAHMKEI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDONFOEOGBL_ALGCLAHMKEI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDONFOEOGBL__ALGCLAHMKEI) == 0x1, "MDONFOEOGBL__ALGCLAHMKEI size mismatch");
UNITYSDK_DIAG_POP
