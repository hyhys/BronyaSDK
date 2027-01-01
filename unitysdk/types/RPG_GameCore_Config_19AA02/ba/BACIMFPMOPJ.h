#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BACIMFPMOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED04770)
#define BACIMFPMOPJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED044C0)

namespace offsets {
struct BACIMFPMOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11982u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFMNOLGCCKH = 0x10u;
    static constexpr ::std::size_t kField_FOHHOOKJPIM = 0x18u;
    static constexpr ::std::size_t kField_JFDHFPIIGCC = 0x20u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x24u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x38u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED04770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED044C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BACIMFPMOPJ_TypeDefinitionIndex = 11982u;
#pragma pack(push, 1)
class BACIMFPMOPJ : public ::Il2CppObject {
public:
    ::System::String* BFMNOLGCCKH; // 0x10
    ::Il2CppArray<::System::UInt32>* FOHHOOKJPIM; // 0x18
    ::System::UInt32 JFDHFPIIGCC; // 0x20
    ::System::UInt32 HNEIIAGADGO; // 0x24
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x38
    ::System::UInt32 DOBKKDIECDO; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED04770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACIMFPMOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACIMFPMOPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BACIMFPMOPJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BACIMFPMOPJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACIMFPMOPJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BACIMFPMOPJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACIMFPMOPJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BACIMFPMOPJ) == 0x40, "BACIMFPMOPJ size mismatch");
static_assert(offsetof(BACIMFPMOPJ, BFMNOLGCCKH) == 0x10, "BACIMFPMOPJ.BFMNOLGCCKH offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, FOHHOOKJPIM) == 0x18, "BACIMFPMOPJ.FOHHOOKJPIM offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, JFDHFPIIGCC) == 0x20, "BACIMFPMOPJ.JFDHFPIIGCC offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, HNEIIAGADGO) == 0x24, "BACIMFPMOPJ.HNEIIAGADGO offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, OENAMINOLLF) == 0x28, "BACIMFPMOPJ.OENAMINOLLF offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, PHFMCACHFIJ) == 0x38, "BACIMFPMOPJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BACIMFPMOPJ, DOBKKDIECDO) == 0x3C, "BACIMFPMOPJ.DOBKKDIECDO offset mismatch");
UNITYSDK_DIAG_POP
