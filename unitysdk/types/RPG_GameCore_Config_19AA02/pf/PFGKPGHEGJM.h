#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PFGKPGHEGJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37FF40)
#define PFGKPGHEGJM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37FD30)

namespace offsets {
struct PFGKPGHEGJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11683u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOCDOMPGEKK = 0x10u;
    static constexpr ::std::size_t kField_AEMNEJEHNKA = 0x20u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37FF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37FD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGKPGHEGJM_TypeDefinitionIndex = 11683u;
#pragma pack(push, 1)
class PFGKPGHEGJM : public ::Il2CppObject {
public:
    ::RPG::Client::TextID AOCDOMPGEKK; // 0x10
    ::RPG::Client::TextID AEMNEJEHNKA; // 0x20
    ::System::UInt32 ACCJKGEKHKP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGKPGHEGJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGKPGHEGJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PFGKPGHEGJM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PFGKPGHEGJM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGKPGHEGJM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PFGKPGHEGJM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGKPGHEGJM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGKPGHEGJM) == 0x38, "PFGKPGHEGJM size mismatch");
static_assert(offsetof(PFGKPGHEGJM, AOCDOMPGEKK) == 0x10, "PFGKPGHEGJM.AOCDOMPGEKK offset mismatch");
static_assert(offsetof(PFGKPGHEGJM, AEMNEJEHNKA) == 0x20, "PFGKPGHEGJM.AEMNEJEHNKA offset mismatch");
static_assert(offsetof(PFGKPGHEGJM, ACCJKGEKHKP) == 0x30, "PFGKPGHEGJM.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
