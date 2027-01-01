#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJPDFNGMDFN_KHPHDFNOCJC_CTOR_OFFSET UNITYSDK_OFFSET(0x11590)

namespace offsets {
struct IJPDFNGMDFN__KHPHDFNOCJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x8u;
    static constexpr ::std::size_t kField_HJLCCAJJIPH = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__KHPHDFNOCJC_TypeDefinitionIndex = 60881u;
#pragma pack(push, 1)
struct IJPDFNGMDFN__KHPHDFNOCJC {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::System::Single IDKONBFPBLH; // 0x8
    ::System::Single HJLCCAJJIPH; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_KHPHDFNOCJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_KHPHDFNOCJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__KHPHDFNOCJC) == 0x10, "IJPDFNGMDFN__KHPHDFNOCJC size mismatch");
static_assert(offsetof(IJPDFNGMDFN__KHPHDFNOCJC, GGKGFABFGFE) == 0x0, "IJPDFNGMDFN__KHPHDFNOCJC.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__KHPHDFNOCJC, IDKONBFPBLH) == 0x8, "IJPDFNGMDFN__KHPHDFNOCJC.IDKONBFPBLH offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__KHPHDFNOCJC, HJLCCAJJIPH) == 0xC, "IJPDFNGMDFN__KHPHDFNOCJC.HJLCCAJJIPH offset mismatch");
UNITYSDK_DIAG_POP
