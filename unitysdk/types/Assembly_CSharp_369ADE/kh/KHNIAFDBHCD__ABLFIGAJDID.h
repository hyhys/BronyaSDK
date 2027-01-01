#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHNIAFDBHCD_ABLFIGAJDID_CTOR_OFFSET UNITYSDK_OFFSET(0xC397DF0)
#define KHNIAFDBHCD_ABLFIGAJDID_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xC398160)
#define KHNIAFDBHCD_ABLFIGAJDID_DDFDECHHJJF_OFFSET UNITYSDK_OFFSET(0xC397EA0)
#define KHNIAFDBHCD_ABLFIGAJDID_FIGHBPPPMIK_OFFSET UNITYSDK_OFFSET(0xC397F50)

namespace offsets {
struct KHNIAFDBHCD__ABLFIGAJDID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82153u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OCGACKJDEON = 0x18u;
    static constexpr ::std::size_t kField_MMCPILOEJOD = 0x20u;
    static constexpr ::std::size_t kField_GMFLIPFBNHG = 0x28u;
    static constexpr ::std::size_t kField_CMMPHEBMDME = 0x30u;
    static constexpr ::std::size_t kField_BKBBPLOPOBF = 0x34u;
    static constexpr ::std::size_t kField_OFOACIANIFJ = 0x38u;
    static constexpr ::std::size_t kField_MNDGKPEIJMK = 0x40u;
    static constexpr ::std::size_t kField_JGLEPFKFNKA = 0x44u;
    static constexpr ::std::size_t kField_DCFNPINHJCP = 0x48u;
    static constexpr ::std::size_t kField_EMECAHFPDDI = 0x50u;
    static constexpr ::std::size_t kField_JMEACCKDOJL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC397DF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xC398160u;
    static constexpr ::std::uintptr_t kRva_DDFDECHHJJF = 0xC397EA0u;
    static constexpr ::std::uintptr_t kRva_FIGHBPPPMIK = 0xC397F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHNIAFDBHCD__ABLFIGAJDID_TypeDefinitionIndex = 82153u;
#pragma pack(push, 1)
class KHNIAFDBHCD__ABLFIGAJDID : public ::Il2CppObject {
public:
    ::System::String* m_EffectPath_k_u_BackingField; // 0x10
    ::System::Int64 OCGACKJDEON; // 0x18
    ::System::Int64 MMCPILOEJOD; // 0x20
    ::System::Int64 GMFLIPFBNHG; // 0x28
    ::System::Int32 CMMPHEBMDME; // 0x30
    ::System::Int32 BKBBPLOPOBF; // 0x34
    ::System::Int64 OFOACIANIFJ; // 0x38
    ::System::Single MNDGKPEIJMK; // 0x40
    ::System::Int32 JGLEPFKFNKA; // 0x44
    ::System::Int64 DCFNPINHJCP; // 0x48
    ::System::Int64 EMECAHFPDDI; // 0x50
    ::System::Int64 JMEACCKDOJL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC397DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNIAFDBHCD_ABLFIGAJDID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNIAFDBHCD_ABLFIGAJDID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xC398160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNIAFDBHCD_ABLFIGAJDID_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNIAFDBHCD_ABLFIGAJDID_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDFDECHHJJF = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_DDFDECHHJJF { static constexpr ::std::uintptr_t rva = 0xC397EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFDECHHJJF"; using Fn = Fn_DDFDECHHJJF; };
    ::System::Int64 DDFDECHHJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNIAFDBHCD_ABLFIGAJDID_DDFDECHHJJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNIAFDBHCD_ABLFIGAJDID_DDFDECHHJJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIGHBPPPMIK = ::CBEMBJPNIJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_FIGHBPPPMIK { static constexpr ::std::uintptr_t rva = 0xC397F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIGHBPPPMIK"; using Fn = Fn_FIGHBPPPMIK; };
    ::CBEMBJPNIJJ* FIGHBPPPMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHNIAFDBHCD_ABLFIGAJDID_FIGHBPPPMIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBEMBJPNIJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHNIAFDBHCD_ABLFIGAJDID_FIGHBPPPMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHNIAFDBHCD__ABLFIGAJDID) == 0x60, "KHNIAFDBHCD__ABLFIGAJDID size mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, m_EffectPath_k_u_BackingField) == 0x10, "KHNIAFDBHCD__ABLFIGAJDID.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, OCGACKJDEON) == 0x18, "KHNIAFDBHCD__ABLFIGAJDID.OCGACKJDEON offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, MMCPILOEJOD) == 0x20, "KHNIAFDBHCD__ABLFIGAJDID.MMCPILOEJOD offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, GMFLIPFBNHG) == 0x28, "KHNIAFDBHCD__ABLFIGAJDID.GMFLIPFBNHG offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, CMMPHEBMDME) == 0x30, "KHNIAFDBHCD__ABLFIGAJDID.CMMPHEBMDME offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, BKBBPLOPOBF) == 0x34, "KHNIAFDBHCD__ABLFIGAJDID.BKBBPLOPOBF offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, OFOACIANIFJ) == 0x38, "KHNIAFDBHCD__ABLFIGAJDID.OFOACIANIFJ offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, MNDGKPEIJMK) == 0x40, "KHNIAFDBHCD__ABLFIGAJDID.MNDGKPEIJMK offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, JGLEPFKFNKA) == 0x44, "KHNIAFDBHCD__ABLFIGAJDID.JGLEPFKFNKA offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, DCFNPINHJCP) == 0x48, "KHNIAFDBHCD__ABLFIGAJDID.DCFNPINHJCP offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, EMECAHFPDDI) == 0x50, "KHNIAFDBHCD__ABLFIGAJDID.EMECAHFPDDI offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__ABLFIGAJDID, JMEACCKDOJL) == 0x58, "KHNIAFDBHCD__ABLFIGAJDID.JMEACCKDOJL offset mismatch");
UNITYSDK_DIAG_POP
