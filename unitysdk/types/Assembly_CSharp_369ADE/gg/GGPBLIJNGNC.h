#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGPBLIJNGNC_GET_USEFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0xC800)
#define GGPBLIJNGNC_SET_USEFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0x2A020)
#define GGPBLIJNGNC_MIKLAEBGDPC_OFFSET UNITYSDK_OFFSET(0x307A3A0)
#define GGPBLIJNGNC_KKLEKNMOJGB_OFFSET UNITYSDK_OFFSET(0x307A3F0)
#define GGPBLIJNGNC_ABJEAOFLEMP_OFFSET UNITYSDK_OFFSET(0x307A400)
#define GGPBLIJNGNC_JIFDKLOLIAM_OFFSET UNITYSDK_OFFSET(0x307A450)

namespace offsets {
struct GGPBLIJNGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85200u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseFullScreenBlock_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_NJFMHIGGHPD = 0x1u;
    static constexpr ::std::size_t kField_LMFJCONGPKL = 0x2u;
    static constexpr ::std::uintptr_t kRva_get_UseFullScreenBlock = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_UseFullScreenBlock = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_MIKLAEBGDPC = 0x307A3A0u;
    static constexpr ::std::uintptr_t kRva_KKLEKNMOJGB = 0x307A3F0u;
    static constexpr ::std::uintptr_t kRva_ABJEAOFLEMP = 0x307A400u;
    static constexpr ::std::uintptr_t kRva_JIFDKLOLIAM = 0x307A450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGPBLIJNGNC_TypeDefinitionIndex = 85200u;
#pragma pack(push, 1)
struct GGPBLIJNGNC {
    ::System::Boolean m_UseFullScreenBlock_k_u_BackingField; // 0x0
    ::System::Boolean NJFMHIGGHPD; // 0x1
    ::System::Boolean LMFJCONGPKL; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_UseFullScreenBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFullScreenBlock { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFullScreenBlock"; using Fn = Fn_get_UseFullScreenBlock; };
    ::System::Boolean get_UseFullScreenBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_GET_USEFULLSCREENBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_GET_USEFULLSCREENBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseFullScreenBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseFullScreenBlock { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseFullScreenBlock"; using Fn = Fn_set_UseFullScreenBlock; };
    ::System::Void set_UseFullScreenBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_SET_USEFULLSCREENBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_SET_USEFULLSCREENBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKLAEBGDPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIKLAEBGDPC { static constexpr ::std::uintptr_t rva = 0x307A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKLAEBGDPC"; using Fn = Fn_MIKLAEBGDPC; };
    ::System::Boolean MIKLAEBGDPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_MIKLAEBGDPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_MIKLAEBGDPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKLEKNMOJGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKLEKNMOJGB { static constexpr ::std::uintptr_t rva = 0x307A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLEKNMOJGB"; using Fn = Fn_KKLEKNMOJGB; };
    ::System::Void KKLEKNMOJGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_KKLEKNMOJGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_KKLEKNMOJGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABJEAOFLEMP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABJEAOFLEMP { static constexpr ::std::uintptr_t rva = 0x307A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABJEAOFLEMP"; using Fn = Fn_ABJEAOFLEMP; };
    ::System::Boolean ABJEAOFLEMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_ABJEAOFLEMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_ABJEAOFLEMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFDKLOLIAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIFDKLOLIAM { static constexpr ::std::uintptr_t rva = 0x307A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFDKLOLIAM"; using Fn = Fn_JIFDKLOLIAM; };
    ::System::Void JIFDKLOLIAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGPBLIJNGNC_JIFDKLOLIAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGPBLIJNGNC_JIFDKLOLIAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGPBLIJNGNC) == 0x3, "GGPBLIJNGNC size mismatch");
static_assert(offsetof(GGPBLIJNGNC, m_UseFullScreenBlock_k_u_BackingField) == 0x0, "GGPBLIJNGNC.m_UseFullScreenBlock_k_u_BackingField offset mismatch");
static_assert(offsetof(GGPBLIJNGNC, NJFMHIGGHPD) == 0x1, "GGPBLIJNGNC.NJFMHIGGHPD offset mismatch");
static_assert(offsetof(GGPBLIJNGNC, LMFJCONGPKL) == 0x2, "GGPBLIJNGNC.LMFJCONGPKL offset mismatch");
UNITYSDK_DIAG_POP
