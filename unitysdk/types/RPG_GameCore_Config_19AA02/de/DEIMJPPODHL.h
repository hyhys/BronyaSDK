#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DEIMJPPODHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED555E0)
#define DEIMJPPODHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED55380)

namespace offsets {
struct DEIMJPPODHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11956u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_NKEJALOLCIF = 0x24u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED555E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED55380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEIMJPPODHL_TypeDefinitionIndex = 11956u;
#pragma pack(push, 1)
class DEIMJPPODHL : public ::Il2CppObject {
public:
    ::RPG::Client::TextID OENAMINOLLF; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::System::Boolean NKEJALOLCIF; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIMJPPODHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIMJPPODHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DEIMJPPODHL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED55380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DEIMJPPODHL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIMJPPODHL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DEIMJPPODHL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIMJPPODHL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEIMJPPODHL) == 0x38, "DEIMJPPODHL size mismatch");
static_assert(offsetof(DEIMJPPODHL, OENAMINOLLF) == 0x10, "DEIMJPPODHL.OENAMINOLLF offset mismatch");
static_assert(offsetof(DEIMJPPODHL, PHFMCACHFIJ) == 0x20, "DEIMJPPODHL.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(DEIMJPPODHL, NKEJALOLCIF) == 0x24, "DEIMJPPODHL.NKEJALOLCIF offset mismatch");
static_assert(offsetof(DEIMJPPODHL, NMAHGFAPENI) == 0x28, "DEIMJPPODHL.NMAHGFAPENI offset mismatch");
UNITYSDK_DIAG_POP
