#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPNDDCAIBAA__ActionState.h"

#define NPNDDCAIBAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC1F80)
#define NPNDDCAIBAA_LEIFNOIKKBA_OFFSET UNITYSDK_OFFSET(0xCDC1F90)
#define NPNDDCAIBAA_CJDDMELFPIH_OFFSET UNITYSDK_OFFSET(0xCDC2010)
#define NPNDDCAIBAA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCDC20B0)
#define NPNDDCAIBAA_GPGEKIMHHBK_OFFSET UNITYSDK_OFFSET(0xCDC2100)
#define NPNDDCAIBAA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCDC2180)

namespace offsets {
struct NPNDDCAIBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x10u;
    static constexpr ::std::size_t kField_BHDHBGBMEGB = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC1F80u;
    static constexpr ::std::uintptr_t kRva_LEIFNOIKKBA = 0xCDC1F90u;
    static constexpr ::std::uintptr_t kRva_CJDDMELFPIH = 0xCDC2010u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCDC20B0u;
    static constexpr ::std::uintptr_t kRva_GPGEKIMHHBK = 0xCDC2100u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCDC2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPNDDCAIBAA_TypeDefinitionIndex = 63927u;
#pragma pack(push, 1)
class NPNDDCAIBAA : public ::Il2CppObject {
public:
    using ActionState = ::NPNDDCAIBAA__ActionState;
    ::System::String* FGMKCOANOOK; // 0x10
    ::Il2CppObject* BHDHBGBMEGB; // 0x18
    ::NPNDDCAIBAA__ActionState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEIFNOIKKBA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LEIFNOIKKBA { static constexpr ::std::uintptr_t rva = 0xCDC1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEIFNOIKKBA"; using Fn = Fn_LEIFNOIKKBA; };
    ::System::Void LEIFNOIKKBA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_LEIFNOIKKBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_LEIFNOIKKBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDDMELFPIH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CJDDMELFPIH { static constexpr ::std::uintptr_t rva = 0xCDC2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDDMELFPIH"; using Fn = Fn_CJDDMELFPIH; };
    ::System::Void CJDDMELFPIH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_CJDDMELFPIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_CJDDMELFPIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCDC20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPGEKIMHHBK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPGEKIMHHBK { static constexpr ::std::uintptr_t rva = 0xCDC2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGEKIMHHBK"; using Fn = Fn_GPGEKIMHHBK; };
    ::System::Void GPGEKIMHHBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_GPGEKIMHHBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_GPGEKIMHHBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCDC2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPNDDCAIBAA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPNDDCAIBAA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPNDDCAIBAA) == 0x28, "NPNDDCAIBAA size mismatch");
static_assert(offsetof(NPNDDCAIBAA, FGMKCOANOOK) == 0x10, "NPNDDCAIBAA.FGMKCOANOOK offset mismatch");
static_assert(offsetof(NPNDDCAIBAA, BHDHBGBMEGB) == 0x18, "NPNDDCAIBAA.BHDHBGBMEGB offset mismatch");
static_assert(offsetof(NPNDDCAIBAA, DLNIGFGLPLJ) == 0x20, "NPNDDCAIBAA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
