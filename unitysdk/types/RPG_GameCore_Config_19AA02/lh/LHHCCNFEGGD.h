#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleTalkTriggerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LHHCCNFEGGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F17CAD0)
#define LHHCCNFEGGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F17C7F0)

namespace offsets {
struct LHHCCNFEGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14964u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGAOKKFGLBF = 0x10u;
    static constexpr ::std::size_t kField_LMFCOMHHEIG = 0x18u;
    static constexpr ::std::size_t kField_PBLDLDIEFNC = 0x1Cu;
    static constexpr ::std::size_t kField_FBPKGPODAJE = 0x20u;
    static constexpr ::std::size_t kField_NNDOABPFDMI = 0x24u;
    static constexpr ::std::size_t kField_IBGNNBCPHFO = 0x28u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F17CAD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F17C7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHCCNFEGGD_TypeDefinitionIndex = 14964u;
#pragma pack(push, 1)
class LHHCCNFEGGD : public ::Il2CppObject {
public:
    ::System::String* HGAOKKFGLBF; // 0x10
    ::RPG::GameCore::PetMarbleTalkTriggerType LMFCOMHHEIG; // 0x18
    ::System::UInt32 PBLDLDIEFNC; // 0x1C
    ::System::Single FBPKGPODAJE; // 0x20
    ::System::UInt32 NNDOABPFDMI; // 0x24
    ::RPG::Client::TextID IBGNNBCPHFO; // 0x28
    ::System::Single HKGPLKJOCDH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F17CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCCNFEGGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCCNFEGGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LHHCCNFEGGD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F17C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LHHCCNFEGGD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHCCNFEGGD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHHCCNFEGGD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHCCNFEGGD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHCCNFEGGD) == 0x40, "LHHCCNFEGGD size mismatch");
static_assert(offsetof(LHHCCNFEGGD, HGAOKKFGLBF) == 0x10, "LHHCCNFEGGD.HGAOKKFGLBF offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, LMFCOMHHEIG) == 0x18, "LHHCCNFEGGD.LMFCOMHHEIG offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, PBLDLDIEFNC) == 0x1C, "LHHCCNFEGGD.PBLDLDIEFNC offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, FBPKGPODAJE) == 0x20, "LHHCCNFEGGD.FBPKGPODAJE offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, NNDOABPFDMI) == 0x24, "LHHCCNFEGGD.NNDOABPFDMI offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, IBGNNBCPHFO) == 0x28, "LHHCCNFEGGD.IBGNNBCPHFO offset mismatch");
static_assert(offsetof(LHHCCNFEGGD, HKGPLKJOCDH) == 0x38, "LHHCCNFEGGD.HKGPLKJOCDH offset mismatch");
UNITYSDK_DIAG_POP
