#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALGMPBLKIGI_IHHFBAKCEHA_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4D650)

namespace offsets {
struct ALGMPBLKIGI__IHHFBAKCEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x10u;
    static constexpr ::std::size_t kField_HLIIPKKCPOM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALGMPBLKIGI__IHHFBAKCEHA_TypeDefinitionIndex = 75110u;
#pragma pack(push, 1)
class ALGMPBLKIGI__IHHFBAKCEHA : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
    ::EANKAFJCEEH* HLIIPKKCPOM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_IHHFBAKCEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_IHHFBAKCEHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALGMPBLKIGI__IHHFBAKCEHA) == 0x20, "ALGMPBLKIGI__IHHFBAKCEHA size mismatch");
static_assert(offsetof(ALGMPBLKIGI__IHHFBAKCEHA, DOLKMGHOGBM) == 0x10, "ALGMPBLKIGI__IHHFBAKCEHA.DOLKMGHOGBM offset mismatch");
static_assert(offsetof(ALGMPBLKIGI__IHHFBAKCEHA, HLIIPKKCPOM) == 0x18, "ALGMPBLKIGI__IHHFBAKCEHA.HLIIPKKCPOM offset mismatch");
UNITYSDK_DIAG_POP
