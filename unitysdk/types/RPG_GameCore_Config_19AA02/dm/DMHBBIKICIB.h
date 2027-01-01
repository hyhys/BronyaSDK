#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DMHBBIKICIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED8CC20)
#define DMHBBIKICIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED8C7A0)

namespace offsets {
struct DMHBBIKICIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11919u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOILJKCNOI = 0x10u;
    static constexpr ::std::size_t kField_HLBMOIKELLN = 0x18u;
    static constexpr ::std::size_t kField_MNMGEPNEJDO = 0x20u;
    static constexpr ::std::size_t kField_PPMFCIIEGJF = 0x28u;
    static constexpr ::std::size_t kField_JFOOFHLOJAO = 0x30u;
    static constexpr ::std::size_t kField_JKIMMLOIJKJ = 0x38u;
    static constexpr ::std::size_t kField_LEPNNKOAOJF = 0x40u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x48u;
    static constexpr ::std::size_t kField_HMGGLIEMDDF = 0x50u;
    static constexpr ::std::size_t kField_PAFJIBPHLBF = 0x60u;
    static constexpr ::std::size_t kField_AJKJEBNLMIE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED8CC20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED8C7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBIKICIB_TypeDefinitionIndex = 11919u;
#pragma pack(push, 1)
class DMHBBIKICIB : public ::Il2CppObject {
public:
    ::System::String* AMOILJKCNOI; // 0x10
    ::System::String* HLBMOIKELLN; // 0x18
    ::System::String* MNMGEPNEJDO; // 0x20
    ::System::String* PPMFCIIEGJF; // 0x28
    ::System::String* JFOOFHLOJAO; // 0x30
    ::System::String* JKIMMLOIJKJ; // 0x38
    ::System::String* LEPNNKOAOJF; // 0x40
    ::System::UInt32 ACCJKGEKHKP; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID HMGGLIEMDDF; // 0x50
    ::RPG::Client::TextID PAFJIBPHLBF; // 0x60
    ::RPG::Client::TextID AJKJEBNLMIE; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED8CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBIKICIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBIKICIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMHBBIKICIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED8C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMHBBIKICIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBIKICIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMHBBIKICIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBIKICIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBIKICIB) == 0x80, "DMHBBIKICIB size mismatch");
static_assert(offsetof(DMHBBIKICIB, AMOILJKCNOI) == 0x10, "DMHBBIKICIB.AMOILJKCNOI offset mismatch");
static_assert(offsetof(DMHBBIKICIB, HLBMOIKELLN) == 0x18, "DMHBBIKICIB.HLBMOIKELLN offset mismatch");
static_assert(offsetof(DMHBBIKICIB, MNMGEPNEJDO) == 0x20, "DMHBBIKICIB.MNMGEPNEJDO offset mismatch");
static_assert(offsetof(DMHBBIKICIB, PPMFCIIEGJF) == 0x28, "DMHBBIKICIB.PPMFCIIEGJF offset mismatch");
static_assert(offsetof(DMHBBIKICIB, JFOOFHLOJAO) == 0x30, "DMHBBIKICIB.JFOOFHLOJAO offset mismatch");
static_assert(offsetof(DMHBBIKICIB, JKIMMLOIJKJ) == 0x38, "DMHBBIKICIB.JKIMMLOIJKJ offset mismatch");
static_assert(offsetof(DMHBBIKICIB, LEPNNKOAOJF) == 0x40, "DMHBBIKICIB.LEPNNKOAOJF offset mismatch");
static_assert(offsetof(DMHBBIKICIB, ACCJKGEKHKP) == 0x48, "DMHBBIKICIB.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(DMHBBIKICIB, HMGGLIEMDDF) == 0x50, "DMHBBIKICIB.HMGGLIEMDDF offset mismatch");
static_assert(offsetof(DMHBBIKICIB, PAFJIBPHLBF) == 0x60, "DMHBBIKICIB.PAFJIBPHLBF offset mismatch");
static_assert(offsetof(DMHBBIKICIB, AJKJEBNLMIE) == 0x70, "DMHBBIKICIB.AJKJEBNLMIE offset mismatch");
UNITYSDK_DIAG_POP
