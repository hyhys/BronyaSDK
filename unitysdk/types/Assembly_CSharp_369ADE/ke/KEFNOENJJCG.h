#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEFNOENJJCG_LOPDPKNMMHN_OFFSET UNITYSDK_OFFSET(0xC2EC760)

namespace offsets {
struct KEFNOENJJCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LOPDPKNMMHN = 0xC2EC760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEFNOENJJCG_TypeDefinitionIndex = 75961u;
#pragma pack(push, 1)
class KEFNOENJJCG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LOPDPKNMMHN = ::EILFKJPMCGL* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LOPDPKNMMHN { static constexpr ::std::uintptr_t rva = 0xC2EC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPDPKNMMHN"; using Fn = Fn_LOPDPKNMMHN; };
    static ::EILFKJPMCGL* LOPDPKNMMHN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEFNOENJJCG_LOPDPKNMMHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILFKJPMCGL* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEFNOENJJCG_LOPDPKNMMHN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEFNOENJJCG) == 0x10, "KEFNOENJJCG size mismatch");
UNITYSDK_DIAG_POP
