#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ELDNAILNPNL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x30705B0)

namespace offsets {
struct ELDNAILNPNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60009u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMBHCPLJNNM = 0x0u;
    static constexpr ::std::size_t kField_GJEDMIAJGBG = 0x4u;
    static constexpr ::std::size_t kField_LBMLADHFJEO = 0x8u;
    static constexpr ::std::size_t kField_APJHEJPGKDA = 0x14u;
    static constexpr ::std::size_t kField_EJLOMELLLJB = 0x20u;
    static constexpr ::std::size_t kField_ENKKJLGLIBO = 0x2Cu;
    static constexpr ::std::size_t kField_JEJEAABCFLB = 0x38u;
    static constexpr ::std::size_t kField_OGNMCAHBHAE = 0x3Cu;
    static constexpr ::std::size_t kField_EFCNOHKEOAO = 0x40u;
    static constexpr ::std::size_t kField_DLFONDABELG = 0x44u;
    static constexpr ::std::size_t kField_ELMPMCFKCPH = 0x48u;
    static constexpr ::std::size_t kField_NPCGLPKDHPG = 0x4Cu;
    static constexpr ::std::size_t kField_CAGHLEIBNID = 0x50u;
    static constexpr ::std::size_t kField_GCDNIOLLHMF = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x30705B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELDNAILNPNL_TypeDefinitionIndex = 60009u;
#pragma pack(push, 1)
struct ELDNAILNPNL {
    ::System::Single JMBHCPLJNNM; // 0x0
    ::System::Single GJEDMIAJGBG; // 0x4
    ::UnityEngine::Vector3 LBMLADHFJEO; // 0x8
    ::UnityEngine::Vector3 APJHEJPGKDA; // 0x14
    ::UnityEngine::Vector3 EJLOMELLLJB; // 0x20
    ::UnityEngine::Vector3 ENKKJLGLIBO; // 0x2C
    ::System::Single JEJEAABCFLB; // 0x38
    ::System::Single OGNMCAHBHAE; // 0x3C
    ::System::Single EFCNOHKEOAO; // 0x40
    ::System::Single DLFONDABELG; // 0x44
    ::System::Single ELMPMCFKCPH; // 0x48
    ::System::Single NPCGLPKDHPG; // 0x4C
    ::UnityEngine::Vector3 CAGHLEIBNID; // 0x50
    ::System::Single GCDNIOLLHMF; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x30705B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDNAILNPNL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDNAILNPNL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELDNAILNPNL) == 0x60, "ELDNAILNPNL size mismatch");
static_assert(offsetof(ELDNAILNPNL, JMBHCPLJNNM) == 0x0, "ELDNAILNPNL.JMBHCPLJNNM offset mismatch");
static_assert(offsetof(ELDNAILNPNL, GJEDMIAJGBG) == 0x4, "ELDNAILNPNL.GJEDMIAJGBG offset mismatch");
static_assert(offsetof(ELDNAILNPNL, LBMLADHFJEO) == 0x8, "ELDNAILNPNL.LBMLADHFJEO offset mismatch");
static_assert(offsetof(ELDNAILNPNL, APJHEJPGKDA) == 0x14, "ELDNAILNPNL.APJHEJPGKDA offset mismatch");
static_assert(offsetof(ELDNAILNPNL, EJLOMELLLJB) == 0x20, "ELDNAILNPNL.EJLOMELLLJB offset mismatch");
static_assert(offsetof(ELDNAILNPNL, ENKKJLGLIBO) == 0x2C, "ELDNAILNPNL.ENKKJLGLIBO offset mismatch");
static_assert(offsetof(ELDNAILNPNL, JEJEAABCFLB) == 0x38, "ELDNAILNPNL.JEJEAABCFLB offset mismatch");
static_assert(offsetof(ELDNAILNPNL, OGNMCAHBHAE) == 0x3C, "ELDNAILNPNL.OGNMCAHBHAE offset mismatch");
static_assert(offsetof(ELDNAILNPNL, EFCNOHKEOAO) == 0x40, "ELDNAILNPNL.EFCNOHKEOAO offset mismatch");
static_assert(offsetof(ELDNAILNPNL, DLFONDABELG) == 0x44, "ELDNAILNPNL.DLFONDABELG offset mismatch");
static_assert(offsetof(ELDNAILNPNL, ELMPMCFKCPH) == 0x48, "ELDNAILNPNL.ELMPMCFKCPH offset mismatch");
static_assert(offsetof(ELDNAILNPNL, NPCGLPKDHPG) == 0x4C, "ELDNAILNPNL.NPCGLPKDHPG offset mismatch");
static_assert(offsetof(ELDNAILNPNL, CAGHLEIBNID) == 0x50, "ELDNAILNPNL.CAGHLEIBNID offset mismatch");
static_assert(offsetof(ELDNAILNPNL, GCDNIOLLHMF) == 0x5C, "ELDNAILNPNL.GCDNIOLLHMF offset mismatch");
UNITYSDK_DIAG_POP
