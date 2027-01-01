#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pa/PatienceStage.h"

#define FGDOILCLMPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1ED0)

namespace offsets {
struct FGDOILCLMPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45451u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHHHOIHOFLG = 0x10u;
    static constexpr ::std::size_t kField_PPANBKDPFFK = 0x14u;
    static constexpr ::std::size_t kField_NFIOEKGKHDK = 0x18u;
    static constexpr ::std::size_t kField_JJKHMACFIDB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGDOILCLMPP_TypeDefinitionIndex = 45451u;
#pragma pack(push, 1)
class FGDOILCLMPP : public ::Il2CppObject {
public:
    ::System::Single LHHHOIHOFLG; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::PatienceStage PPANBKDPFFK; // 0x14
    ::System::Single NFIOEKGKHDK; // 0x18
    ::System::Single JJKHMACFIDB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDOILCLMPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDOILCLMPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGDOILCLMPP) == 0x20, "FGDOILCLMPP size mismatch");
static_assert(offsetof(FGDOILCLMPP, LHHHOIHOFLG) == 0x10, "FGDOILCLMPP.LHHHOIHOFLG offset mismatch");
static_assert(offsetof(FGDOILCLMPP, PPANBKDPFFK) == 0x14, "FGDOILCLMPP.PPANBKDPFFK offset mismatch");
static_assert(offsetof(FGDOILCLMPP, NFIOEKGKHDK) == 0x18, "FGDOILCLMPP.NFIOEKGKHDK offset mismatch");
static_assert(offsetof(FGDOILCLMPP, JJKHMACFIDB) == 0x1C, "FGDOILCLMPP.JJKHMACFIDB offset mismatch");
UNITYSDK_DIAG_POP
