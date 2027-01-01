#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/of/OFFCBOJNNJF.h"

#define ODPGEKCDNCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC5990)

namespace offsets {
struct ODPGEKCDNCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61121u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x20u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x28u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x2Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODPGEKCDNCJ_TypeDefinitionIndex = 61121u;
#pragma pack(push, 1)
class ODPGEKCDNCJ : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::RPG::Client::BattleShowUIPageParam* NNACKOBKFGE; // 0x20
    ::System::Single KIPAGNCANAJ; // 0x28
    ::System::Boolean GNDCCBNILML; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::OFFCBOJNNJF GMPGDEINODK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODPGEKCDNCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODPGEKCDNCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODPGEKCDNCJ) == 0x38, "ODPGEKCDNCJ size mismatch");
static_assert(offsetof(ODPGEKCDNCJ, GFNAPNFFGPJ) == 0x10, "ODPGEKCDNCJ.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(ODPGEKCDNCJ, MCLLALGABAB) == 0x18, "ODPGEKCDNCJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(ODPGEKCDNCJ, NNACKOBKFGE) == 0x20, "ODPGEKCDNCJ.NNACKOBKFGE offset mismatch");
static_assert(offsetof(ODPGEKCDNCJ, KIPAGNCANAJ) == 0x28, "ODPGEKCDNCJ.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(ODPGEKCDNCJ, GNDCCBNILML) == 0x2C, "ODPGEKCDNCJ.GNDCCBNILML offset mismatch");
static_assert(offsetof(ODPGEKCDNCJ, GMPGDEINODK) == 0x30, "ODPGEKCDNCJ.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
