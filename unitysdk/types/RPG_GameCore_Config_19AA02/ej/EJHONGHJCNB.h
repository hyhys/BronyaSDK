#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJHONGHJCNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDDE980)
#define EJHONGHJCNB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDDE790)

namespace offsets {
struct EJHONGHJCNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_KBDAHAAAIBO = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_LNKOLCOBLMO = 0x20u;
    static constexpr ::std::size_t kField_PFDHNIJBGKO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDDE980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDDE790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJHONGHJCNB_TypeDefinitionIndex = 12404u;
#pragma pack(push, 1)
class EJHONGHJCNB : public ::Il2CppObject {
public:
    ::FHJKNCMMMON* BBFOLEOPPPL; // 0x10
    ::System::Int32 KBDAHAAAIBO; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::UInt32 LNKOLCOBLMO; // 0x20
    ::System::UInt32 PFDHNIJBGKO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDDE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHONGHJCNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHONGHJCNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EJHONGHJCNB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDDE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EJHONGHJCNB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHONGHJCNB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EJHONGHJCNB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHONGHJCNB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJHONGHJCNB) == 0x28, "EJHONGHJCNB size mismatch");
static_assert(offsetof(EJHONGHJCNB, BBFOLEOPPPL) == 0x10, "EJHONGHJCNB.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(EJHONGHJCNB, KBDAHAAAIBO) == 0x18, "EJHONGHJCNB.KBDAHAAAIBO offset mismatch");
static_assert(offsetof(EJHONGHJCNB, PHFMCACHFIJ) == 0x1C, "EJHONGHJCNB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EJHONGHJCNB, LNKOLCOBLMO) == 0x20, "EJHONGHJCNB.LNKOLCOBLMO offset mismatch");
static_assert(offsetof(EJHONGHJCNB, PFDHNIJBGKO) == 0x24, "EJHONGHJCNB.PFDHNIJBGKO offset mismatch");
UNITYSDK_DIAG_POP
