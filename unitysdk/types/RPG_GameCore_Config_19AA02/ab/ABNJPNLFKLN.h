#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MechCraftTraitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ABNJPNLFKLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB1330)
#define ABNJPNLFKLN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB1140)

namespace offsets {
struct ABNJPNLFKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECB1330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECB1140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABNJPNLFKLN_TypeDefinitionIndex = 12392u;
#pragma pack(push, 1)
class ABNJPNLFKLN : public ::Il2CppObject {
public:
    ::System::Int32 FLBGELFEBCK; // 0x10
    ::RPG::GameCore::MechCraftTraitType GMPGDEINODK; // 0x14
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECB1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNJPNLFKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNJPNLFKLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ABNJPNLFKLN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECB1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ABNJPNLFKLN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNJPNLFKLN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABNJPNLFKLN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNJPNLFKLN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABNJPNLFKLN) == 0x28, "ABNJPNLFKLN size mismatch");
static_assert(offsetof(ABNJPNLFKLN, FLBGELFEBCK) == 0x10, "ABNJPNLFKLN.FLBGELFEBCK offset mismatch");
static_assert(offsetof(ABNJPNLFKLN, GMPGDEINODK) == 0x14, "ABNJPNLFKLN.GMPGDEINODK offset mismatch");
static_assert(offsetof(ABNJPNLFKLN, OENAMINOLLF) == 0x18, "ABNJPNLFKLN.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
