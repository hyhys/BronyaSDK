#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DLCGLBPNLAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED848B0)
#define DLCGLBPNLAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED84880)
#define DLCGLBPNLAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED848C0)

namespace offsets {
struct DLCGLBPNLAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABJMPKMHCBD = 0x18u;
    static constexpr ::std::size_t kField_GKJBKEDFHIB = 0x20u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED848B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED84880u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED848C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCGLBPNLAE_TypeDefinitionIndex = 22540u;
#pragma pack(push, 1)
class DLCGLBPNLAE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ABJMPKMHCBD; // 0x18
    ::System::UInt32 GKJBKEDFHIB; // 0x20
    ::System::Int32 NPHAJEKCBKF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGLBPNLAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGLBPNLAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DLCGLBPNLAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED84880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DLCGLBPNLAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGLBPNLAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DLCGLBPNLAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGLBPNLAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DLCGLBPNLAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED848C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DLCGLBPNLAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGLBPNLAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DLCGLBPNLAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGLBPNLAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCGLBPNLAE) == 0x28, "DLCGLBPNLAE size mismatch");
static_assert(offsetof(DLCGLBPNLAE, ABJMPKMHCBD) == 0x18, "DLCGLBPNLAE.ABJMPKMHCBD offset mismatch");
static_assert(offsetof(DLCGLBPNLAE, GKJBKEDFHIB) == 0x20, "DLCGLBPNLAE.GKJBKEDFHIB offset mismatch");
static_assert(offsetof(DLCGLBPNLAE, NPHAJEKCBKF) == 0x24, "DLCGLBPNLAE.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
