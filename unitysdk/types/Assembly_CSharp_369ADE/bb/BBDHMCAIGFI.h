#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BBDHMCAIGFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17967730)

namespace offsets {
struct BBDHMCAIGFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFIAONCIHOG = 0x10u;
    static constexpr ::std::size_t kField_HEKPNDDKKMM = 0x18u;
    static constexpr ::std::size_t kField_HHOPLLPEKKE = 0x1Cu;
    static constexpr ::std::size_t kField_FKOGJCPGFPD = 0x20u;
    static constexpr ::std::size_t kField_INOIOGNMBMM = 0x28u;
    static constexpr ::std::size_t kField_DGMAJPCPGNJ = 0x2Cu;
    static constexpr ::std::size_t kField_OHIDKMKBIGJ = 0x30u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17967730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDHMCAIGFI_TypeDefinitionIndex = 59990u;
#pragma pack(push, 1)
class BBDHMCAIGFI : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint PFIAONCIHOG; // 0x10
    ::System::UInt32 HEKPNDDKKMM; // 0x18
    ::System::UInt32 HHOPLLPEKKE; // 0x1C
    ::RPG::GameCore::FixPoint FKOGJCPGFPD; // 0x20
    ::System::UInt32 INOIOGNMBMM; // 0x28
    ::System::UInt32 DGMAJPCPGNJ; // 0x2C
    ::System::UInt32 OHIDKMKBIGJ; // 0x30
    ::System::UInt32 FFEPLIHOFLA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17967730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDHMCAIGFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDHMCAIGFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBDHMCAIGFI) == 0x38, "BBDHMCAIGFI size mismatch");
static_assert(offsetof(BBDHMCAIGFI, PFIAONCIHOG) == 0x10, "BBDHMCAIGFI.PFIAONCIHOG offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, HEKPNDDKKMM) == 0x18, "BBDHMCAIGFI.HEKPNDDKKMM offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, HHOPLLPEKKE) == 0x1C, "BBDHMCAIGFI.HHOPLLPEKKE offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, FKOGJCPGFPD) == 0x20, "BBDHMCAIGFI.FKOGJCPGFPD offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, INOIOGNMBMM) == 0x28, "BBDHMCAIGFI.INOIOGNMBMM offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, DGMAJPCPGNJ) == 0x2C, "BBDHMCAIGFI.DGMAJPCPGNJ offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, OHIDKMKBIGJ) == 0x30, "BBDHMCAIGFI.OHIDKMKBIGJ offset mismatch");
static_assert(offsetof(BBDHMCAIGFI, FFEPLIHOFLA) == 0x34, "BBDHMCAIGFI.FFEPLIHOFLA offset mismatch");
UNITYSDK_DIAG_POP
