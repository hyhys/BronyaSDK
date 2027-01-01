#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JGPAIALDIGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A57C0)
#define JGPAIALDIGI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F093D10)

namespace offsets {
struct JGPAIALDIGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11298u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKEOFOJOCDI = 0x10u;
    static constexpr ::std::size_t kField_IDAHMJFOBED = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_EMNJMFKIMNA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A57C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F093D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGPAIALDIGI_TypeDefinitionIndex = 11298u;
#pragma pack(push, 1)
class JGPAIALDIGI : public ::Il2CppObject {
public:
    ::System::String* LKEOFOJOCDI; // 0x10
    ::RPG::Client::TextID IDAHMJFOBED; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID EMNJMFKIMNA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPAIALDIGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPAIALDIGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JGPAIALDIGI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F093D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGPAIALDIGI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPAIALDIGI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGPAIALDIGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPAIALDIGI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGPAIALDIGI) == 0x40, "JGPAIALDIGI size mismatch");
static_assert(offsetof(JGPAIALDIGI, LKEOFOJOCDI) == 0x10, "JGPAIALDIGI.LKEOFOJOCDI offset mismatch");
static_assert(offsetof(JGPAIALDIGI, IDAHMJFOBED) == 0x18, "JGPAIALDIGI.IDAHMJFOBED offset mismatch");
static_assert(offsetof(JGPAIALDIGI, PHFMCACHFIJ) == 0x28, "JGPAIALDIGI.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JGPAIALDIGI, EMNJMFKIMNA) == 0x30, "JGPAIALDIGI.EMNJMFKIMNA offset mismatch");
UNITYSDK_DIAG_POP
