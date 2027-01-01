#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLBNHDEFEHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62160)

namespace offsets {
struct DLBNHDEFEHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44167u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CELBFEDOGKO = 0x10u;
    static constexpr ::std::size_t kField_BIOPPFFJPGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLBNHDEFEHF_TypeDefinitionIndex = 44167u;
#pragma pack(push, 1)
class DLBNHDEFEHF : public ::Il2CppObject {
public:
    ::System::String* CELBFEDOGKO; // 0x10
    ::System::String* BIOPPFFJPGI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBNHDEFEHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBNHDEFEHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLBNHDEFEHF) == 0x20, "DLBNHDEFEHF size mismatch");
static_assert(offsetof(DLBNHDEFEHF, CELBFEDOGKO) == 0x10, "DLBNHDEFEHF.CELBFEDOGKO offset mismatch");
static_assert(offsetof(DLBNHDEFEHF, BIOPPFFJPGI) == 0x18, "DLBNHDEFEHF.BIOPPFFJPGI offset mismatch");
UNITYSDK_DIAG_POP
