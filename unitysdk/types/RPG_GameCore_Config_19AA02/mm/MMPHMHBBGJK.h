#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MMPHMHBBGJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27C5E0)
#define MMPHMHBBGJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F27C400)

namespace offsets {
struct MMPHMHBBGJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x10u;
    static constexpr ::std::size_t kField_GPNOCGKJJCG = 0x18u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F27C5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F27C400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMPHMHBBGJK_TypeDefinitionIndex = 11939u;
#pragma pack(push, 1)
class MMPHMHBBGJK : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x10
    ::RPG::Client::TextID GPNOCGKJJCG; // 0x18
    ::System::UInt32 ACCJKGEKHKP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F27C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPHMHBBGJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPHMHBBGJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MMPHMHBBGJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F27C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMPHMHBBGJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPHMHBBGJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MMPHMHBBGJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPHMHBBGJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMPHMHBBGJK) == 0x30, "MMPHMHBBGJK size mismatch");
static_assert(offsetof(MMPHMHBBGJK, MDEBFIFOKHH) == 0x10, "MMPHMHBBGJK.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(MMPHMHBBGJK, GPNOCGKJJCG) == 0x18, "MMPHMHBBGJK.GPNOCGKJJCG offset mismatch");
static_assert(offsetof(MMPHMHBBGJK, ACCJKGEKHKP) == 0x28, "MMPHMHBBGJK.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
