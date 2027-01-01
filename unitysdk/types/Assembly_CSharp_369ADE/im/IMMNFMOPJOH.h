#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMMNFMOPJOH_JMEOAHJLNNG_OFFSET UNITYSDK_OFFSET(0xBE97D80)

namespace offsets {
struct IMMNFMOPJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JMEOAHJLNNG = 0xBE97D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMMNFMOPJOH_TypeDefinitionIndex = 72987u;
#pragma pack(push, 1)
class IMMNFMOPJOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JMEOAHJLNNG = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JMEOAHJLNNG { static constexpr ::std::uintptr_t rva = 0xBE97D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEOAHJLNNG"; using Fn = Fn_JMEOAHJLNNG; };
    static ::System::Void JMEOAHJLNNG(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMNFMOPJOH_JMEOAHJLNNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMNFMOPJOH_JMEOAHJLNNG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMMNFMOPJOH) == 0x10, "IMMNFMOPJOH size mismatch");
UNITYSDK_DIAG_POP
