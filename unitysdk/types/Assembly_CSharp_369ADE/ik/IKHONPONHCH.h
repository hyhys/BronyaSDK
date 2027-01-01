#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"

#define IKHONPONHCH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE32610)
#define IKHONPONHCH_OCEKIHINBCO_OFFSET UNITYSDK_OFFSET(0xBE327C0)
#define IKHONPONHCH_EALKMJDFEEE_OFFSET UNITYSDK_OFFSET(0xBE32C30)
#define IKHONPONHCH_GBAKHEBBHNE_OFFSET UNITYSDK_OFFSET(0xBE32C80)
#define IKHONPONHCH_EKFCBGOJOPK_OFFSET UNITYSDK_OFFSET(0xBE32810)

namespace offsets {
struct IKHONPONHCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75708u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBCEJMFKDOE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE32610u;
    static constexpr ::std::uintptr_t kRva_OCEKIHINBCO = 0xBE327C0u;
    static constexpr ::std::uintptr_t kRva_EALKMJDFEEE = 0xBE32C30u;
    static constexpr ::std::uintptr_t kRva_GBAKHEBBHNE = 0xBE32C80u;
    static constexpr ::std::uintptr_t kRva_EKFCBGOJOPK = 0xBE32810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHONPONHCH_TypeDefinitionIndex = 75708u;
#pragma pack(push, 1)
class IKHONPONHCH : public ::BLOFHFCGJHA {
public:
    ::IPACFBLJMKF* KBCEJMFKDOE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE32610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHONPONHCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHONPONHCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCEKIHINBCO = ::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*);
    struct Hook_OCEKIHINBCO { static constexpr ::std::uintptr_t rva = 0xBE327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCEKIHINBCO"; using Fn = Fn_OCEKIHINBCO; };
    ::System::Void OCEKIHINBCO(::NKOOKDOKLMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHONPONHCH_OCEKIHINBCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHONPONHCH_OCEKIHINBCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EALKMJDFEEE = ::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*);
    struct Hook_EALKMJDFEEE { static constexpr ::std::uintptr_t rva = 0xBE32C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALKMJDFEEE"; using Fn = Fn_EALKMJDFEEE; };
    ::System::Void EALKMJDFEEE(::FFAHCMHJDAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHONPONHCH_EALKMJDFEEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHONPONHCH_EALKMJDFEEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBAKHEBBHNE = ::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*);
    struct Hook_GBAKHEBBHNE { static constexpr ::std::uintptr_t rva = 0xBE32C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAKHEBBHNE"; using Fn = Fn_GBAKHEBBHNE; };
    ::System::Void GBAKHEBBHNE(::ICEBONFCKMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHONPONHCH_GBAKHEBBHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHONPONHCH_GBAKHEBBHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKFCBGOJOPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFCBGOJOPK { static constexpr ::std::uintptr_t rva = 0xBE32810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFCBGOJOPK"; using Fn = Fn_EKFCBGOJOPK; };
    ::System::Void EKFCBGOJOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHONPONHCH_EKFCBGOJOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHONPONHCH_EKFCBGOJOPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHONPONHCH) == 0x28, "IKHONPONHCH size mismatch");
static_assert(offsetof(IKHONPONHCH, KBCEJMFKDOE) == 0x20, "IKHONPONHCH.KBCEJMFKDOE offset mismatch");
UNITYSDK_DIAG_POP
