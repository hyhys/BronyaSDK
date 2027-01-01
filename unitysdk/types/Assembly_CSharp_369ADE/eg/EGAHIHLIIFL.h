#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EGAHIHLIIFL_CTOR_OFFSET UNITYSDK_OFFSET(0x162FCE50)
#define EGAHIHLIIFL_AIBJAKGMJPA_OFFSET UNITYSDK_OFFSET(0x162FCFD0)
#define EGAHIHLIIFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162FD2B0)

namespace offsets {
struct EGAHIHLIIFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82721u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x18u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x20u;
    static constexpr ::std::size_t kField_LAKAJLPIHLC = 0x28u;
    static constexpr ::std::size_t kField_FINFMFAHGBI = 0x30u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FCE50u;
    static constexpr ::std::uintptr_t kRva_AIBJAKGMJPA = 0x162FCFD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162FD2B0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGAHIHLIIFL_TypeDefinitionIndex = 82721u;
#pragma pack(push, 1)
class EGAHIHLIIFL : public ::Il2CppObject {
public:
    ::BCEJIEJPDFN* EEFMDEHLLFI; // 0x10
    ::APFLEBPPFBN* HINDODOFCLK; // 0x18
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
    ::AEBOHHAHKCI* LAKAJLPIHLC; // 0x28
    ::RPG::GameCore::BangbooVsChenlingGlobalConfig* FINFMFAHGBI; // 0x30
    ::System::Boolean PPIGLCIEIIM; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCEJIEJPDFN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AEBOHHAHKCI*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCEJIEJPDFN* a1, ::LLAJMFHDHNK* a2, ::APFLEBPPFBN* a3, ::AEBOHHAHKCI* a4, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAHIHLIIFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCEJIEJPDFN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AEBOHHAHKCI*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAHIHLIIFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AIBJAKGMJPA = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_AIBJAKGMJPA { static constexpr ::std::uintptr_t rva = 0x162FCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBJAKGMJPA"; using Fn = Fn_AIBJAKGMJPA; };
    ::System::Void AIBJAKGMJPA(::System::Int32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::System::String* a3, ::RPG::Client::TextID a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAHIHLIIFL_AIBJAKGMJPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAHIHLIIFL_AIBJAKGMJPA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162FD2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAHIHLIIFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAHIHLIIFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGAHIHLIIFL) == 0x40, "EGAHIHLIIFL size mismatch");
static_assert(offsetof(EGAHIHLIIFL, EEFMDEHLLFI) == 0x10, "EGAHIHLIIFL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EGAHIHLIIFL, HINDODOFCLK) == 0x18, "EGAHIHLIIFL.HINDODOFCLK offset mismatch");
static_assert(offsetof(EGAHIHLIIFL, ALMIHDCMPHG) == 0x20, "EGAHIHLIIFL.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(EGAHIHLIIFL, LAKAJLPIHLC) == 0x28, "EGAHIHLIIFL.LAKAJLPIHLC offset mismatch");
static_assert(offsetof(EGAHIHLIIFL, FINFMFAHGBI) == 0x30, "EGAHIHLIIFL.FINFMFAHGBI offset mismatch");
static_assert(offsetof(EGAHIHLIIFL, PPIGLCIEIIM) == 0x38, "EGAHIHLIIFL.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
