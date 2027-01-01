#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EILIGOHHBNI_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECEC00)
#define EILIGOHHBNI_LBMGICALIOL_OFFSET UNITYSDK_OFFSET(0x16ECE620)
#define EILIGOHHBNI_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x16ECE660)
#define EILIGOHHBNI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x16ECE900)

namespace offsets {
struct EILIGOHHBNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAGEBMIOEGN = 0x28u;
    static constexpr ::std::size_t kField_NMPFPCFOGMB = 0x2Cu;
    static constexpr ::std::size_t kField_PDLCENKDNGO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ECEC00u;
    static constexpr ::std::uintptr_t kRva_LBMGICALIOL = 0x16ECE620u;
    static constexpr int kSlot_LBMGICALIOL = 6;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x16ECE660u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x16ECE900u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILIGOHHBNI_TypeDefinitionIndex = 71855u;
#pragma pack(push, 1)
class EILIGOHHBNI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Int32 GAGEBMIOEGN; // 0x28
    ::System::Single NMPFPCFOGMB; // 0x2C
    ::System::Single PDLCENKDNGO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ECEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILIGOHHBNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILIGOHHBNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBMGICALIOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBMGICALIOL { static constexpr ::std::uintptr_t rva = 0x16ECE620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBMGICALIOL"; using Fn = Fn_LBMGICALIOL; };
    ::System::Void LBMGICALIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILIGOHHBNI_LBMGICALIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILIGOHHBNI_LBMGICALIOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LBMGICALIOL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x16ECE660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILIGOHHBNI_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILIGOHHBNI_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x16ECE900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILIGOHHBNI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILIGOHHBNI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILIGOHHBNI) == 0x38, "EILIGOHHBNI size mismatch");
static_assert(offsetof(EILIGOHHBNI, GAGEBMIOEGN) == 0x28, "EILIGOHHBNI.GAGEBMIOEGN offset mismatch");
static_assert(offsetof(EILIGOHHBNI, NMPFPCFOGMB) == 0x2C, "EILIGOHHBNI.NMPFPCFOGMB offset mismatch");
static_assert(offsetof(EILIGOHHBNI, PDLCENKDNGO) == 0x30, "EILIGOHHBNI.PDLCENKDNGO offset mismatch");
UNITYSDK_DIAG_POP
