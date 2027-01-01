#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/un/UnitStatus.h"

#define AOCPCEDLLAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1738DA50)

namespace offsets {
struct AOCPCEDLLAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59916u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOBBBDBMLKE = 0x10u;
    static constexpr ::std::size_t kField_LCFGGFKMJLF = 0x14u;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738DA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOCPCEDLLAD_TypeDefinitionIndex = 59916u;
#pragma pack(push, 1)
class AOCPCEDLLAD : public ::Il2CppObject {
public:
    ::RPG::GameCore::UnitStatus NOBBBDBMLKE; // 0x10
    ::RPG::GameCore::UnitStatus LCFGGFKMJLF; // 0x14
    ::System::UInt32 CEGOPEIKDLA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::UnitStatus, ::RPG::GameCore::UnitStatus, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::UnitStatus a1, ::RPG::GameCore::UnitStatus a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCPCEDLLAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UnitStatus, ::RPG::GameCore::UnitStatus, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCPCEDLLAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOCPCEDLLAD) == 0x20, "AOCPCEDLLAD size mismatch");
static_assert(offsetof(AOCPCEDLLAD, NOBBBDBMLKE) == 0x10, "AOCPCEDLLAD.NOBBBDBMLKE offset mismatch");
static_assert(offsetof(AOCPCEDLLAD, LCFGGFKMJLF) == 0x14, "AOCPCEDLLAD.LCFGGFKMJLF offset mismatch");
static_assert(offsetof(AOCPCEDLLAD, CEGOPEIKDLA) == 0x18, "AOCPCEDLLAD.CEGOPEIKDLA offset mismatch");
UNITYSDK_DIAG_POP
