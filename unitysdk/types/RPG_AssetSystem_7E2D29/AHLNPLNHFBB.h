#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHLNPLNHFBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F2F20)
#define AHLNPLNHFBB_NIBCDPDJJBP_OFFSET UNITYSDK_OFFSET(0x1E3F2D90)
#define AHLNPLNHFBB_HAAONNECMCF_OFFSET UNITYSDK_OFFSET(0x1E3F3220)
#define AHLNPLNHFBB_AGHMGLJOFIB_OFFSET UNITYSDK_OFFSET(0x1E3F32B0)
#define AHLNPLNHFBB_DOOOLJBGLJN_OFFSET UNITYSDK_OFFSET(0x1E3F3680)
#define AHLNPLNHFBB_BHFONLCIOHI_OFFSET UNITYSDK_OFFSET(0x1E3F3990)
#define AHLNPLNHFBB_MGMBPDOKNEG_OFFSET UNITYSDK_OFFSET(0x1E3F3CC0)
#define AHLNPLNHFBB_BAKDIMJICMN_OFFSET UNITYSDK_OFFSET(0x1E3F3F50)
#define AHLNPLNHFBB_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E3F47F0)
#define AHLNPLNHFBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3F6830)

namespace offsets {
struct AHLNPLNHFBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43183u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLBJOOPGBOI = 0x10u;
    static constexpr ::std::size_t kField_HDKHKBDEMJK = 0x18u;
    static constexpr ::std::size_t kField_BEPENCIBLDA = 0x20u;
    static constexpr ::std::size_t kField_DFNBPMDNOKF = 0x28u;
    static constexpr ::std::size_t kField_ONKAMPHIMKH = 0x30u;
    static constexpr ::std::size_t kField_AFLKGPGMGEP = 0x38u;
    static constexpr ::std::size_t kField_HANLIJNLAPI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F2F20u;
    static constexpr ::std::uintptr_t kRva_NIBCDPDJJBP = 0x1E3F2D90u;
    static constexpr ::std::uintptr_t kRva_HAAONNECMCF = 0x1E3F3220u;
    static constexpr ::std::uintptr_t kRva_AGHMGLJOFIB = 0x1E3F32B0u;
    static constexpr ::std::uintptr_t kRva_DOOOLJBGLJN = 0x1E3F3680u;
    static constexpr ::std::uintptr_t kRva_BHFONLCIOHI = 0x1E3F3990u;
    static constexpr ::std::uintptr_t kRva_MGMBPDOKNEG = 0x1E3F3CC0u;
    static constexpr ::std::uintptr_t kRva_BAKDIMJICMN = 0x1E3F3F50u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E3F47F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3F6830u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLNPLNHFBB_TypeDefinitionIndex = 43183u;
#pragma pack(push, 1)
class AHLNPLNHFBB : public ::Il2CppObject {
public:
    ::EGGJFHDEHDH* HLBJOOPGBOI; // 0x10
    ::Il2CppArray<::System::Byte>* HDKHKBDEMJK; // 0x18
    ::System::String* BEPENCIBLDA; // 0x20
    ::ECPDFJJNDBI* DFNBPMDNOKF; // 0x28
    ::Il2CppArray<::BCFAMCBIDNC*>* ONKAMPHIMKH; // 0x30
    ::System::IO::MemoryStream* AFLKGPGMGEP; // 0x38
    ::System::Boolean HANLIJNLAPI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NIBCDPDJJBP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIBCDPDJJBP { static constexpr ::std::uintptr_t rva = 0x1E3F2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBCDPDJJBP"; using Fn = Fn_NIBCDPDJJBP; };
    ::System::Int32 NIBCDPDJJBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_NIBCDPDJJBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_NIBCDPDJJBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAAONNECMCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HAAONNECMCF { static constexpr ::std::uintptr_t rva = 0x1E3F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAONNECMCF"; using Fn = Fn_HAAONNECMCF; };
    ::Il2CppObject* HAAONNECMCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_HAAONNECMCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_HAAONNECMCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHMGLJOFIB = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGHMGLJOFIB { static constexpr ::std::uintptr_t rva = 0x1E3F32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHMGLJOFIB"; using Fn = Fn_AGHMGLJOFIB; };
    ::Il2CppObject* AGHMGLJOFIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_AGHMGLJOFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_AGHMGLJOFIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOOOLJBGLJN = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DOOOLJBGLJN { static constexpr ::std::uintptr_t rva = 0x1E3F3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOOOLJBGLJN"; using Fn = Fn_DOOOLJBGLJN; };
    ::Il2CppObject* DOOOLJBGLJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_DOOOLJBGLJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_DOOOLJBGLJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHFONLCIOHI = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHFONLCIOHI { static constexpr ::std::uintptr_t rva = 0x1E3F3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFONLCIOHI"; using Fn = Fn_BHFONLCIOHI; };
    ::Il2CppObject* BHFONLCIOHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_BHFONLCIOHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_BHFONLCIOHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGMBPDOKNEG = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_MGMBPDOKNEG { static constexpr ::std::uintptr_t rva = 0x1E3F3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMBPDOKNEG"; using Fn = Fn_MGMBPDOKNEG; };
    ::System::Void MGMBPDOKNEG(::System::IO::BinaryWriter* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_MGMBPDOKNEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_MGMBPDOKNEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAKDIMJICMN = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_BAKDIMJICMN { static constexpr ::std::uintptr_t rva = 0x1E3F3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKDIMJICMN"; using Fn = Fn_BAKDIMJICMN; };
    ::System::Void BAKDIMJICMN(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_BAKDIMJICMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_BAKDIMJICMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E3F47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_OHCJOIANPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3F6830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLNPLNHFBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLNPLNHFBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLNPLNHFBB) == 0x48, "AHLNPLNHFBB size mismatch");
static_assert(offsetof(AHLNPLNHFBB, HLBJOOPGBOI) == 0x10, "AHLNPLNHFBB.HLBJOOPGBOI offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, HDKHKBDEMJK) == 0x18, "AHLNPLNHFBB.HDKHKBDEMJK offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, BEPENCIBLDA) == 0x20, "AHLNPLNHFBB.BEPENCIBLDA offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, DFNBPMDNOKF) == 0x28, "AHLNPLNHFBB.DFNBPMDNOKF offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, ONKAMPHIMKH) == 0x30, "AHLNPLNHFBB.ONKAMPHIMKH offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, AFLKGPGMGEP) == 0x38, "AHLNPLNHFBB.AFLKGPGMGEP offset mismatch");
static_assert(offsetof(AHLNPLNHFBB, HANLIJNLAPI) == 0x40, "AHLNPLNHFBB.HANLIJNLAPI offset mismatch");
UNITYSDK_DIAG_POP
