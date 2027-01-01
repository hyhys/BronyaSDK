#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FHBHJAHCJHN_CTOR_OFFSET UNITYSDK_OFFSET(0x171C0FB0)

namespace offsets {
struct FHBHJAHCJHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x10u;
    static constexpr ::std::size_t kField_FIDKNPMCIMM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C0FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHBHJAHCJHN_TypeDefinitionIndex = 56504u;
#pragma pack(push, 1)
class FHBHJAHCJHN : public ::Il2CppObject {
public:
    ::System::String* CIDCEJCGOGB; // 0x10
    ::RPG::GameCore::FixPoint FIDKNPMCIMM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBHJAHCJHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBHJAHCJHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHBHJAHCJHN) == 0x20, "FHBHJAHCJHN size mismatch");
static_assert(offsetof(FHBHJAHCJHN, CIDCEJCGOGB) == 0x10, "FHBHJAHCJHN.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(FHBHJAHCJHN, FIDKNPMCIMM) == 0x18, "FHBHJAHCJHN.FIDKNPMCIMM offset mismatch");
UNITYSDK_DIAG_POP
