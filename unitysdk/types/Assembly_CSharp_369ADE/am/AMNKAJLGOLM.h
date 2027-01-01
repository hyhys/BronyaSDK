#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMNKAJLGOLM_CAAFLLGKMIO_OFFSET UNITYSDK_OFFSET(0x170A3BD0)

namespace offsets {
struct AMNKAJLGOLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CAAFLLGKMIO = 0x170A3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNKAJLGOLM_TypeDefinitionIndex = 87981u;
#pragma pack(push, 1)
class AMNKAJLGOLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CAAFLLGKMIO = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CAAFLLGKMIO { static constexpr ::std::uintptr_t rva = 0x170A3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAFLLGKMIO"; using Fn = Fn_CAAFLLGKMIO; };
    static ::System::String* CAAFLLGKMIO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNKAJLGOLM_CAAFLLGKMIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNKAJLGOLM_CAAFLLGKMIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNKAJLGOLM) == 0x10, "AMNKAJLGOLM size mismatch");
UNITYSDK_DIAG_POP
