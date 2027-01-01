#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPCEIGOMHBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E412190)
#define BPCEIGOMHBG_NIBCDPDJJBP_OFFSET UNITYSDK_OFFSET(0x1E412140)
#define BPCEIGOMHBG_HAAONNECMCF_OFFSET UNITYSDK_OFFSET(0x1E4123D0)
#define BPCEIGOMHBG_AGHMGLJOFIB_OFFSET UNITYSDK_OFFSET(0x1E412440)
#define BPCEIGOMHBG_DOOOLJBGLJN_OFFSET UNITYSDK_OFFSET(0x1E4126B0)
#define BPCEIGOMHBG_BHFONLCIOHI_OFFSET UNITYSDK_OFFSET(0x1E412930)
#define BPCEIGOMHBG_MGMBPDOKNEG_OFFSET UNITYSDK_OFFSET(0x1E412BB0)
#define BPCEIGOMHBG_BAKDIMJICMN_OFFSET UNITYSDK_OFFSET(0x1E412CD0)
#define BPCEIGOMHBG_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E413390)
#define BPCEIGOMHBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E414F00)

namespace offsets {
struct BPCEIGOMHBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43182u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFNBPMDNOKF = 0x10u;
    static constexpr ::std::size_t kField_ONKAMPHIMKH = 0x18u;
    static constexpr ::std::size_t kField_HLBJOOPGBOI = 0x20u;
    static constexpr ::std::size_t kField_HDKHKBDEMJK = 0x28u;
    static constexpr ::std::size_t kField_BEPENCIBLDA = 0x30u;
    static constexpr ::std::size_t kField_HANLIJNLAPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E412190u;
    static constexpr ::std::uintptr_t kRva_NIBCDPDJJBP = 0x1E412140u;
    static constexpr ::std::uintptr_t kRva_HAAONNECMCF = 0x1E4123D0u;
    static constexpr ::std::uintptr_t kRva_AGHMGLJOFIB = 0x1E412440u;
    static constexpr ::std::uintptr_t kRva_DOOOLJBGLJN = 0x1E4126B0u;
    static constexpr ::std::uintptr_t kRva_BHFONLCIOHI = 0x1E412930u;
    static constexpr ::std::uintptr_t kRva_MGMBPDOKNEG = 0x1E412BB0u;
    static constexpr ::std::uintptr_t kRva_BAKDIMJICMN = 0x1E412CD0u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E413390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E414F00u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCEIGOMHBG_TypeDefinitionIndex = 43182u;
#pragma pack(push, 1)
class BPCEIGOMHBG : public ::Il2CppObject {
public:
    ::ECPDFJJNDBI* DFNBPMDNOKF; // 0x10
    ::Il2CppArray<::BCFAMCBIDNC*>* ONKAMPHIMKH; // 0x18
    ::HLNCKGFLOAI* HLBJOOPGBOI; // 0x20
    ::Il2CppArray<::System::Byte>* HDKHKBDEMJK; // 0x28
    ::System::String* BEPENCIBLDA; // 0x30
    ::System::Boolean HANLIJNLAPI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E412190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NIBCDPDJJBP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIBCDPDJJBP { static constexpr ::std::uintptr_t rva = 0x1E412140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBCDPDJJBP"; using Fn = Fn_NIBCDPDJJBP; };
    ::System::Int32 NIBCDPDJJBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_NIBCDPDJJBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_NIBCDPDJJBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAAONNECMCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HAAONNECMCF { static constexpr ::std::uintptr_t rva = 0x1E4123D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAONNECMCF"; using Fn = Fn_HAAONNECMCF; };
    ::Il2CppObject* HAAONNECMCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_HAAONNECMCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_HAAONNECMCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHMGLJOFIB = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGHMGLJOFIB { static constexpr ::std::uintptr_t rva = 0x1E412440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHMGLJOFIB"; using Fn = Fn_AGHMGLJOFIB; };
    ::Il2CppObject* AGHMGLJOFIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_AGHMGLJOFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_AGHMGLJOFIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOOOLJBGLJN = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DOOOLJBGLJN { static constexpr ::std::uintptr_t rva = 0x1E4126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOOLJBGLJN"; using Fn = Fn_DOOOLJBGLJN; };
    ::Il2CppObject* DOOOLJBGLJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_DOOOLJBGLJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_DOOOLJBGLJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHFONLCIOHI = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHFONLCIOHI { static constexpr ::std::uintptr_t rva = 0x1E412930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFONLCIOHI"; using Fn = Fn_BHFONLCIOHI; };
    ::Il2CppObject* BHFONLCIOHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_BHFONLCIOHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_BHFONLCIOHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGMBPDOKNEG = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_MGMBPDOKNEG { static constexpr ::std::uintptr_t rva = 0x1E412BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMBPDOKNEG"; using Fn = Fn_MGMBPDOKNEG; };
    ::System::Void MGMBPDOKNEG(::System::IO::BinaryWriter* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_MGMBPDOKNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_MGMBPDOKNEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAKDIMJICMN = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_BAKDIMJICMN { static constexpr ::std::uintptr_t rva = 0x1E412CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKDIMJICMN"; using Fn = Fn_BAKDIMJICMN; };
    ::System::Void BAKDIMJICMN(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_BAKDIMJICMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_BAKDIMJICMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E413390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_OHCJOIANPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E414F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCEIGOMHBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCEIGOMHBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCEIGOMHBG) == 0x40, "BPCEIGOMHBG size mismatch");
static_assert(offsetof(BPCEIGOMHBG, DFNBPMDNOKF) == 0x10, "BPCEIGOMHBG.DFNBPMDNOKF offset mismatch");
static_assert(offsetof(BPCEIGOMHBG, ONKAMPHIMKH) == 0x18, "BPCEIGOMHBG.ONKAMPHIMKH offset mismatch");
static_assert(offsetof(BPCEIGOMHBG, HLBJOOPGBOI) == 0x20, "BPCEIGOMHBG.HLBJOOPGBOI offset mismatch");
static_assert(offsetof(BPCEIGOMHBG, HDKHKBDEMJK) == 0x28, "BPCEIGOMHBG.HDKHKBDEMJK offset mismatch");
static_assert(offsetof(BPCEIGOMHBG, BEPENCIBLDA) == 0x30, "BPCEIGOMHBG.BEPENCIBLDA offset mismatch");
static_assert(offsetof(BPCEIGOMHBG, HANLIJNLAPI) == 0x38, "BPCEIGOMHBG.HANLIJNLAPI offset mismatch");
UNITYSDK_DIAG_POP
