#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardAvatarType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CMDKPJLGEOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD864D0)
#define CMDKPJLGEOB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD85CA0)

namespace offsets {
struct CMDKPJLGEOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11992u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAOIMDKHPCG = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_CENPLDELHNG = 0x20u;
    static constexpr ::std::size_t kField_IIIOIGMEHGG = 0x30u;
    static constexpr ::std::size_t kField_ENACPJCCIAP = 0x40u;
    static constexpr ::std::size_t kField_BEDFGGKCODK = 0x50u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x54u;
    static constexpr ::std::size_t kField_HKDMGOBJIMA = 0x58u;
    static constexpr ::std::size_t kField_NNLLEEHJHMK = 0x68u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x78u;
    static constexpr ::std::size_t kField_PDBNACBFHGN = 0x88u;
    static constexpr ::std::size_t kField_EEJPJOPLIFH = 0x98u;
    static constexpr ::std::size_t kField_ILEHHBEEDBP = 0xA8u;
    static constexpr ::std::size_t kField_FGKOGGMACBA = 0xB8u;
    static constexpr ::std::size_t kField_LEPNNKOAOJF = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD864D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD85CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMDKPJLGEOB_TypeDefinitionIndex = 11992u;
#pragma pack(push, 1)
class CMDKPJLGEOB : public ::Il2CppObject {
public:
    ::System::String* IAOIMDKHPCG; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::RPG::Client::TextID CENPLDELHNG; // 0x20
    ::RPG::Client::TextID IIIOIGMEHGG; // 0x30
    ::RPG::Client::TextID ENACPJCCIAP; // 0x40
    ::RPG::GameCore::FateRinCaseBoardAvatarType BEDFGGKCODK; // 0x50
    ::System::UInt32 GMCBNNKJAGJ; // 0x54
    ::RPG::Client::TextID HKDMGOBJIMA; // 0x58
    ::RPG::Client::TextID NNLLEEHJHMK; // 0x68
    ::RPG::Client::TextID OENAMINOLLF; // 0x78
    ::RPG::Client::TextID PDBNACBFHGN; // 0x88
    ::RPG::Client::TextID EEJPJOPLIFH; // 0x98
    ::RPG::Client::TextID ILEHHBEEDBP; // 0xA8
    ::RPG::Client::TextID FGKOGGMACBA; // 0xB8
    ::RPG::Client::TextID LEPNNKOAOJF; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD864D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKPJLGEOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKPJLGEOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CMDKPJLGEOB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD85CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CMDKPJLGEOB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKPJLGEOB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMDKPJLGEOB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKPJLGEOB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMDKPJLGEOB) == 0xD8, "CMDKPJLGEOB size mismatch");
static_assert(offsetof(CMDKPJLGEOB, IAOIMDKHPCG) == 0x10, "CMDKPJLGEOB.IAOIMDKHPCG offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, OLOIFNNLKJP) == 0x18, "CMDKPJLGEOB.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, CENPLDELHNG) == 0x20, "CMDKPJLGEOB.CENPLDELHNG offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, IIIOIGMEHGG) == 0x30, "CMDKPJLGEOB.IIIOIGMEHGG offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, ENACPJCCIAP) == 0x40, "CMDKPJLGEOB.ENACPJCCIAP offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, BEDFGGKCODK) == 0x50, "CMDKPJLGEOB.BEDFGGKCODK offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, GMCBNNKJAGJ) == 0x54, "CMDKPJLGEOB.GMCBNNKJAGJ offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, HKDMGOBJIMA) == 0x58, "CMDKPJLGEOB.HKDMGOBJIMA offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, NNLLEEHJHMK) == 0x68, "CMDKPJLGEOB.NNLLEEHJHMK offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, OENAMINOLLF) == 0x78, "CMDKPJLGEOB.OENAMINOLLF offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, PDBNACBFHGN) == 0x88, "CMDKPJLGEOB.PDBNACBFHGN offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, EEJPJOPLIFH) == 0x98, "CMDKPJLGEOB.EEJPJOPLIFH offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, ILEHHBEEDBP) == 0xA8, "CMDKPJLGEOB.ILEHHBEEDBP offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, FGKOGGMACBA) == 0xB8, "CMDKPJLGEOB.FGKOGGMACBA offset mismatch");
static_assert(offsetof(CMDKPJLGEOB, LEPNNKOAOJF) == 0xC8, "CMDKPJLGEOB.LEPNNKOAOJF offset mismatch");
UNITYSDK_DIAG_POP
