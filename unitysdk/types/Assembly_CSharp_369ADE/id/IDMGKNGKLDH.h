#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDMGKNGKLDH_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0x30800B0)

namespace offsets {
struct IDMGKNGKLDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIFBJDKMKDL = 0x0u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x10u;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0x30800B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDMGKNGKLDH_TypeDefinitionIndex = 59276u;
#pragma pack(push, 1)
struct IDMGKNGKLDH {
    ::std::uint8_t BIFBJDKMKDL[0x10]; // 0x0 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t PAIECOBACKB[0x8]; // 0x10 (opaque: System.Nullable<RPG.GameCore.AttackDamageType>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0x30800B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::IDMGKNGKLDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMGKNGKLDH_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMGKNGKLDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMGKNGKLDH_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDMGKNGKLDH) == 0x18, "IDMGKNGKLDH size mismatch");
static_assert(offsetof(IDMGKNGKLDH, BIFBJDKMKDL) == 0x0, "IDMGKNGKLDH.BIFBJDKMKDL offset mismatch");
static_assert(offsetof(IDMGKNGKLDH, PAIECOBACKB) == 0x10, "IDMGKNGKLDH.PAIECOBACKB offset mismatch");
UNITYSDK_DIAG_POP
