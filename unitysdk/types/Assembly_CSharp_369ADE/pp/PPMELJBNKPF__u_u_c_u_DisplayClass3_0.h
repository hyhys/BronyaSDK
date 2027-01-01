#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PPMELJBNKPF__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65229u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multiPathConfig = 0x0u;
    static constexpr ::std::size_t kField_skinIDs = 0x8u;
    static constexpr ::std::size_t kField_specificAvatarID = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPMELJBNKPF__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 65229u;
#pragma pack(push, 1)
struct PPMELJBNKPF__u_u_c_u_DisplayClass3_0 {
    ::Il2CppObject* multiPathConfig; // 0x0
    ::Il2CppDictionary<::RPG::GameCore::AvatarSkinType, ::Il2CppObject*>* skinIDs; // 0x8
    ::System::UInt32 specificAvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPMELJBNKPF__u_u_c_u_DisplayClass3_0) == 0x18, "PPMELJBNKPF__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(PPMELJBNKPF__u_u_c_u_DisplayClass3_0, multiPathConfig) == 0x0, "PPMELJBNKPF__u_u_c_u_DisplayClass3_0.multiPathConfig offset mismatch");
static_assert(offsetof(PPMELJBNKPF__u_u_c_u_DisplayClass3_0, skinIDs) == 0x8, "PPMELJBNKPF__u_u_c_u_DisplayClass3_0.skinIDs offset mismatch");
static_assert(offsetof(PPMELJBNKPF__u_u_c_u_DisplayClass3_0, specificAvatarID) == 0x10, "PPMELJBNKPF__u_u_c_u_DisplayClass3_0.specificAvatarID offset mismatch");
UNITYSDK_DIAG_POP
