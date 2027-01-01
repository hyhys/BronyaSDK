#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KHPIHFGEONC_CTOR_OFFSET UNITYSDK_OFFSET(0xC39F380)
#define KHPIHFGEONC_GHIDBNBCICB_OFFSET UNITYSDK_OFFSET(0xC39F1E0)
#define KHPIHFGEONC_OODEPOBHJLO_OFFSET UNITYSDK_OFFSET(0xC39F2E0)
#define KHPIHFGEONC_IFMDIELKPGL_OFFSET UNITYSDK_OFFSET(0xC39F330)

namespace offsets {
struct KHPIHFGEONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56714u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKOJCEMPDGE = 0x10u;
    static constexpr ::std::size_t kField_DPLMENILLLL = 0x18u;
    static constexpr ::std::size_t kField_AHAEIFEOELB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39F380u;
    static constexpr ::std::uintptr_t kRva_GHIDBNBCICB = 0xC39F1E0u;
    static constexpr ::std::uintptr_t kRva_OODEPOBHJLO = 0xC39F2E0u;
    static constexpr ::std::uintptr_t kRva_IFMDIELKPGL = 0xC39F330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHPIHFGEONC_TypeDefinitionIndex = 56714u;
#pragma pack(push, 1)
class KHPIHFGEONC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint HKOJCEMPDGE; // 0x10
    ::System::Int32 DPLMENILLLL; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint AHAEIFEOELB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPIHFGEONC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPIHFGEONC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHIDBNBCICB = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GHIDBNBCICB { static constexpr ::std::uintptr_t rva = 0xC39F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIDBNBCICB"; using Fn = Fn_GHIDBNBCICB; };
    ::RPG::GameCore::FixPoint GHIDBNBCICB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPIHFGEONC_GHIDBNBCICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPIHFGEONC_GHIDBNBCICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OODEPOBHJLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OODEPOBHJLO { static constexpr ::std::uintptr_t rva = 0xC39F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OODEPOBHJLO"; using Fn = Fn_OODEPOBHJLO; };
    ::System::Void OODEPOBHJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPIHFGEONC_OODEPOBHJLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPIHFGEONC_OODEPOBHJLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFMDIELKPGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFMDIELKPGL { static constexpr ::std::uintptr_t rva = 0xC39F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMDIELKPGL"; using Fn = Fn_IFMDIELKPGL; };
    ::System::Void IFMDIELKPGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPIHFGEONC_IFMDIELKPGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPIHFGEONC_IFMDIELKPGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHPIHFGEONC) == 0x28, "KHPIHFGEONC size mismatch");
static_assert(offsetof(KHPIHFGEONC, HKOJCEMPDGE) == 0x10, "KHPIHFGEONC.HKOJCEMPDGE offset mismatch");
static_assert(offsetof(KHPIHFGEONC, DPLMENILLLL) == 0x18, "KHPIHFGEONC.DPLMENILLLL offset mismatch");
static_assert(offsetof(KHPIHFGEONC, AHAEIFEOELB) == 0x20, "KHPIHFGEONC.AHAEIFEOELB offset mismatch");
UNITYSDK_DIAG_POP
