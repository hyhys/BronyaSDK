#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMGHALDIJHL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0274F0)
#define OMGHALDIJHL_OCJGBBNEGBO_OFFSET UNITYSDK_OFFSET(0xD027500)
#define OMGHALDIJHL_PIFFBNNOCJC_OFFSET UNITYSDK_OFFSET(0xD027580)
#define OMGHALDIJHL_NFNIBIBELOH_OFFSET UNITYSDK_OFFSET(0xD027610)
#define OMGHALDIJHL_CIGCIEBPFCB_OFFSET UNITYSDK_OFFSET(0xD0276A0)
#define OMGHALDIJHL_GMGFHOOIJKD_OFFSET UNITYSDK_OFFSET(0xD027730)
#define OMGHALDIJHL_NIMBNNLFDPA_OFFSET UNITYSDK_OFFSET(0xD0277C0)
#define OMGHALDIJHL_BIKICPOCPHL_OFFSET UNITYSDK_OFFSET(0xD027850)

namespace offsets {
struct OMGHALDIJHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66669u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNIKOIEGDAL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0274F0u;
    static constexpr ::std::uintptr_t kRva_OCJGBBNEGBO = 0xD027500u;
    static constexpr ::std::uintptr_t kRva_PIFFBNNOCJC = 0xD027580u;
    static constexpr ::std::uintptr_t kRva_NFNIBIBELOH = 0xD027610u;
    static constexpr ::std::uintptr_t kRva_CIGCIEBPFCB = 0xD0276A0u;
    static constexpr ::std::uintptr_t kRva_GMGFHOOIJKD = 0xD027730u;
    static constexpr ::std::uintptr_t kRva_NIMBNNLFDPA = 0xD0277C0u;
    static constexpr ::std::uintptr_t kRva_BIKICPOCPHL = 0xD027850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMGHALDIJHL_TypeDefinitionIndex = 66669u;
#pragma pack(push, 1)
class OMGHALDIJHL : public ::Il2CppObject {
public:
    ::IKCOHFPIHIA* KNIKOIEGDAL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IKCOHFPIHIA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IKCOHFPIHIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCOHFPIHIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCJGBBNEGBO = ::HCMJGNAPIBD* (*)(void*, const ::MethodInfo*);
    struct Hook_OCJGBBNEGBO { static constexpr ::std::uintptr_t rva = 0xD027500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJGBBNEGBO"; using Fn = Fn_OCJGBBNEGBO; };
    ::HCMJGNAPIBD* OCJGBBNEGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_OCJGBBNEGBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCMJGNAPIBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_OCJGBBNEGBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIFFBNNOCJC = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PIFFBNNOCJC { static constexpr ::std::uintptr_t rva = 0xD027580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFFBNNOCJC"; using Fn = Fn_PIFFBNNOCJC; };
    ::DJMFLECOALG* PIFFBNNOCJC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_PIFFBNNOCJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_PIFFBNNOCJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFNIBIBELOH = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFNIBIBELOH { static constexpr ::std::uintptr_t rva = 0xD027610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNIBIBELOH"; using Fn = Fn_NFNIBIBELOH; };
    ::DJMFLECOALG* NFNIBIBELOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_NFNIBIBELOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_NFNIBIBELOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIGCIEBPFCB = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIGCIEBPFCB { static constexpr ::std::uintptr_t rva = 0xD0276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGCIEBPFCB"; using Fn = Fn_CIGCIEBPFCB; };
    ::DJMFLECOALG* CIGCIEBPFCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_CIGCIEBPFCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_CIGCIEBPFCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMGFHOOIJKD = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMGFHOOIJKD { static constexpr ::std::uintptr_t rva = 0xD027730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGFHOOIJKD"; using Fn = Fn_GMGFHOOIJKD; };
    ::DJMFLECOALG* GMGFHOOIJKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_GMGFHOOIJKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_GMGFHOOIJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIMBNNLFDPA = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIMBNNLFDPA { static constexpr ::std::uintptr_t rva = 0xD0277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMBNNLFDPA"; using Fn = Fn_NIMBNNLFDPA; };
    ::DJMFLECOALG* NIMBNNLFDPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_NIMBNNLFDPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_NIMBNNLFDPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKICPOCPHL = ::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BIKICPOCPHL { static constexpr ::std::uintptr_t rva = 0xD027850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKICPOCPHL"; using Fn = Fn_BIKICPOCPHL; };
    ::DJMFLECOALG* BIKICPOCPHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMGHALDIJHL_BIKICPOCPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMFLECOALG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMGHALDIJHL_BIKICPOCPHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMGHALDIJHL) == 0x18, "OMGHALDIJHL size mismatch");
static_assert(offsetof(OMGHALDIJHL, KNIKOIEGDAL) == 0x10, "OMGHALDIJHL.KNIKOIEGDAL offset mismatch");
UNITYSDK_DIAG_POP
