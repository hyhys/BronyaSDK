#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfCustomerState.h"

#define DIALJMNJPGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5DDF0)

namespace offsets {
struct DIALJMNJPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43722u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x10u;
    static constexpr ::std::size_t kField_FGEADJLMEOI = 0x14u;
    static constexpr ::std::size_t kField_BPDHDJELOJA = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::size_t kField_GKJBKEDFHIB = 0x20u;
    static constexpr ::std::size_t kField_KIPNINGLDIJ = 0x24u;
    static constexpr ::std::size_t kField_BDJCJOHLJKJ = 0x28u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x2Cu;
    static constexpr ::std::size_t kField_CINOJLDOGOL = 0x30u;
    static constexpr ::std::size_t kField_BOPGCHFNIPK = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5DDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIALJMNJPGM_TypeDefinitionIndex = 43722u;
#pragma pack(push, 1)
class DIALJMNJPGM : public ::Il2CppObject {
public:
    ::System::UInt32 FDOELDMEBPE; // 0x10
    ::System::UInt32 FGEADJLMEOI; // 0x14
    ::System::Single BPDHDJELOJA; // 0x18
    ::System::UInt32 LLDCHLHNADA; // 0x1C
    ::System::UInt32 GKJBKEDFHIB; // 0x20
    ::System::Int32 KIPNINGLDIJ; // 0x24
    ::RPG::GameCore::ElfCustomerState BDJCJOHLJKJ; // 0x28
    ::System::UInt32 DFEJABODPGM; // 0x2C
    ::System::Boolean CINOJLDOGOL; // 0x30
    ::System::Boolean BOPGCHFNIPK; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIALJMNJPGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIALJMNJPGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIALJMNJPGM) == 0x38, "DIALJMNJPGM size mismatch");
static_assert(offsetof(DIALJMNJPGM, FDOELDMEBPE) == 0x10, "DIALJMNJPGM.FDOELDMEBPE offset mismatch");
static_assert(offsetof(DIALJMNJPGM, FGEADJLMEOI) == 0x14, "DIALJMNJPGM.FGEADJLMEOI offset mismatch");
static_assert(offsetof(DIALJMNJPGM, BPDHDJELOJA) == 0x18, "DIALJMNJPGM.BPDHDJELOJA offset mismatch");
static_assert(offsetof(DIALJMNJPGM, LLDCHLHNADA) == 0x1C, "DIALJMNJPGM.LLDCHLHNADA offset mismatch");
static_assert(offsetof(DIALJMNJPGM, GKJBKEDFHIB) == 0x20, "DIALJMNJPGM.GKJBKEDFHIB offset mismatch");
static_assert(offsetof(DIALJMNJPGM, KIPNINGLDIJ) == 0x24, "DIALJMNJPGM.KIPNINGLDIJ offset mismatch");
static_assert(offsetof(DIALJMNJPGM, BDJCJOHLJKJ) == 0x28, "DIALJMNJPGM.BDJCJOHLJKJ offset mismatch");
static_assert(offsetof(DIALJMNJPGM, DFEJABODPGM) == 0x2C, "DIALJMNJPGM.DFEJABODPGM offset mismatch");
static_assert(offsetof(DIALJMNJPGM, CINOJLDOGOL) == 0x30, "DIALJMNJPGM.CINOJLDOGOL offset mismatch");
static_assert(offsetof(DIALJMNJPGM, BOPGCHFNIPK) == 0x31, "DIALJMNJPGM.BOPGCHFNIPK offset mismatch");
UNITYSDK_DIAG_POP
