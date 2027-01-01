#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsWorkRecordType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JEKBLCLLKMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F09A8A0)
#define JEKBLCLLKMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F09A650)

namespace offsets {
struct JEKBLCLLKMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14493u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKENNBPKDDA = 0x10u;
    static constexpr ::std::size_t kField_OOCPKIGPEHP = 0x14u;
    static constexpr ::std::size_t kField_MMFOONHFAEB = 0x18u;
    static constexpr ::std::size_t kField_MNLAMKJIAOC = 0x28u;
    static constexpr ::std::size_t kField_OGLGIADFFML = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F09A8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F09A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKBLCLLKMG_TypeDefinitionIndex = 14493u;
#pragma pack(push, 1)
class JEKBLCLLKMG : public ::Il2CppObject {
public:
    ::System::UInt32 GKENNBPKDDA; // 0x10
    ::System::UInt32 OOCPKIGPEHP; // 0x14
    ::RPG::Client::TextID MMFOONHFAEB; // 0x18
    ::RPG::GameCore::LimaoNewsWorkRecordType MNLAMKJIAOC; // 0x28
    ::System::UInt32 OGLGIADFFML; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F09A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKBLCLLKMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKBLCLLKMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JEKBLCLLKMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F09A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JEKBLCLLKMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKBLCLLKMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEKBLCLLKMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKBLCLLKMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKBLCLLKMG) == 0x30, "JEKBLCLLKMG size mismatch");
static_assert(offsetof(JEKBLCLLKMG, GKENNBPKDDA) == 0x10, "JEKBLCLLKMG.GKENNBPKDDA offset mismatch");
static_assert(offsetof(JEKBLCLLKMG, OOCPKIGPEHP) == 0x14, "JEKBLCLLKMG.OOCPKIGPEHP offset mismatch");
static_assert(offsetof(JEKBLCLLKMG, MMFOONHFAEB) == 0x18, "JEKBLCLLKMG.MMFOONHFAEB offset mismatch");
static_assert(offsetof(JEKBLCLLKMG, MNLAMKJIAOC) == 0x28, "JEKBLCLLKMG.MNLAMKJIAOC offset mismatch");
static_assert(offsetof(JEKBLCLLKMG, OGLGIADFFML) == 0x2C, "JEKBLCLLKMG.OGLGIADFFML offset mismatch");
UNITYSDK_DIAG_POP
