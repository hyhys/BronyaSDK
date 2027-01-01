#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOBFCPPBLFD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8D2D0)
#define NOBFCPPBLFD_EAGHCCIDDKI_OFFSET UNITYSDK_OFFSET(0xCD8C6F0)
#define NOBFCPPBLFD_FCDIHABIHMF_OFFSET UNITYSDK_OFFSET(0xCD8C780)
#define NOBFCPPBLFD_AOKNJCILDCE_OFFSET UNITYSDK_OFFSET(0xCD8CB80)
#define NOBFCPPBLFD_LCKPDMFLDBE_OFFSET UNITYSDK_OFFSET(0xCD8C8A0)
#define NOBFCPPBLFD_PCMOHGCOEBA_OFFSET UNITYSDK_OFFSET(0xCD8CCA0)

namespace offsets {
struct NOBFCPPBLFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPKPLHACIBF = 0x10u;
    static constexpr ::std::size_t kField_NMCIKIHPGOP = 0x18u;
    static constexpr ::std::size_t kField_LCNIPJJDKGA = 0x20u;
    static constexpr ::std::size_t kField_BAHBLHDGCCJ = 0x28u;
    static constexpr ::std::size_t kField_JIGBBMPCPFH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8D2D0u;
    static constexpr ::std::uintptr_t kRva_EAGHCCIDDKI = 0xCD8C6F0u;
    static constexpr ::std::uintptr_t kRva_FCDIHABIHMF = 0xCD8C780u;
    static constexpr ::std::uintptr_t kRva_AOKNJCILDCE = 0xCD8CB80u;
    static constexpr ::std::uintptr_t kRva_LCKPDMFLDBE = 0xCD8C8A0u;
    static constexpr ::std::uintptr_t kRva_PCMOHGCOEBA = 0xCD8CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOBFCPPBLFD_TypeDefinitionIndex = 69880u;
#pragma pack(push, 1)
class NOBFCPPBLFD : public ::Il2CppObject {
public:
    using MJPMCDOJDEL = ::NOBFCPPBLFD__MJPMCDOJDEL;
    ::Il2CppObject* FPKPLHACIBF; // 0x10
    ::Il2CppObject* NMCIKIHPGOP; // 0x18
    ::Il2CppList<::NNAGJHEBNJD*>* LCNIPJJDKGA; // 0x20
    ::System::Boolean BAHBLHDGCCJ; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 JIGBBMPCPFH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAGHCCIDDKI = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EAGHCCIDDKI { static constexpr ::std::uintptr_t rva = 0xCD8C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGHCCIDDKI"; using Fn = Fn_EAGHCCIDDKI; };
    ::System::Void EAGHCCIDDKI(::Il2CppList<::NNAGJHEBNJD*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_EAGHCCIDDKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_EAGHCCIDDKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCDIHABIHMF = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCDIHABIHMF { static constexpr ::std::uintptr_t rva = 0xCD8C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDIHABIHMF"; using Fn = Fn_FCDIHABIHMF; };
    ::System::Void FCDIHABIHMF(::Il2CppList<::NNAGJHEBNJD*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_FCDIHABIHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_FCDIHABIHMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOKNJCILDCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOKNJCILDCE { static constexpr ::std::uintptr_t rva = 0xCD8CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKNJCILDCE"; using Fn = Fn_AOKNJCILDCE; };
    ::System::Void AOKNJCILDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_AOKNJCILDCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_AOKNJCILDCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKPDMFLDBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCKPDMFLDBE { static constexpr ::std::uintptr_t rva = 0xCD8C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKPDMFLDBE"; using Fn = Fn_LCKPDMFLDBE; };
    ::System::Void LCKPDMFLDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_LCKPDMFLDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_LCKPDMFLDBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCMOHGCOEBA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCMOHGCOEBA { static constexpr ::std::uintptr_t rva = 0xCD8CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMOHGCOEBA"; using Fn = Fn_PCMOHGCOEBA; };
    ::System::Void PCMOHGCOEBA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_PCMOHGCOEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_PCMOHGCOEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOBFCPPBLFD) == 0x30, "NOBFCPPBLFD size mismatch");
static_assert(offsetof(NOBFCPPBLFD, FPKPLHACIBF) == 0x10, "NOBFCPPBLFD.FPKPLHACIBF offset mismatch");
static_assert(offsetof(NOBFCPPBLFD, NMCIKIHPGOP) == 0x18, "NOBFCPPBLFD.NMCIKIHPGOP offset mismatch");
static_assert(offsetof(NOBFCPPBLFD, LCNIPJJDKGA) == 0x20, "NOBFCPPBLFD.LCNIPJJDKGA offset mismatch");
static_assert(offsetof(NOBFCPPBLFD, BAHBLHDGCCJ) == 0x28, "NOBFCPPBLFD.BAHBLHDGCCJ offset mismatch");
static_assert(offsetof(NOBFCPPBLFD, JIGBBMPCPFH) == 0x2C, "NOBFCPPBLFD.JIGBBMPCPFH offset mismatch");
UNITYSDK_DIAG_POP
