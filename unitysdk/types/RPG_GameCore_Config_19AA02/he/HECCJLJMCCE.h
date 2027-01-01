#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateMasterTalkSituation.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HECCJLJMCCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEFA170)
#define HECCJLJMCCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEF9E10)

namespace offsets {
struct HECCJLJMCCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11917u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIFDDEDBGAL = 0x10u;
    static constexpr ::std::size_t kField_NFIKBPNJGDG = 0x18u;
    static constexpr ::std::size_t kField_OKHNDIGJMIG = 0x20u;
    static constexpr ::std::size_t kField_KLAGNGDGAIC = 0x30u;
    static constexpr ::std::size_t kField_LJPJOPFFGGF = 0x34u;
    static constexpr ::std::size_t kField_MGNIIAODKMF = 0x38u;
    static constexpr ::std::size_t kField_NNDOABPFDMI = 0x3Cu;
    static constexpr ::std::size_t kField_HHDKOKBHBCA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEFA170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEF9E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HECCJLJMCCE_TypeDefinitionIndex = 11917u;
#pragma pack(push, 1)
class HECCJLJMCCE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BIFDDEDBGAL; // 0x10
    ::Il2CppArray<::System::UInt32>* NFIKBPNJGDG; // 0x18
    ::RPG::Client::TextID OKHNDIGJMIG; // 0x20
    ::RPG::GameCore::FateMasterTalkSituation KLAGNGDGAIC; // 0x30
    ::System::UInt32 LJPJOPFFGGF; // 0x34
    ::System::UInt32 MGNIIAODKMF; // 0x38
    ::System::UInt32 NNDOABPFDMI; // 0x3C
    ::RPG::Client::TextID HHDKOKBHBCA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEFA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECCJLJMCCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECCJLJMCCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HECCJLJMCCE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEF9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HECCJLJMCCE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HECCJLJMCCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HECCJLJMCCE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HECCJLJMCCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HECCJLJMCCE) == 0x50, "HECCJLJMCCE size mismatch");
static_assert(offsetof(HECCJLJMCCE, BIFDDEDBGAL) == 0x10, "HECCJLJMCCE.BIFDDEDBGAL offset mismatch");
static_assert(offsetof(HECCJLJMCCE, NFIKBPNJGDG) == 0x18, "HECCJLJMCCE.NFIKBPNJGDG offset mismatch");
static_assert(offsetof(HECCJLJMCCE, OKHNDIGJMIG) == 0x20, "HECCJLJMCCE.OKHNDIGJMIG offset mismatch");
static_assert(offsetof(HECCJLJMCCE, KLAGNGDGAIC) == 0x30, "HECCJLJMCCE.KLAGNGDGAIC offset mismatch");
static_assert(offsetof(HECCJLJMCCE, LJPJOPFFGGF) == 0x34, "HECCJLJMCCE.LJPJOPFFGGF offset mismatch");
static_assert(offsetof(HECCJLJMCCE, MGNIIAODKMF) == 0x38, "HECCJLJMCCE.MGNIIAODKMF offset mismatch");
static_assert(offsetof(HECCJLJMCCE, NNDOABPFDMI) == 0x3C, "HECCJLJMCCE.NNDOABPFDMI offset mismatch");
static_assert(offsetof(HECCJLJMCCE, HHDKOKBHBCA) == 0x40, "HECCJLJMCCE.HHDKOKBHBCA offset mismatch");
UNITYSDK_DIAG_POP
