#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BEGLIKEGPOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED156C0)
#define BEGLIKEGPOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED15500)

namespace offsets {
struct BEGLIKEGPOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13328u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMFBJOCJIBN = 0x10u;
    static constexpr ::std::size_t kField_NBEKALMIDKH = 0x20u;
    static constexpr ::std::size_t kField_LDGGEPJEKND = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED156C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED15500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEGLIKEGPOC_TypeDefinitionIndex = 13328u;
#pragma pack(push, 1)
class BEGLIKEGPOC : public ::Il2CppObject {
public:
    ::RPG::Client::TextID NMFBJOCJIBN; // 0x10
    ::System::UInt32 NBEKALMIDKH; // 0x20
    ::System::UInt32 LDGGEPJEKND; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED156C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGLIKEGPOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGLIKEGPOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BEGLIKEGPOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED15500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BEGLIKEGPOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGLIKEGPOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BEGLIKEGPOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGLIKEGPOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEGLIKEGPOC) == 0x28, "BEGLIKEGPOC size mismatch");
static_assert(offsetof(BEGLIKEGPOC, NMFBJOCJIBN) == 0x10, "BEGLIKEGPOC.NMFBJOCJIBN offset mismatch");
static_assert(offsetof(BEGLIKEGPOC, NBEKALMIDKH) == 0x20, "BEGLIKEGPOC.NBEKALMIDKH offset mismatch");
static_assert(offsetof(BEGLIKEGPOC, LDGGEPJEKND) == 0x24, "BEGLIKEGPOC.LDGGEPJEKND offset mismatch");
UNITYSDK_DIAG_POP
