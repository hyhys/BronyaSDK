#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FMNAMHLNOJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5080)
#define FMNAMHLNOJB_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x1EAA4FF0)
#define FMNAMHLNOJB_OOCHJEEPBHL_OFFSET UNITYSDK_OFFSET(0x1EAA5040)

namespace offsets {
struct FMNAMHLNOJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45483u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELLNLDDDJLO = 0x10u;
    static constexpr ::std::size_t kField_BNJEPENKKKJ = 0x11u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x14u;
    static constexpr ::std::size_t kField_OGCHEHDHPHE = 0x20u;
    static constexpr ::std::size_t kField_LGFPMEBOHFH = 0x24u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x28u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA5080u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0x1EAA4FF0u;
    static constexpr ::std::uintptr_t kRva_OOCHJEEPBHL = 0x1EAA5040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMNAMHLNOJB_TypeDefinitionIndex = 45483u;
#pragma pack(push, 1)
class FMNAMHLNOJB : public ::Il2CppObject {
public:
    ::System::Boolean ELLNLDDDJLO; // 0x10
    ::System::Boolean BNJEPENKKKJ; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::MVector3 DLKMKNFJLIK; // 0x14
    ::System::Int32 OGCHEHDHPHE; // 0x20
    ::System::Int32 LGFPMEBOHFH; // 0x24
    ::RPG::MVector3 IJHDBLGLCMN; // 0x28
    ::System::Single BJMAMHMCOEL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNAMHLNOJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNAMHLNOJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0x1EAA4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNAMHLNOJB_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNAMHLNOJB_LPFBANCOMPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOCHJEEPBHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOCHJEEPBHL { static constexpr ::std::uintptr_t rva = 0x1EAA5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCHJEEPBHL"; using Fn = Fn_OOCHJEEPBHL; };
    ::System::Void OOCHJEEPBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNAMHLNOJB_OOCHJEEPBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNAMHLNOJB_OOCHJEEPBHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMNAMHLNOJB) == 0x38, "FMNAMHLNOJB size mismatch");
static_assert(offsetof(FMNAMHLNOJB, ELLNLDDDJLO) == 0x10, "FMNAMHLNOJB.ELLNLDDDJLO offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, BNJEPENKKKJ) == 0x11, "FMNAMHLNOJB.BNJEPENKKKJ offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, DLKMKNFJLIK) == 0x14, "FMNAMHLNOJB.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, OGCHEHDHPHE) == 0x20, "FMNAMHLNOJB.OGCHEHDHPHE offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, LGFPMEBOHFH) == 0x24, "FMNAMHLNOJB.LGFPMEBOHFH offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, IJHDBLGLCMN) == 0x28, "FMNAMHLNOJB.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(FMNAMHLNOJB, BJMAMHMCOEL) == 0x34, "FMNAMHLNOJB.BJMAMHMCOEL offset mismatch");
UNITYSDK_DIAG_POP
