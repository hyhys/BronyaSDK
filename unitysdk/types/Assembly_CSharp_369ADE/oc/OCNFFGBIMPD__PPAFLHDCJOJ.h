#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCNFFGBIMPD_PPAFLHDCJOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE91750)

namespace offsets {
struct OCNFFGBIMPD__PPAFLHDCJOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::size_t kField_EPHPJCPMOHA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE91750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCNFFGBIMPD__PPAFLHDCJOJ_TypeDefinitionIndex = 75581u;
#pragma pack(push, 1)
class OCNFFGBIMPD__PPAFLHDCJOJ : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
    ::RPG::GameCore::BattleGridFightTeamTraitData* EPHPJCPMOHA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNFFGBIMPD_PPAFLHDCJOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNFFGBIMPD_PPAFLHDCJOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCNFFGBIMPD__PPAFLHDCJOJ) == 0x20, "OCNFFGBIMPD__PPAFLHDCJOJ size mismatch");
static_assert(offsetof(OCNFFGBIMPD__PPAFLHDCJOJ, ANHEGDAFFJC) == 0x10, "OCNFFGBIMPD__PPAFLHDCJOJ.ANHEGDAFFJC offset mismatch");
static_assert(offsetof(OCNFFGBIMPD__PPAFLHDCJOJ, EPHPJCPMOHA) == 0x18, "OCNFFGBIMPD__PPAFLHDCJOJ.EPHPJCPMOHA offset mismatch");
UNITYSDK_DIAG_POP
