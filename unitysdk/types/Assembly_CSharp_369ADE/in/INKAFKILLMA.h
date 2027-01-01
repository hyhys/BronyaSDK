#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INKAFKILLMA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAEF60)
#define INKAFKILLMA_HGAKLHFPKKF_OFFSET UNITYSDK_OFFSET(0xBEAE750)

namespace offsets {
struct INKAFKILLMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82178u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEAEF60u;
    static constexpr ::std::uintptr_t kRva_HGAKLHFPKKF = 0xBEAE750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INKAFKILLMA_TypeDefinitionIndex = 82178u;
#pragma pack(push, 1)
class INKAFKILLMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEAEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKAFKILLMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKAFKILLMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGAKLHFPKKF = ::JNALBIEDNLH* (*)(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_HGAKLHFPKKF { static constexpr ::std::uintptr_t rva = 0xBEAE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAKLHFPKKF"; using Fn = Fn_HGAKLHFPKKF; };
    static ::JNALBIEDNLH* HGAKLHFPKKF(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKAFKILLMA_HGAKLHFPKKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNALBIEDNLH* (*)(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKAFKILLMA_HGAKLHFPKKF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INKAFKILLMA) == 0x10, "INKAFKILLMA size mismatch");
UNITYSDK_DIAG_POP
