#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ek/EKOGGFMOBNK.h"

#define DCCFDMGDNGN_CTOR_OFFSET UNITYSDK_OFFSET(0xF8577D0)
#define DCCFDMGDNGN_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xF857870)
#define DCCFDMGDNGN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF8578D0)
#define DCCFDMGDNGN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF857970)
#define DCCFDMGDNGN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF858410)

namespace offsets {
struct DCCFDMGDNGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77420u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOEABKONOAK = 0x10u;
    static constexpr ::std::size_t kField_GOKAENLDALA = 0x18u;
    static constexpr ::std::size_t kField_EFAFKFONJHP = 0x20u;
    static constexpr ::std::size_t kField_FFBMNFMDBID = 0x28u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x30u;
    static constexpr ::std::size_t kField_GLEBPCFAPMP = 0x38u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x40u;
    static constexpr ::std::size_t kField_COCBDJEDAJM = 0x48u;
    static constexpr ::std::size_t kField_CLPNGEGJBBE = 0x50u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x58u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8577D0u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xF857870u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF8578D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF857970u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF858410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCFDMGDNGN_TypeDefinitionIndex = 77420u;
#pragma pack(push, 1)
class DCCFDMGDNGN : public ::Il2CppObject {
public:
    ::System::String* EOEABKONOAK; // 0x10
    ::System::String* GOKAENLDALA; // 0x18
    ::System::String* EFAFKFONJHP; // 0x20
    ::System::String* FFBMNFMDBID; // 0x28
    ::System::String* EFNAJMADAHM; // 0x30
    ::System::String* GLEBPCFAPMP; // 0x38
    ::System::String* HCDEOKNIGKG; // 0x40
    ::System::String* COCBDJEDAJM; // 0x48
    ::System::String* CLPNGEGJBBE; // 0x50
    ::System::String* NKAACMGNNPK; // 0x58
    ::EKOGGFMOBNK FJCAKOIDONG; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8577D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCFDMGDNGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCFDMGDNGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xF857870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCFDMGDNGN_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCFDMGDNGN_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF8578D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCFDMGDNGN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCFDMGDNGN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF857970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCFDMGDNGN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCFDMGDNGN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF858410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCFDMGDNGN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCFDMGDNGN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCFDMGDNGN) == 0xA8, "DCCFDMGDNGN size mismatch");
static_assert(offsetof(DCCFDMGDNGN, EOEABKONOAK) == 0x10, "DCCFDMGDNGN.EOEABKONOAK offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, GOKAENLDALA) == 0x18, "DCCFDMGDNGN.GOKAENLDALA offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, EFAFKFONJHP) == 0x20, "DCCFDMGDNGN.EFAFKFONJHP offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, FFBMNFMDBID) == 0x28, "DCCFDMGDNGN.FFBMNFMDBID offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, EFNAJMADAHM) == 0x30, "DCCFDMGDNGN.EFNAJMADAHM offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, GLEBPCFAPMP) == 0x38, "DCCFDMGDNGN.GLEBPCFAPMP offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, HCDEOKNIGKG) == 0x40, "DCCFDMGDNGN.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, COCBDJEDAJM) == 0x48, "DCCFDMGDNGN.COCBDJEDAJM offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, CLPNGEGJBBE) == 0x50, "DCCFDMGDNGN.CLPNGEGJBBE offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, NKAACMGNNPK) == 0x58, "DCCFDMGDNGN.NKAACMGNNPK offset mismatch");
static_assert(offsetof(DCCFDMGDNGN, FJCAKOIDONG) == 0x60, "DCCFDMGDNGN.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
