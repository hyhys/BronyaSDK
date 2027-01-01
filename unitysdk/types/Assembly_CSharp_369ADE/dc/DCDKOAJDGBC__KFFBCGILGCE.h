#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCDKOAJDGBC_KFFBCGILGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define DCDKOAJDGBC_KFFBCGILGCE_MFBJCBJEAIA_OFFSET UNITYSDK_OFFSET(0x105FA0)
#define DCDKOAJDGBC_KFFBCGILGCE_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0x105FF0)

namespace offsets {
struct DCDKOAJDGBC__KFFBCGILGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMOGJAANCEO = 0x0u;
    static constexpr ::std::size_t kField_NIEDCCFABCF = 0x4u;
    static constexpr ::std::size_t kField_ELPLIEIMKLP = 0x8u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva_MFBJCBJEAIA = 0x105FA0u;
    static constexpr ::std::uintptr_t kRva_OEKPCNKPGML = 0x105FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCDKOAJDGBC__KFFBCGILGCE_TypeDefinitionIndex = 82573u;
#pragma pack(push, 1)
struct DCDKOAJDGBC__KFFBCGILGCE {
    ::System::Int32 MMOGJAANCEO; // 0x0
    ::System::Int32 NIEDCCFABCF; // 0x4
    ::System::Int32 ELPLIEIMKLP; // 0x8
    ::System::Int32 LJDHGFECMHJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_KFFBCGILGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_KFFBCGILGCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MFBJCBJEAIA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MFBJCBJEAIA { static constexpr ::std::uintptr_t rva = 0x105FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBJCBJEAIA"; using Fn = Fn_MFBJCBJEAIA; };
    ::System::Int32 MFBJCBJEAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_KFFBCGILGCE_MFBJCBJEAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_KFFBCGILGCE_MFBJCBJEAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEKPCNKPGML = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEKPCNKPGML { static constexpr ::std::uintptr_t rva = 0x105FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKPCNKPGML"; using Fn = Fn_OEKPCNKPGML; };
    ::System::Int32 OEKPCNKPGML(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_KFFBCGILGCE_OEKPCNKPGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_KFFBCGILGCE_OEKPCNKPGML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCDKOAJDGBC__KFFBCGILGCE) == 0x10, "DCDKOAJDGBC__KFFBCGILGCE size mismatch");
static_assert(offsetof(DCDKOAJDGBC__KFFBCGILGCE, MMOGJAANCEO) == 0x0, "DCDKOAJDGBC__KFFBCGILGCE.MMOGJAANCEO offset mismatch");
static_assert(offsetof(DCDKOAJDGBC__KFFBCGILGCE, NIEDCCFABCF) == 0x4, "DCDKOAJDGBC__KFFBCGILGCE.NIEDCCFABCF offset mismatch");
static_assert(offsetof(DCDKOAJDGBC__KFFBCGILGCE, ELPLIEIMKLP) == 0x8, "DCDKOAJDGBC__KFFBCGILGCE.ELPLIEIMKLP offset mismatch");
static_assert(offsetof(DCDKOAJDGBC__KFFBCGILGCE, LJDHGFECMHJ) == 0xC, "DCDKOAJDGBC__KFFBCGILGCE.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
