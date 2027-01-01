#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGCAJLNLEJB_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xC092860)

namespace offsets {
struct JGCAJLNLEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xC092860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGCAJLNLEJB_TypeDefinitionIndex = 60127u;
#pragma pack(push, 1)
class JGCAJLNLEJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NBHCPBBGAKA = ::RPG::GameCore::AIDecisionGroup* (*)(::RPG::GameCore::AIDecisionGroup*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xC092860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    static ::RPG::GameCore::AIDecisionGroup* NBHCPBBGAKA(::RPG::GameCore::AIDecisionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCAJLNLEJB_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIDecisionGroup* (*)(::RPG::GameCore::AIDecisionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCAJLNLEJB_NBHCPBBGAKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGCAJLNLEJB) == 0x10, "JGCAJLNLEJB size mismatch");
UNITYSDK_DIAG_POP
