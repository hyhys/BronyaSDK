#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DLOEGNEDIDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED884D0)
#define DLOEGNEDIDI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED88330)

namespace offsets {
struct DLOEGNEDIDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11294u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED884D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED88330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOEGNEDIDI_TypeDefinitionIndex = 11294u;
#pragma pack(push, 1)
class DLOEGNEDIDI : public ::Il2CppObject {
public:
    ::System::String* PEGNLFICABO; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED884D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOEGNEDIDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOEGNEDIDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DLOEGNEDIDI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED88330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DLOEGNEDIDI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOEGNEDIDI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DLOEGNEDIDI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOEGNEDIDI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOEGNEDIDI) == 0x30, "DLOEGNEDIDI size mismatch");
static_assert(offsetof(DLOEGNEDIDI, PEGNLFICABO) == 0x10, "DLOEGNEDIDI.PEGNLFICABO offset mismatch");
static_assert(offsetof(DLOEGNEDIDI, OENAMINOLLF) == 0x18, "DLOEGNEDIDI.OENAMINOLLF offset mismatch");
static_assert(offsetof(DLOEGNEDIDI, PHFMCACHFIJ) == 0x28, "DLOEGNEDIDI.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
