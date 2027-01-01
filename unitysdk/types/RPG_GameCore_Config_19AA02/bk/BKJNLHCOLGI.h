#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BKJNLHCOLGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F829750)
#define BKJNLHCOLGI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F829500)

namespace offsets {
struct BKJNLHCOLGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12091u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_AEONKNDCDKN = 0x14u;
    static constexpr ::std::size_t kField_LOGJBKBLNEM = 0x18u;
    static constexpr ::std::size_t kField_MONJPEJECGL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F829750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F829500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKJNLHCOLGI_TypeDefinitionIndex = 12091u;
#pragma pack(push, 1)
class BKJNLHCOLGI : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::System::UInt32 AEONKNDCDKN; // 0x14
    ::RPG::Client::TextID LOGJBKBLNEM; // 0x18
    ::RPG::Client::TextID MONJPEJECGL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F829750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJNLHCOLGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJNLHCOLGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BKJNLHCOLGI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F829500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BKJNLHCOLGI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJNLHCOLGI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BKJNLHCOLGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJNLHCOLGI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKJNLHCOLGI) == 0x38, "BKJNLHCOLGI size mismatch");
static_assert(offsetof(BKJNLHCOLGI, PHFMCACHFIJ) == 0x10, "BKJNLHCOLGI.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BKJNLHCOLGI, AEONKNDCDKN) == 0x14, "BKJNLHCOLGI.AEONKNDCDKN offset mismatch");
static_assert(offsetof(BKJNLHCOLGI, LOGJBKBLNEM) == 0x18, "BKJNLHCOLGI.LOGJBKBLNEM offset mismatch");
static_assert(offsetof(BKJNLHCOLGI, MONJPEJECGL) == 0x28, "BKJNLHCOLGI.MONJPEJECGL offset mismatch");
UNITYSDK_DIAG_POP
