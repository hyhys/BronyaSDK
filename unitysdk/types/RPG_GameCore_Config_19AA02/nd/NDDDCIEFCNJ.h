#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NDDDCIEFCNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A1540)
#define NDDDCIEFCNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A12E0)

namespace offsets {
struct NDDDCIEFCNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14959u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_BMCKCHLJFIE = 0x18u;
    static constexpr ::std::size_t kField_KILFKBDMJGI = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A1540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A12E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDDDCIEFCNJ_TypeDefinitionIndex = 14959u;
#pragma pack(push, 1)
class NDDDCIEFCNJ : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::Il2CppArray<::System::UInt32>* BMCKCHLJFIE; // 0x18
    ::System::String* KILFKBDMJGI; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDCIEFCNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDCIEFCNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NDDDCIEFCNJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NDDDCIEFCNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDCIEFCNJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NDDDCIEFCNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDCIEFCNJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDDDCIEFCNJ) == 0x40, "NDDDCIEFCNJ size mismatch");
static_assert(offsetof(NDDDCIEFCNJ, OLOIFNNLKJP) == 0x10, "NDDDCIEFCNJ.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(NDDDCIEFCNJ, BMCKCHLJFIE) == 0x18, "NDDDCIEFCNJ.BMCKCHLJFIE offset mismatch");
static_assert(offsetof(NDDDCIEFCNJ, KILFKBDMJGI) == 0x20, "NDDDCIEFCNJ.KILFKBDMJGI offset mismatch");
static_assert(offsetof(NDDDCIEFCNJ, PHFMCACHFIJ) == 0x28, "NDDDCIEFCNJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NDDDCIEFCNJ, OENAMINOLLF) == 0x30, "NDDDCIEFCNJ.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
