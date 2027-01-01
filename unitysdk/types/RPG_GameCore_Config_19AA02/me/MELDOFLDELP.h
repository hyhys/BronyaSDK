#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MELDOFLDELP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1E5370)
#define MELDOFLDELP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1E50F0)

namespace offsets {
struct MELDOFLDELP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12420u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODGHIDJAPP = 0x10u;
    static constexpr ::std::size_t kField_ABJGONAEFCB = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_LJGHBEFPOPP = 0x24u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x28u;
    static constexpr ::std::size_t kField_KDKPDJNMMCM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1E5370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1E50F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MELDOFLDELP_TypeDefinitionIndex = 12420u;
#pragma pack(push, 1)
class MELDOFLDELP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FODGHIDJAPP; // 0x10
    ::System::String* ABJGONAEFCB; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::System::UInt32 LJGHBEFPOPP; // 0x24
    ::RPG::Client::TextID NMAHGFAPENI; // 0x28
    ::System::UInt32 KDKPDJNMMCM; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1E5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELDOFLDELP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELDOFLDELP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MELDOFLDELP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1E50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MELDOFLDELP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELDOFLDELP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MELDOFLDELP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELDOFLDELP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MELDOFLDELP) == 0x40, "MELDOFLDELP size mismatch");
static_assert(offsetof(MELDOFLDELP, FODGHIDJAPP) == 0x10, "MELDOFLDELP.FODGHIDJAPP offset mismatch");
static_assert(offsetof(MELDOFLDELP, ABJGONAEFCB) == 0x18, "MELDOFLDELP.ABJGONAEFCB offset mismatch");
static_assert(offsetof(MELDOFLDELP, PHFMCACHFIJ) == 0x20, "MELDOFLDELP.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(MELDOFLDELP, LJGHBEFPOPP) == 0x24, "MELDOFLDELP.LJGHBEFPOPP offset mismatch");
static_assert(offsetof(MELDOFLDELP, NMAHGFAPENI) == 0x28, "MELDOFLDELP.NMAHGFAPENI offset mismatch");
static_assert(offsetof(MELDOFLDELP, KDKPDJNMMCM) == 0x38, "MELDOFLDELP.KDKPDJNMMCM offset mismatch");
UNITYSDK_DIAG_POP
