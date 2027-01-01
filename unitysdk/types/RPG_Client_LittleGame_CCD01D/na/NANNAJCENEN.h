#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NANNAJCENEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9474B0)

namespace offsets {
struct NANNAJCENEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45499u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBKPJEGPOK = 0x10u;
    static constexpr ::std::size_t kField_CAHCLIMGPFF = 0x18u;
    static constexpr ::std::size_t kField_CKDKOONONCG = 0x20u;
    static constexpr ::std::size_t kField_PIELBNECIIN = 0x28u;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x30u;
    static constexpr ::std::size_t kField_JDLCDAKNJKH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9474B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NANNAJCENEN_TypeDefinitionIndex = 45499u;
#pragma pack(push, 1)
class NANNAJCENEN : public ::Il2CppObject {
public:
    ::System::String* OIBKPJEGPOK; // 0x10
    ::BAMPJJAPJJG* CAHCLIMGPFF; // 0x18
    ::UnityEngine::Animator* CKDKOONONCG; // 0x20
    ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>* PIELBNECIIN; // 0x28
    ::System::Single HMBJNEIEIJK; // 0x30
    ::System::Single JDLCDAKNJKH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9474B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANNAJCENEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANNAJCENEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NANNAJCENEN) == 0x38, "NANNAJCENEN size mismatch");
static_assert(offsetof(NANNAJCENEN, OIBKPJEGPOK) == 0x10, "NANNAJCENEN.OIBKPJEGPOK offset mismatch");
static_assert(offsetof(NANNAJCENEN, CAHCLIMGPFF) == 0x18, "NANNAJCENEN.CAHCLIMGPFF offset mismatch");
static_assert(offsetof(NANNAJCENEN, CKDKOONONCG) == 0x20, "NANNAJCENEN.CKDKOONONCG offset mismatch");
static_assert(offsetof(NANNAJCENEN, PIELBNECIIN) == 0x28, "NANNAJCENEN.PIELBNECIIN offset mismatch");
static_assert(offsetof(NANNAJCENEN, HMBJNEIEIJK) == 0x30, "NANNAJCENEN.HMBJNEIEIJK offset mismatch");
static_assert(offsetof(NANNAJCENEN, JDLCDAKNJKH) == 0x34, "NANNAJCENEN.JDLCDAKNJKH offset mismatch");
UNITYSDK_DIAG_POP
