#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAINFBAJFMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FAC50)
#define KAINFBAJFMB_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0xC1FACB0)
#define KAINFBAJFMB_JIPBBMPODME_OFFSET UNITYSDK_OFFSET(0xC1FAD40)
#define KAINFBAJFMB_NGDAGBJIOFE_OFFSET UNITYSDK_OFFSET(0xC1FAFD0)
#define KAINFBAJFMB_DBEFDBMMHNF_OFFSET UNITYSDK_OFFSET(0xC1FADB0)

namespace offsets {
struct KAINFBAJFMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMGFMKIOHL = 0x10u;
    static constexpr ::std::size_t kField_CGHLCFIBABI = 0x18u;
    static constexpr ::std::size_t kField_BPCHPFGKCHF = 0x20u;
    static constexpr ::std::size_t kField_DMBFJAEAGPL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FAC50u;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG = 0xC1FACB0u;
    static constexpr ::std::uintptr_t kRva_JIPBBMPODME = 0xC1FAD40u;
    static constexpr ::std::uintptr_t kRva_NGDAGBJIOFE = 0xC1FAFD0u;
    static constexpr int kSlot_NGDAGBJIOFE = 4;
    static constexpr ::std::uintptr_t kRva_DBEFDBMMHNF = 0xC1FADB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAINFBAJFMB_TypeDefinitionIndex = 84397u;
#pragma pack(push, 1)
class KAINFBAJFMB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::KAINFBAJFMB__u_u_c_u_DisplayClass8_0;
    ::System::Action* EGMGFMKIOHL; // 0x10
    ::Il2CppObject* CGHLCFIBABI; // 0x18
    ::System::Int32 BPCHPFGKCHF; // 0x20
    ::System::Boolean DMBFJAEAGPL; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMDNIPJHAG = ::System::Void (*)(void*, ::AJLNGHFLABP*, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG { static constexpr ::std::uintptr_t rva = 0xC1FACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG; };
    ::System::Void BEMDNIPJHAG(::AJLNGHFLABP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_BEMDNIPJHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJLNGHFLABP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_BEMDNIPJHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIPBBMPODME = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JIPBBMPODME { static constexpr ::std::uintptr_t rva = 0xC1FAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPBBMPODME"; using Fn = Fn_JIPBBMPODME; };
    ::System::Void JIPBBMPODME(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_JIPBBMPODME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_JIPBBMPODME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGDAGBJIOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGDAGBJIOFE { static constexpr ::std::uintptr_t rva = 0xC1FAFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NGDAGBJIOFE"; using Fn = Fn_NGDAGBJIOFE; };
    ::System::Void NGDAGBJIOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_NGDAGBJIOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_NGDAGBJIOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NGDAGBJIOFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DBEFDBMMHNF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBEFDBMMHNF { static constexpr ::std::uintptr_t rva = 0xC1FADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEFDBMMHNF"; using Fn = Fn_DBEFDBMMHNF; };
    ::System::Void DBEFDBMMHNF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_DBEFDBMMHNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_DBEFDBMMHNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAINFBAJFMB) == 0x28, "KAINFBAJFMB size mismatch");
static_assert(offsetof(KAINFBAJFMB, EGMGFMKIOHL) == 0x10, "KAINFBAJFMB.EGMGFMKIOHL offset mismatch");
static_assert(offsetof(KAINFBAJFMB, CGHLCFIBABI) == 0x18, "KAINFBAJFMB.CGHLCFIBABI offset mismatch");
static_assert(offsetof(KAINFBAJFMB, BPCHPFGKCHF) == 0x20, "KAINFBAJFMB.BPCHPFGKCHF offset mismatch");
static_assert(offsetof(KAINFBAJFMB, DMBFJAEAGPL) == 0x24, "KAINFBAJFMB.DMBFJAEAGPL offset mismatch");
UNITYSDK_DIAG_POP
