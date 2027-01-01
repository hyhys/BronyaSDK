#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKOGGFMOBNK_CTOR_OFFSET UNITYSDK_OFFSET(0x30704D0)
#define EKOGGFMOBNK_FOIKFOHHADP_OFFSET UNITYSDK_OFFSET(0x3070480)
#define EKOGGFMOBNK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3070510)
#define EKOGGFMOBNK_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0x3070580)

namespace offsets {
struct EKOGGFMOBNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77409u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x0u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x8u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x10u;
    static constexpr ::std::size_t kField_HCELABHKPJD = 0x18u;
    static constexpr ::std::size_t kField_GLEBPCFAPMP = 0x20u;
    static constexpr ::std::size_t kField_COCBDJEDAJM = 0x24u;
    static constexpr ::std::size_t kField_GOKAENLDALA = 0x28u;
    static constexpr ::std::size_t kField_EFAFKFONJHP = 0x2Cu;
    static constexpr ::std::size_t kField_CLPNGEGJBBE = 0x30u;
    static constexpr ::std::size_t kField_CJLLPFOCFFB = 0x34u;
    static constexpr ::std::size_t kField_NGNKBNOADPG = 0x38u;
    static constexpr ::std::size_t kField_JCJDJNEDOFB = 0x3Cu;
    static constexpr ::std::size_t kField_PHBJAEBBCCL = 0x40u;
    static constexpr ::std::size_t kField_DBBHPLODDKK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30704D0u;
    static constexpr ::std::uintptr_t kRva_FOIKFOHHADP = 0x3070480u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3070510u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0x3070580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOGGFMOBNK_TypeDefinitionIndex = 77409u;
#pragma pack(push, 1)
struct EKOGGFMOBNK {
    ::System::Int32 HCDEOKNIGKG; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Double NKAACMGNNPK; // 0x8
    ::System::Double EFNAJMADAHM; // 0x10
    ::System::Double HCELABHKPJD; // 0x18
    ::System::Int32 GLEBPCFAPMP; // 0x20
    ::System::Int32 COCBDJEDAJM; // 0x24
    ::System::Int32 GOKAENLDALA; // 0x28
    ::System::Int32 EFAFKFONJHP; // 0x2C
    ::System::Int32 CLPNGEGJBBE; // 0x30
    ::System::Int32 CJLLPFOCFFB; // 0x34
    ::System::Int32 NGNKBNOADPG; // 0x38
    ::System::Int32 JCJDJNEDOFB; // 0x3C
    ::System::Int32 PHBJAEBBCCL; // 0x40
    ::System::Int32 DBBHPLODDKK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30704D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGGFMOBNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGGFMOBNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FOIKFOHHADP = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_FOIKFOHHADP { static constexpr ::std::uintptr_t rva = 0x3070480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIKFOHHADP"; using Fn = Fn_FOIKFOHHADP; };
    ::System::Double FOIKFOHHADP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGGFMOBNK_FOIKFOHHADP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGGFMOBNK_FOIKFOHHADP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3070510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGGFMOBNK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGGFMOBNK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0x3070580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOGGFMOBNK_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOGGFMOBNK_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOGGFMOBNK) == 0x48, "EKOGGFMOBNK size mismatch");
static_assert(offsetof(EKOGGFMOBNK, HCDEOKNIGKG) == 0x0, "EKOGGFMOBNK.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, NKAACMGNNPK) == 0x8, "EKOGGFMOBNK.NKAACMGNNPK offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, EFNAJMADAHM) == 0x10, "EKOGGFMOBNK.EFNAJMADAHM offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, HCELABHKPJD) == 0x18, "EKOGGFMOBNK.HCELABHKPJD offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, GLEBPCFAPMP) == 0x20, "EKOGGFMOBNK.GLEBPCFAPMP offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, COCBDJEDAJM) == 0x24, "EKOGGFMOBNK.COCBDJEDAJM offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, GOKAENLDALA) == 0x28, "EKOGGFMOBNK.GOKAENLDALA offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, EFAFKFONJHP) == 0x2C, "EKOGGFMOBNK.EFAFKFONJHP offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, CLPNGEGJBBE) == 0x30, "EKOGGFMOBNK.CLPNGEGJBBE offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, CJLLPFOCFFB) == 0x34, "EKOGGFMOBNK.CJLLPFOCFFB offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, NGNKBNOADPG) == 0x38, "EKOGGFMOBNK.NGNKBNOADPG offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, JCJDJNEDOFB) == 0x3C, "EKOGGFMOBNK.JCJDJNEDOFB offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, PHBJAEBBCCL) == 0x40, "EKOGGFMOBNK.PHBJAEBBCCL offset mismatch");
static_assert(offsetof(EKOGGFMOBNK, DBBHPLODDKK) == 0x44, "EKOGGFMOBNK.DBBHPLODDKK offset mismatch");
UNITYSDK_DIAG_POP
