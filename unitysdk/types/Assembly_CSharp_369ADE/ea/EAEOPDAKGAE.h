#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAEOPDAKGAE_ILLKOBGDEHE_OFFSET UNITYSDK_OFFSET(0x14B01CB0)

namespace offsets {
struct EAEOPDAKGAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ILLKOBGDEHE = 0x14B01CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAEOPDAKGAE_TypeDefinitionIndex = 60134u;
#pragma pack(push, 1)
class EAEOPDAKGAE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ILLKOBGDEHE = ::System::Void (*)(::JBFFCBPMKEF*, ::JBFFCBPMKEF*, const ::MethodInfo*);
    struct Hook_ILLKOBGDEHE { static constexpr ::std::uintptr_t rva = 0x14B01CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLKOBGDEHE"; using Fn = Fn_ILLKOBGDEHE; };
    static ::System::Void ILLKOBGDEHE(::JBFFCBPMKEF* a1, ::JBFFCBPMKEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEOPDAKGAE_ILLKOBGDEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JBFFCBPMKEF*, ::JBFFCBPMKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEOPDAKGAE_ILLKOBGDEHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAEOPDAKGAE) == 0x10, "EAEOPDAKGAE size mismatch");
UNITYSDK_DIAG_POP
