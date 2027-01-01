#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E72A280)

namespace MessagePack {
namespace offsets {
struct GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E72A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF_TypeDefinitionIndex = 37709u;
#pragma pack(push, 1)
class GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF : public ::Il2CppObject {
public:
    using KCHMLFGBCKE = ::MessagePack::GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E72A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF) == 0x10, "GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
