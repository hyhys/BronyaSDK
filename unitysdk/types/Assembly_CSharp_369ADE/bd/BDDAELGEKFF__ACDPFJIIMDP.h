#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHPHMGHKGEN.h"

#define BDDAELGEKFF_ACDPFJIIMDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB23770)

namespace offsets {
struct BDDAELGEKFF__ACDPFJIIMDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOPEGKLDLLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB23770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDAELGEKFF__ACDPFJIIMDP_TypeDefinitionIndex = 51378u;
#pragma pack(push, 1)
class BDDAELGEKFF__ACDPFJIIMDP : public ::JHPHMGHKGEN {
public:
    ::System::Action* EOPEGKLDLLK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB23770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDAELGEKFF_ACDPFJIIMDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDAELGEKFF_ACDPFJIIMDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDAELGEKFF__ACDPFJIIMDP) == 0x20, "BDDAELGEKFF__ACDPFJIIMDP size mismatch");
static_assert(offsetof(BDDAELGEKFF__ACDPFJIIMDP, EOPEGKLDLLK) == 0x18, "BDDAELGEKFF__ACDPFJIIMDP.EOPEGKLDLLK offset mismatch");
UNITYSDK_DIAG_POP
