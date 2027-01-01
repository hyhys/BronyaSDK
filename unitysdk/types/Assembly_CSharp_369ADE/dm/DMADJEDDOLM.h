#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMADJEDDOLM_IPGNDDNDKLI_OFFSET UNITYSDK_OFFSET(0x11695E50)

namespace offsets {
struct DMADJEDDOLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66674u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IPGNDDNDKLI = 0x11695E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMADJEDDOLM_TypeDefinitionIndex = 66674u;
#pragma pack(push, 1)
class DMADJEDDOLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IPGNDDNDKLI = ::JNECDENNOOB* (*)(::RPG::Client::FateGameStateType, ::OFKKIMABHJD*, const ::MethodInfo*);
    struct Hook_IPGNDDNDKLI { static constexpr ::std::uintptr_t rva = 0x11695E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGNDDNDKLI"; using Fn = Fn_IPGNDDNDKLI; };
    static ::JNECDENNOOB* IPGNDDNDKLI(::RPG::Client::FateGameStateType a1, ::OFKKIMABHJD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMADJEDDOLM_IPGNDDNDKLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNECDENNOOB* (*)(::RPG::Client::FateGameStateType, ::OFKKIMABHJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMADJEDDOLM_IPGNDDNDKLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMADJEDDOLM) == 0x10, "DMADJEDDOLM size mismatch");
UNITYSDK_DIAG_POP
