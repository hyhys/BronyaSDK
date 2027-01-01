#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPNGKICCHIC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC83A320)

namespace offsets {
struct LPNGKICCHIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC83A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPNGKICCHIC_TypeDefinitionIndex = 70303u;
#pragma pack(push, 1)
class LPNGKICCHIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKKFFCBJOKM = ::System::Boolean (*)(::DPEGLPPPAJJ*, ::LEFAKCMDGNB*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC83A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    static ::System::Boolean HKKFFCBJOKM(::DPEGLPPPAJJ* a1, ::LEFAKCMDGNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNGKICCHIC_HKKFFCBJOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DPEGLPPPAJJ*, ::LEFAKCMDGNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNGKICCHIC_HKKFFCBJOKM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPNGKICCHIC) == 0x10, "LPNGKICCHIC size mismatch");
UNITYSDK_DIAG_POP
