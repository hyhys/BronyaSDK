#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOJDNFNJLMP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9B980)

namespace offsets {
struct NOJDNFNJLMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64529u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLGMOEDGOEB = 0x10u;
    static constexpr ::std::size_t kField_AHJAKPGEIKH = 0x18u;
    static constexpr ::std::size_t kField_PPBCGLJNFBL = 0x20u;
    static constexpr ::std::size_t kField_LAJOJDBILNI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOJDNFNJLMP_TypeDefinitionIndex = 64529u;
#pragma pack(push, 1)
class NOJDNFNJLMP : public ::Il2CppObject {
public:
    ::RPG::Client::ActivitySwordTrainingExamData* JLGMOEDGOEB; // 0x10
    ::KMFDPCOPGGC* AHJAKPGEIKH; // 0x18
    ::OAAPOLANADH* PPBCGLJNFBL; // 0x20
    ::System::Boolean LAJOJDBILNI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOJDNFNJLMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOJDNFNJLMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOJDNFNJLMP) == 0x30, "NOJDNFNJLMP size mismatch");
static_assert(offsetof(NOJDNFNJLMP, JLGMOEDGOEB) == 0x10, "NOJDNFNJLMP.JLGMOEDGOEB offset mismatch");
static_assert(offsetof(NOJDNFNJLMP, AHJAKPGEIKH) == 0x18, "NOJDNFNJLMP.AHJAKPGEIKH offset mismatch");
static_assert(offsetof(NOJDNFNJLMP, PPBCGLJNFBL) == 0x20, "NOJDNFNJLMP.PPBCGLJNFBL offset mismatch");
static_assert(offsetof(NOJDNFNJLMP, LAJOJDBILNI) == 0x28, "NOJDNFNJLMP.LAJOJDBILNI offset mismatch");
UNITYSDK_DIAG_POP
