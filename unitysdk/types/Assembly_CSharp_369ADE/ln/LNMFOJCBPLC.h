#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define LNMFOJCBPLC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x226C0)
#define LNMFOJCBPLC_MHCCKABLLNJ_OFFSET UNITYSDK_OFFSET(0xEC30)

namespace offsets {
struct LNMFOJCBPLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59312u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFFKGAPHAMP = 0x0u;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x8u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0xCu;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x226C0u;
    static constexpr ::std::uintptr_t kRva_MHCCKABLLNJ = 0xEC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNMFOJCBPLC_TypeDefinitionIndex = 59312u;
#pragma pack(push, 1)
struct LNMFOJCBPLC {
    ::FNHGDJOJACD* JFFKGAPHAMP; // 0x0
    ::System::Single GFCFHLJEHMC; // 0x8
    ::RPG::MVector3 LJDHGFECMHJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x226C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFOJCBPLC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFOJCBPLC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHCCKABLLNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHCCKABLLNJ { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCCKABLLNJ"; using Fn = Fn_MHCCKABLLNJ; };
    ::System::Boolean MHCCKABLLNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMFOJCBPLC_MHCCKABLLNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMFOJCBPLC_MHCCKABLLNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNMFOJCBPLC) == 0x18, "LNMFOJCBPLC size mismatch");
static_assert(offsetof(LNMFOJCBPLC, JFFKGAPHAMP) == 0x0, "LNMFOJCBPLC.JFFKGAPHAMP offset mismatch");
static_assert(offsetof(LNMFOJCBPLC, GFCFHLJEHMC) == 0x8, "LNMFOJCBPLC.GFCFHLJEHMC offset mismatch");
static_assert(offsetof(LNMFOJCBPLC, LJDHGFECMHJ) == 0xC, "LNMFOJCBPLC.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
