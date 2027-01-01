#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNNEBLLJHPC.h"

#define NGJCLIPLBFA_KMAKLLEGBHI_OFFSET UNITYSDK_OFFSET(0xCC2E5A0)

namespace offsets {
struct NGJCLIPLBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KMAKLLEGBHI = 0xCC2E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJCLIPLBFA_TypeDefinitionIndex = 65256u;
#pragma pack(push, 1)
class NGJCLIPLBFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KMAKLLEGBHI = ::RPG::GameCore::IAvatarServantRowWrap* (*)(::LNNEBLLJHPC, const ::MethodInfo*);
    struct Hook_KMAKLLEGBHI { static constexpr ::std::uintptr_t rva = 0xCC2E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAKLLEGBHI"; using Fn = Fn_KMAKLLEGBHI; };
    static ::RPG::GameCore::IAvatarServantRowWrap* KMAKLLEGBHI(::LNNEBLLJHPC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJCLIPLBFA_KMAKLLEGBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarServantRowWrap* (*)(::LNNEBLLJHPC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJCLIPLBFA_KMAKLLEGBHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJCLIPLBFA) == 0x10, "NGJCLIPLBFA size mismatch");
UNITYSDK_DIAG_POP
