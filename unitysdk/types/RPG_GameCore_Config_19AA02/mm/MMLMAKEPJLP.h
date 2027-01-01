#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetGenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MMLMAKEPJLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27B750)
#define MMLMAKEPJLP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F27B360)

namespace offsets {
struct MMLMAKEPJLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15036u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMHAJGIHOM = 0x10u;
    static constexpr ::std::size_t kField_DEJJGGOABPA = 0x18u;
    static constexpr ::std::size_t kField_HHIIGAIJEDA = 0x20u;
    static constexpr ::std::size_t kField_FJDEIHMGHIF = 0x28u;
    static constexpr ::std::size_t kField_PMNJAKBDNEG = 0x30u;
    static constexpr ::std::size_t kField_OEPDNGFAKDA = 0x40u;
    static constexpr ::std::size_t kField_KODCANKFHAO = 0x50u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x54u;
    static constexpr ::std::size_t kField_AGNDDHOLJNL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F27B750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F27B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMLMAKEPJLP_TypeDefinitionIndex = 15036u;
#pragma pack(push, 1)
class MMLMAKEPJLP : public ::Il2CppObject {
public:
    ::System::String* GJMHAJGIHOM; // 0x10
    ::System::String* DEJJGGOABPA; // 0x18
    ::System::String* HHIIGAIJEDA; // 0x20
    ::RPG::GameCore::TargetGenderType FJDEIHMGHIF; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID PMNJAKBDNEG; // 0x30
    ::RPG::Client::TextID OEPDNGFAKDA; // 0x40
    ::System::UInt32 KODCANKFHAO; // 0x50
    ::RPG::GameCore::ItemRarity PMIEAEGJNMJ; // 0x54
    ::RPG::Client::TextID AGNDDHOLJNL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F27B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLMAKEPJLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLMAKEPJLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MMLMAKEPJLP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F27B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMLMAKEPJLP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLMAKEPJLP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MMLMAKEPJLP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLMAKEPJLP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMLMAKEPJLP) == 0x68, "MMLMAKEPJLP size mismatch");
static_assert(offsetof(MMLMAKEPJLP, GJMHAJGIHOM) == 0x10, "MMLMAKEPJLP.GJMHAJGIHOM offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, DEJJGGOABPA) == 0x18, "MMLMAKEPJLP.DEJJGGOABPA offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, HHIIGAIJEDA) == 0x20, "MMLMAKEPJLP.HHIIGAIJEDA offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, FJDEIHMGHIF) == 0x28, "MMLMAKEPJLP.FJDEIHMGHIF offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, PMNJAKBDNEG) == 0x30, "MMLMAKEPJLP.PMNJAKBDNEG offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, OEPDNGFAKDA) == 0x40, "MMLMAKEPJLP.OEPDNGFAKDA offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, KODCANKFHAO) == 0x50, "MMLMAKEPJLP.KODCANKFHAO offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, PMIEAEGJNMJ) == 0x54, "MMLMAKEPJLP.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(MMLMAKEPJLP, AGNDDHOLJNL) == 0x58, "MMLMAKEPJLP.AGNDDHOLJNL offset mismatch");
UNITYSDK_DIAG_POP
