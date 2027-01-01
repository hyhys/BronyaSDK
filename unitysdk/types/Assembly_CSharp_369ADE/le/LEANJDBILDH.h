#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKGNKFKLIJK.h"

#define LEANJDBILDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC630670)
#define LEANJDBILDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6306C0)
#define LEANJDBILDH_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0xC630790)
#define LEANJDBILDH_BEMDNIPJHAG_OFFSET_2 UNITYSDK_OFFSET(0xC630A10)
#define LEANJDBILDH_PKOEHOGLCND_OFFSET UNITYSDK_OFFSET(0xC630BD0)
#define LEANJDBILDH_NKFKBIGPJDB_OFFSET UNITYSDK_OFFSET(0xC630C90)
#define LEANJDBILDH_MMIIPNDLAPI_OFFSET UNITYSDK_OFFSET(0xC630D30)
#define LEANJDBILDH_FOKDNJCCEOJ_OFFSET UNITYSDK_OFFSET(0xC630E00)
#define LEANJDBILDH_DBFGADIOBHE_OFFSET UNITYSDK_OFFSET(0xC630EF0)
#define LEANJDBILDH_FDJDGICFGIP_OFFSET UNITYSDK_OFFSET(0xC630840)
#define LEANJDBILDH_FPIBEOGIFLO_OFFSET UNITYSDK_OFFSET(0xC630FE0)

namespace offsets {
struct LEANJDBILDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OONJJEELBFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_LILFILFDLHO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC630670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6306C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG = 0xC630790u;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG_2 = 0xC630A10u;
    static constexpr ::std::uintptr_t kRva_PKOEHOGLCND = 0xC630BD0u;
    static constexpr ::std::uintptr_t kRva_NKFKBIGPJDB = 0xC630C90u;
    static constexpr ::std::uintptr_t kRva_MMIIPNDLAPI = 0xC630D30u;
    static constexpr ::std::uintptr_t kRva_FOKDNJCCEOJ = 0xC630E00u;
    static constexpr ::std::uintptr_t kRva_DBFGADIOBHE = 0xC630EF0u;
    static constexpr ::std::uintptr_t kRva_FDJDGICFGIP = 0xC630840u;
    static constexpr ::std::uintptr_t kRva_FPIBEOGIFLO = 0xC630FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEANJDBILDH_TypeDefinitionIndex = 82084u;
#pragma pack(push, 1)
class LEANJDBILDH : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingFesItemRuleGroupRow* OONJJEELBFI; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::Il2CppObject* LILFILFDLHO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC630670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6306C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEMDNIPJHAG = ::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG { static constexpr ::std::uintptr_t rva = 0xC630790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG; };
    ::System::Void BEMDNIPJHAG(::BKGNKFKLIJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_BEMDNIPJHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_BEMDNIPJHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEMDNIPJHAG_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG_2 { static constexpr ::std::uintptr_t rva = 0xC630A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG_2; };
    ::System::Void BEMDNIPJHAG_2(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_BEMDNIPJHAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_BEMDNIPJHAG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKOEHOGLCND = ::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*);
    struct Hook_PKOEHOGLCND { static constexpr ::std::uintptr_t rva = 0xC630BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOEHOGLCND"; using Fn = Fn_PKOEHOGLCND; };
    ::System::Void PKOEHOGLCND(::BKGNKFKLIJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_PKOEHOGLCND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_PKOEHOGLCND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKFKBIGPJDB = ::System::Boolean (*)(void*, ::BKGNKFKLIJK*, const ::MethodInfo*);
    struct Hook_NKFKBIGPJDB { static constexpr ::std::uintptr_t rva = 0xC630C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFKBIGPJDB"; using Fn = Fn_NKFKBIGPJDB; };
    ::System::Boolean NKFKBIGPJDB(::BKGNKFKLIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_NKFKBIGPJDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKGNKFKLIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_NKFKBIGPJDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMIIPNDLAPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMIIPNDLAPI { static constexpr ::std::uintptr_t rva = 0xC630D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIIPNDLAPI"; using Fn = Fn_MMIIPNDLAPI; };
    ::System::Void MMIIPNDLAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_MMIIPNDLAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_MMIIPNDLAPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKDNJCCEOJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOKDNJCCEOJ { static constexpr ::std::uintptr_t rva = 0xC630E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKDNJCCEOJ"; using Fn = Fn_FOKDNJCCEOJ; };
    ::System::Void FOKDNJCCEOJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_FOKDNJCCEOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_FOKDNJCCEOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBFGADIOBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBFGADIOBHE { static constexpr ::std::uintptr_t rva = 0xC630EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFGADIOBHE"; using Fn = Fn_DBFGADIOBHE; };
    ::System::UInt32 DBFGADIOBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_DBFGADIOBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_DBFGADIOBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDJDGICFGIP = ::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*);
    struct Hook_FDJDGICFGIP { static constexpr ::std::uintptr_t rva = 0xC630840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJDGICFGIP"; using Fn = Fn_FDJDGICFGIP; };
    ::System::Void FDJDGICFGIP(::BKGNKFKLIJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_FDJDGICFGIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKGNKFKLIJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_FDJDGICFGIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPIBEOGIFLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPIBEOGIFLO { static constexpr ::std::uintptr_t rva = 0xC630FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPIBEOGIFLO"; using Fn = Fn_FPIBEOGIFLO; };
    ::System::Boolean FPIBEOGIFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEANJDBILDH_FPIBEOGIFLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEANJDBILDH_FPIBEOGIFLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEANJDBILDH) == 0x28, "LEANJDBILDH size mismatch");
static_assert(offsetof(LEANJDBILDH, OONJJEELBFI) == 0x10, "LEANJDBILDH.OONJJEELBFI offset mismatch");
static_assert(offsetof(LEANJDBILDH, PDENFEFCAGN) == 0x18, "LEANJDBILDH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LEANJDBILDH, LILFILFDLHO) == 0x20, "LEANJDBILDH.LILFILFDLHO offset mismatch");
UNITYSDK_DIAG_POP
