#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPNCAGDDHPO.h"

#define HMGOCKOHCCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1785C950)

namespace offsets {
struct HMGOCKOHCCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72507u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1785C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGOCKOHCCE_TypeDefinitionIndex = 72507u;
#pragma pack(push, 1)
class HMGOCKOHCCE : public ::FPNCAGDDHPO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1785C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHHJNCOAIJF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGOCKOHCCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGOCKOHCCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGOCKOHCCE) == 0x90, "HMGOCKOHCCE size mismatch");
UNITYSDK_DIAG_POP
