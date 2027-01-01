#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kl/KLLJMEIOCEA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/po/POHHCLONHCI.h"

#define PIKDDAIDDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F395FB0)
#define PIKDDAIDDJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F395C30)

namespace offsets {
struct PIKDDAIDDJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11717u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFJAMDAJLBD = 0x10u;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x24u;
    static constexpr ::std::size_t kField_HNLDJCPFBGE = 0x28u;
    static constexpr ::std::size_t kField_GNEMBHJFDIA = 0x2Cu;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x30u;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x34u;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F395FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F395C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKDDAIDDJK_TypeDefinitionIndex = 11717u;
#pragma pack(push, 1)
class PIKDDAIDDJK : public ::Il2CppObject {
public:
    ::Il2CppArray<::FNMDBONMFBM>* DFJAMDAJLBD; // 0x10
    ::System::UInt32 EGLHDAMOEMO; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::UInt32 AAGKEBFHLMC; // 0x20
    ::System::UInt32 LLDCHLHNADA; // 0x24
    ::System::UInt32 HNLDJCPFBGE; // 0x28
    ::System::UInt32 GNEMBHJFDIA; // 0x2C
    ::POHHCLONHCI JBCBONFABOM; // 0x30
    ::KLLJMEIOCEA MPADIDFJBEF; // 0x34
    ::System::Boolean AODGNFHAPBL; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F395FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKDDAIDDJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKDDAIDDJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PIKDDAIDDJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F395C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PIKDDAIDDJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKDDAIDDJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PIKDDAIDDJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKDDAIDDJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKDDAIDDJK) == 0x40, "PIKDDAIDDJK size mismatch");
static_assert(offsetof(PIKDDAIDDJK, DFJAMDAJLBD) == 0x10, "PIKDDAIDDJK.DFJAMDAJLBD offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, EGLHDAMOEMO) == 0x18, "PIKDDAIDDJK.EGLHDAMOEMO offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, PHFMCACHFIJ) == 0x1C, "PIKDDAIDDJK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, AAGKEBFHLMC) == 0x20, "PIKDDAIDDJK.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, LLDCHLHNADA) == 0x24, "PIKDDAIDDJK.LLDCHLHNADA offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, HNLDJCPFBGE) == 0x28, "PIKDDAIDDJK.HNLDJCPFBGE offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, GNEMBHJFDIA) == 0x2C, "PIKDDAIDDJK.GNEMBHJFDIA offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, JBCBONFABOM) == 0x30, "PIKDDAIDDJK.JBCBONFABOM offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, MPADIDFJBEF) == 0x34, "PIKDDAIDDJK.MPADIDFJBEF offset mismatch");
static_assert(offsetof(PIKDDAIDDJK, AODGNFHAPBL) == 0x38, "PIKDDAIDDJK.AODGNFHAPBL offset mismatch");
UNITYSDK_DIAG_POP
