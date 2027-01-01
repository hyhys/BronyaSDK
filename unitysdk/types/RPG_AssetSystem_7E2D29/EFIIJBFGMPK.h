#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFIIJBFGMPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FB2A0)
#define EFIIJBFGMPK_NIBCDPDJJBP_OFFSET UNITYSDK_OFFSET(0x1E429FA0)
#define EFIIJBFGMPK_EBBECKAAOJI_OFFSET UNITYSDK_OFFSET(0x1E429FF0)
#define EFIIJBFGMPK_HAAONNECMCF_OFFSET UNITYSDK_OFFSET(0x1E427E70)
#define EFIIJBFGMPK_AGHMGLJOFIB_OFFSET UNITYSDK_OFFSET(0x1E3FB5D0)
#define EFIIJBFGMPK_MGMBPDOKNEG_OFFSET UNITYSDK_OFFSET(0x1E42A060)
#define EFIIJBFGMPK_BAKDIMJICMN_OFFSET UNITYSDK_OFFSET(0x1E42A180)
#define EFIIJBFGMPK_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E42A790)
#define EFIIJBFGMPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3FBB80)

namespace offsets {
struct EFIIJBFGMPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43181u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEPENCIBLDA = 0x10u;
    static constexpr ::std::size_t kField_ONKAMPHIMKH = 0x18u;
    static constexpr ::std::size_t kField_HLBJOOPGBOI = 0x20u;
    static constexpr ::std::size_t kField_DFNBPMDNOKF = 0x28u;
    static constexpr ::std::size_t kField_HDKHKBDEMJK = 0x30u;
    static constexpr ::std::size_t kField_HANLIJNLAPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FB2A0u;
    static constexpr ::std::uintptr_t kRva_NIBCDPDJJBP = 0x1E429FA0u;
    static constexpr ::std::uintptr_t kRva_EBBECKAAOJI = 0x1E429FF0u;
    static constexpr ::std::uintptr_t kRva_HAAONNECMCF = 0x1E427E70u;
    static constexpr ::std::uintptr_t kRva_AGHMGLJOFIB = 0x1E3FB5D0u;
    static constexpr ::std::uintptr_t kRva_MGMBPDOKNEG = 0x1E42A060u;
    static constexpr ::std::uintptr_t kRva_BAKDIMJICMN = 0x1E42A180u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E42A790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3FBB80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFIIJBFGMPK_TypeDefinitionIndex = 43181u;
#pragma pack(push, 1)
class EFIIJBFGMPK : public ::Il2CppObject {
public:
    ::System::String* BEPENCIBLDA; // 0x10
    ::Il2CppArray<::HLNCKGFLOAI*>* ONKAMPHIMKH; // 0x18
    ::HLNCKGFLOAI* HLBJOOPGBOI; // 0x20
    ::ECPDFJJNDBI* DFNBPMDNOKF; // 0x28
    ::Il2CppArray<::System::Byte>* HDKHKBDEMJK; // 0x30
    ::System::Boolean HANLIJNLAPI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NIBCDPDJJBP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIBCDPDJJBP { static constexpr ::std::uintptr_t rva = 0x1E429FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBCDPDJJBP"; using Fn = Fn_NIBCDPDJJBP; };
    ::System::Int32 NIBCDPDJJBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_NIBCDPDJJBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_NIBCDPDJJBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBBECKAAOJI = ::HLNCKGFLOAI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBBECKAAOJI { static constexpr ::std::uintptr_t rva = 0x1E429FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBECKAAOJI"; using Fn = Fn_EBBECKAAOJI; };
    ::HLNCKGFLOAI* EBBECKAAOJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_EBBECKAAOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLNCKGFLOAI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_EBBECKAAOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAAONNECMCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HAAONNECMCF { static constexpr ::std::uintptr_t rva = 0x1E427E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAONNECMCF"; using Fn = Fn_HAAONNECMCF; };
    ::Il2CppObject* HAAONNECMCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_HAAONNECMCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_HAAONNECMCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHMGLJOFIB = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGHMGLJOFIB { static constexpr ::std::uintptr_t rva = 0x1E3FB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHMGLJOFIB"; using Fn = Fn_AGHMGLJOFIB; };
    ::Il2CppObject* AGHMGLJOFIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_AGHMGLJOFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_AGHMGLJOFIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGMBPDOKNEG = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_MGMBPDOKNEG { static constexpr ::std::uintptr_t rva = 0x1E42A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMBPDOKNEG"; using Fn = Fn_MGMBPDOKNEG; };
    ::System::Void MGMBPDOKNEG(::System::IO::BinaryWriter* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_MGMBPDOKNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_MGMBPDOKNEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAKDIMJICMN = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_BAKDIMJICMN { static constexpr ::std::uintptr_t rva = 0x1E42A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKDIMJICMN"; using Fn = Fn_BAKDIMJICMN; };
    ::System::Void BAKDIMJICMN(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_BAKDIMJICMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_BAKDIMJICMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E42A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_OHCJOIANPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3FBB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIIJBFGMPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIIJBFGMPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFIIJBFGMPK) == 0x40, "EFIIJBFGMPK size mismatch");
static_assert(offsetof(EFIIJBFGMPK, BEPENCIBLDA) == 0x10, "EFIIJBFGMPK.BEPENCIBLDA offset mismatch");
static_assert(offsetof(EFIIJBFGMPK, ONKAMPHIMKH) == 0x18, "EFIIJBFGMPK.ONKAMPHIMKH offset mismatch");
static_assert(offsetof(EFIIJBFGMPK, HLBJOOPGBOI) == 0x20, "EFIIJBFGMPK.HLBJOOPGBOI offset mismatch");
static_assert(offsetof(EFIIJBFGMPK, DFNBPMDNOKF) == 0x28, "EFIIJBFGMPK.DFNBPMDNOKF offset mismatch");
static_assert(offsetof(EFIIJBFGMPK, HDKHKBDEMJK) == 0x30, "EFIIJBFGMPK.HDKHKBDEMJK offset mismatch");
static_assert(offsetof(EFIIJBFGMPK, HANLIJNLAPI) == 0x38, "EFIIJBFGMPK.HANLIJNLAPI offset mismatch");
UNITYSDK_DIAG_POP
