#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGLKOAMDEFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD1800)
#define AGLKOAMDEFB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD14F0)

namespace offsets {
struct AGLKOAMDEFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14938u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMPDIHMBGO = 0x10u;
    static constexpr ::std::size_t kField_ONMOHCJHJPN = 0x18u;
    static constexpr ::std::size_t kField_BIGDEPHIPAI = 0x1Cu;
    static constexpr ::std::size_t kField_DCJPFHPHABK = 0x1Du;
    static constexpr ::std::size_t kField_PBLDLDIEFNC = 0x20u;
    static constexpr ::std::size_t kField_JDLIPEJMGCP = 0x24u;
    static constexpr ::std::size_t kField_PMFHEJEFCLM = 0x28u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x2Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD1800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECD14F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGLKOAMDEFB_TypeDefinitionIndex = 14938u;
#pragma pack(push, 1)
class AGLKOAMDEFB : public ::Il2CppObject {
public:
    ::System::String* KJMPDIHMBGO; // 0x10
    ::System::UInt32 ONMOHCJHJPN; // 0x18
    ::System::Boolean BIGDEPHIPAI; // 0x1C
    ::System::Boolean DCJPFHPHABK; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::UInt32 PBLDLDIEFNC; // 0x20
    ::System::UInt32 JDLIPEJMGCP; // 0x24
    ::System::UInt32 PMFHEJEFCLM; // 0x28
    ::System::UInt32 BOKJJKFCFME; // 0x2C
    ::System::UInt32 PHFMCACHFIJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLKOAMDEFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLKOAMDEFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGLKOAMDEFB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECD14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGLKOAMDEFB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLKOAMDEFB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGLKOAMDEFB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLKOAMDEFB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGLKOAMDEFB) == 0x38, "AGLKOAMDEFB size mismatch");
static_assert(offsetof(AGLKOAMDEFB, KJMPDIHMBGO) == 0x10, "AGLKOAMDEFB.KJMPDIHMBGO offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, ONMOHCJHJPN) == 0x18, "AGLKOAMDEFB.ONMOHCJHJPN offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, BIGDEPHIPAI) == 0x1C, "AGLKOAMDEFB.BIGDEPHIPAI offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, DCJPFHPHABK) == 0x1D, "AGLKOAMDEFB.DCJPFHPHABK offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, PBLDLDIEFNC) == 0x20, "AGLKOAMDEFB.PBLDLDIEFNC offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, JDLIPEJMGCP) == 0x24, "AGLKOAMDEFB.JDLIPEJMGCP offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, PMFHEJEFCLM) == 0x28, "AGLKOAMDEFB.PMFHEJEFCLM offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, BOKJJKFCFME) == 0x2C, "AGLKOAMDEFB.BOKJJKFCFME offset mismatch");
static_assert(offsetof(AGLKOAMDEFB, PHFMCACHFIJ) == 0x30, "AGLKOAMDEFB.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
