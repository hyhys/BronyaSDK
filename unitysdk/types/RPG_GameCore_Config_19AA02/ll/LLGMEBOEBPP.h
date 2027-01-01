#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LLGMEBOEBPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F19B470)
#define LLGMEBOEBPP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F19B260)

namespace offsets {
struct LLGMEBOEBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12410u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIKPBAFAIMF = 0x10u;
    static constexpr ::std::size_t kField_HLDFOGCMOMM = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F19B470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F19B260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGMEBOEBPP_TypeDefinitionIndex = 12410u;
#pragma pack(push, 1)
class LLGMEBOEBPP : public ::Il2CppObject {
public:
    ::System::String* HIKPBAFAIMF; // 0x10
    ::System::String* HLDFOGCMOMM; // 0x18
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F19B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGMEBOEBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGMEBOEBPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LLGMEBOEBPP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F19B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LLGMEBOEBPP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGMEBOEBPP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLGMEBOEBPP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGMEBOEBPP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGMEBOEBPP) == 0x38, "LLGMEBOEBPP size mismatch");
static_assert(offsetof(LLGMEBOEBPP, HIKPBAFAIMF) == 0x10, "LLGMEBOEBPP.HIKPBAFAIMF offset mismatch");
static_assert(offsetof(LLGMEBOEBPP, HLDFOGCMOMM) == 0x18, "LLGMEBOEBPP.HLDFOGCMOMM offset mismatch");
static_assert(offsetof(LLGMEBOEBPP, OENAMINOLLF) == 0x20, "LLGMEBOEBPP.OENAMINOLLF offset mismatch");
static_assert(offsetof(LLGMEBOEBPP, PHFMCACHFIJ) == 0x30, "LLGMEBOEBPP.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
