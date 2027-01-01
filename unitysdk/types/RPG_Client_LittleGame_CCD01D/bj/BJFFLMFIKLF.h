#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfWaiterState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantEmployeeType.h"

#define BJFFLMFIKLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889CD0)

namespace offsets {
struct BJFFLMFIKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43743u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDOOPGOGLOG = 0x10u;
    static constexpr ::std::size_t kField_CDFLBJGENDB = 0x14u;
    static constexpr ::std::size_t kField_EMNBFHECDPG = 0x18u;
    static constexpr ::std::size_t kField_LIFCCHHKLGP = 0x1Cu;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x20u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x24u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x28u;
    static constexpr ::std::size_t kField_MGKKICFOJFA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E889CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJFFLMFIKLF_TypeDefinitionIndex = 43743u;
#pragma pack(push, 1)
class BJFFLMFIKLF : public ::Il2CppObject {
public:
    ::RPG::GameCore::RestaurantEmployeeType BDOOPGOGLOG; // 0x10
    ::System::Boolean CDFLBJGENDB; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::ElfWaiterState EMNBFHECDPG; // 0x18
    ::System::Int32 LIFCCHHKLGP; // 0x1C
    ::System::UInt32 FDOELDMEBPE; // 0x20
    ::System::UInt32 LLDCHLHNADA; // 0x24
    ::System::UInt32 DFEJABODPGM; // 0x28
    ::System::Int32 MGKKICFOJFA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E889CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFFLMFIKLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFFLMFIKLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJFFLMFIKLF) == 0x30, "BJFFLMFIKLF size mismatch");
static_assert(offsetof(BJFFLMFIKLF, BDOOPGOGLOG) == 0x10, "BJFFLMFIKLF.BDOOPGOGLOG offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, CDFLBJGENDB) == 0x14, "BJFFLMFIKLF.CDFLBJGENDB offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, EMNBFHECDPG) == 0x18, "BJFFLMFIKLF.EMNBFHECDPG offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, LIFCCHHKLGP) == 0x1C, "BJFFLMFIKLF.LIFCCHHKLGP offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, FDOELDMEBPE) == 0x20, "BJFFLMFIKLF.FDOELDMEBPE offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, LLDCHLHNADA) == 0x24, "BJFFLMFIKLF.LLDCHLHNADA offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, DFEJABODPGM) == 0x28, "BJFFLMFIKLF.DFEJABODPGM offset mismatch");
static_assert(offsetof(BJFFLMFIKLF, MGKKICFOJFA) == 0x2C, "BJFFLMFIKLF.MGKKICFOJFA offset mismatch");
UNITYSDK_DIAG_POP
