#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCLKBDDGBJE_CTOR_OFFSET UNITYSDK_OFFSET(0xD119C20)
#define PCLKBDDGBJE_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD1197C0)
#define PCLKBDDGBJE_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xD119AA0)
#define PCLKBDDGBJE_LNBKAMKHOMO_OFFSET UNITYSDK_OFFSET(0xD119B00)
#define PCLKBDDGBJE_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xD119B60)
#define PCLKBDDGBJE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xD119BC0)
#define PCLKBDDGBJE_MDMLIHMGBCA_OFFSET UNITYSDK_OFFSET(0xD119980)

namespace offsets {
struct PCLKBDDGBJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x10u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x18u;
    static constexpr ::std::size_t kField_LAMDNHEMNJJ = 0x20u;
    static constexpr ::std::size_t kField_EKBCHBNECCN = 0x21u;
    static constexpr ::std::size_t kField_HBLIICAPKJI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD119C20u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD1197C0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xD119AA0u;
    static constexpr ::std::uintptr_t kRva_LNBKAMKHOMO = 0xD119B00u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xD119B60u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xD119BC0u;
    static constexpr ::std::uintptr_t kRva_MDMLIHMGBCA = 0xD119980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCLKBDDGBJE_TypeDefinitionIndex = 62053u;
#pragma pack(push, 1)
class PCLKBDDGBJE : public ::Il2CppObject {
public:
    ::EJLIOMPMHHI* FEICCPBBIHG; // 0x10
    ::System::String* NJFKHPIHDEF; // 0x18
    ::System::Boolean LAMDNHEMNJJ; // 0x20
    ::System::Boolean EKBCHBNECCN; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single HBLIICAPKJI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD119C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::EJLIOMPMHHI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD1197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::EJLIOMPMHHI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLIOMPMHHI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xD119AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNBKAMKHOMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNBKAMKHOMO { static constexpr ::std::uintptr_t rva = 0xD119B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBKAMKHOMO"; using Fn = Fn_LNBKAMKHOMO; };
    ::System::Void LNBKAMKHOMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_LNBKAMKHOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_LNBKAMKHOMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xD119B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xD119BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDMLIHMGBCA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDMLIHMGBCA { static constexpr ::std::uintptr_t rva = 0xD119980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDMLIHMGBCA"; using Fn = Fn_MDMLIHMGBCA; };
    ::System::Void MDMLIHMGBCA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLKBDDGBJE_MDMLIHMGBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLKBDDGBJE_MDMLIHMGBCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCLKBDDGBJE) == 0x28, "PCLKBDDGBJE size mismatch");
static_assert(offsetof(PCLKBDDGBJE, FEICCPBBIHG) == 0x10, "PCLKBDDGBJE.FEICCPBBIHG offset mismatch");
static_assert(offsetof(PCLKBDDGBJE, NJFKHPIHDEF) == 0x18, "PCLKBDDGBJE.NJFKHPIHDEF offset mismatch");
static_assert(offsetof(PCLKBDDGBJE, LAMDNHEMNJJ) == 0x20, "PCLKBDDGBJE.LAMDNHEMNJJ offset mismatch");
static_assert(offsetof(PCLKBDDGBJE, EKBCHBNECCN) == 0x21, "PCLKBDDGBJE.EKBCHBNECCN offset mismatch");
static_assert(offsetof(PCLKBDDGBJE, HBLIICAPKJI) == 0x24, "PCLKBDDGBJE.HBLIICAPKJI offset mismatch");
UNITYSDK_DIAG_POP
