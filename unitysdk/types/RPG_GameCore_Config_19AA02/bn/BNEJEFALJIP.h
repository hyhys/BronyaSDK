#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsMessageItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsMessageSenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BNEJEFALJIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA13E10)
#define BNEJEFALJIP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA139B0)

namespace offsets {
struct BNEJEFALJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14472u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHNIBPKLDKO = 0x10u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x18u;
    static constexpr ::std::size_t kField_GEFCMECLLIJ = 0x20u;
    static constexpr ::std::size_t kField_NJFABJDCPNC = 0x24u;
    static constexpr ::std::size_t kField_JGMIOKAJMFB = 0x28u;
    static constexpr ::std::size_t kField_LDLDCLEIFML = 0x38u;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x3Cu;
    static constexpr ::std::size_t kField_HMGLFJABIII = 0x40u;
    static constexpr ::std::size_t kField_BGOCHGHFOLJ = 0x50u;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x54u;
    static constexpr ::std::size_t kField_IJBDLNLOJKK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA13E10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA139B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNEJEFALJIP_TypeDefinitionIndex = 14472u;
#pragma pack(push, 1)
class BNEJEFALJIP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BHNIBPKLDKO; // 0x10
    ::System::String* FBKAMIHGLFK; // 0x18
    ::RPG::GameCore::LimaoNewsMessageSenderType GEFCMECLLIJ; // 0x20
    ::System::UInt32 NJFABJDCPNC; // 0x24
    ::RPG::Client::TextID JGMIOKAJMFB; // 0x28
    ::System::UInt32 LDLDCLEIFML; // 0x38
    ::System::UInt32 JAKLCIIEDON; // 0x3C
    ::RPG::Client::TextID HMGLFJABIII; // 0x40
    ::System::Boolean BGOCHGHFOLJ; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::GameCore::LimaoNewsMessageItemType LINLNNHIBAK; // 0x54
    ::System::UInt32 IJBDLNLOJKK; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA13E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNEJEFALJIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNEJEFALJIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BNEJEFALJIP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA139B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BNEJEFALJIP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNEJEFALJIP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BNEJEFALJIP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNEJEFALJIP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNEJEFALJIP) == 0x60, "BNEJEFALJIP size mismatch");
static_assert(offsetof(BNEJEFALJIP, BHNIBPKLDKO) == 0x10, "BNEJEFALJIP.BHNIBPKLDKO offset mismatch");
static_assert(offsetof(BNEJEFALJIP, FBKAMIHGLFK) == 0x18, "BNEJEFALJIP.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(BNEJEFALJIP, GEFCMECLLIJ) == 0x20, "BNEJEFALJIP.GEFCMECLLIJ offset mismatch");
static_assert(offsetof(BNEJEFALJIP, NJFABJDCPNC) == 0x24, "BNEJEFALJIP.NJFABJDCPNC offset mismatch");
static_assert(offsetof(BNEJEFALJIP, JGMIOKAJMFB) == 0x28, "BNEJEFALJIP.JGMIOKAJMFB offset mismatch");
static_assert(offsetof(BNEJEFALJIP, LDLDCLEIFML) == 0x38, "BNEJEFALJIP.LDLDCLEIFML offset mismatch");
static_assert(offsetof(BNEJEFALJIP, JAKLCIIEDON) == 0x3C, "BNEJEFALJIP.JAKLCIIEDON offset mismatch");
static_assert(offsetof(BNEJEFALJIP, HMGLFJABIII) == 0x40, "BNEJEFALJIP.HMGLFJABIII offset mismatch");
static_assert(offsetof(BNEJEFALJIP, BGOCHGHFOLJ) == 0x50, "BNEJEFALJIP.BGOCHGHFOLJ offset mismatch");
static_assert(offsetof(BNEJEFALJIP, LINLNNHIBAK) == 0x54, "BNEJEFALJIP.LINLNNHIBAK offset mismatch");
static_assert(offsetof(BNEJEFALJIP, IJBDLNLOJKK) == 0x58, "BNEJEFALJIP.IJBDLNLOJKK offset mismatch");
UNITYSDK_DIAG_POP
