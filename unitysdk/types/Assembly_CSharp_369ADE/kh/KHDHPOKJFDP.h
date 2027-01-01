#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleScreenEffectType.h"

#define KHDHPOKJFDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC384F40)

namespace offsets {
struct KHDHPOKJFDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x18u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x24u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC384F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDHPOKJFDP_TypeDefinitionIndex = 57933u;
#pragma pack(push, 1)
class KHDHPOKJFDP : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::System::String* CDEEHGCEOKN; // 0x18
    ::RPG::GameCore::BattleScreenEffectType DLMINHHKKMK; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 NALMBOOCCIN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC384F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDHPOKJFDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDHPOKJFDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDHPOKJFDP) == 0x30, "KHDHPOKJFDP size mismatch");
static_assert(offsetof(KHDHPOKJFDP, GFNAPNFFGPJ) == 0x10, "KHDHPOKJFDP.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(KHDHPOKJFDP, CDEEHGCEOKN) == 0x18, "KHDHPOKJFDP.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(KHDHPOKJFDP, DLMINHHKKMK) == 0x20, "KHDHPOKJFDP.DLMINHHKKMK offset mismatch");
static_assert(offsetof(KHDHPOKJFDP, GNDCCBNILML) == 0x24, "KHDHPOKJFDP.GNDCCBNILML offset mismatch");
static_assert(offsetof(KHDHPOKJFDP, NALMBOOCCIN) == 0x28, "KHDHPOKJFDP.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
