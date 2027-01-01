#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationKind.h"

#define MHACJAFLIPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC96A9A0)
#define MHACJAFLIPM_GET_KIND_OFFSET UNITYSDK_OFFSET(0xC96A8D0)
#define MHACJAFLIPM_SET_KIND_OFFSET UNITYSDK_OFFSET(0xC96A8E0)
#define MHACJAFLIPM_KPGODAEJIMM_OFFSET UNITYSDK_OFFSET(0xC96A8F0)
#define MHACJAFLIPM_FAMLEBAFFBA_OFFSET UNITYSDK_OFFSET(0xC96A940)
#define MHACJAFLIPM_GET_ALLOWSMANUALREMOVAL_OFFSET UNITYSDK_OFFSET(0xC96A980)
#define MHACJAFLIPM_SET_ALLOWSMANUALREMOVAL_OFFSET UNITYSDK_OFFSET(0xC96A990)

namespace offsets {
struct MHACJAFLIPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87863u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllowsManualRemoval_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96A9A0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xC96A8D0u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xC96A8E0u;
    static constexpr ::std::uintptr_t kRva_KPGODAEJIMM = 0xC96A8F0u;
    static constexpr ::std::uintptr_t kRva_FAMLEBAFFBA = 0xC96A940u;
    static constexpr ::std::uintptr_t kRva_get_AllowsManualRemoval = 0xC96A980u;
    static constexpr ::std::uintptr_t kRva_set_AllowsManualRemoval = 0xC96A990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHACJAFLIPM_TypeDefinitionIndex = 87863u;
#pragma pack(push, 1)
class MHACJAFLIPM : public ::Il2CppObject {
public:
    ::System::Boolean m_AllowsManualRemoval_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind m_Kind_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ActivityBangboo::BangbooPreparationKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xC96A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooPreparationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xC96A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooPreparationKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPGODAEJIMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPGODAEJIMM { static constexpr ::std::uintptr_t rva = 0xC96A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGODAEJIMM"; using Fn = Fn_KPGODAEJIMM; };
    ::System::Boolean KPGODAEJIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_KPGODAEJIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_KPGODAEJIMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAMLEBAFFBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAMLEBAFFBA { static constexpr ::std::uintptr_t rva = 0xC96A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMLEBAFFBA"; using Fn = Fn_FAMLEBAFFBA; };
    ::System::Boolean FAMLEBAFFBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_FAMLEBAFFBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_FAMLEBAFFBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowsManualRemoval = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowsManualRemoval { static constexpr ::std::uintptr_t rva = 0xC96A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowsManualRemoval"; using Fn = Fn_get_AllowsManualRemoval; };
    ::System::Boolean get_AllowsManualRemoval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_GET_ALLOWSMANUALREMOVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_GET_ALLOWSMANUALREMOVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowsManualRemoval = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowsManualRemoval { static constexpr ::std::uintptr_t rva = 0xC96A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowsManualRemoval"; using Fn = Fn_set_AllowsManualRemoval; };
    ::System::Void set_AllowsManualRemoval(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHACJAFLIPM_SET_ALLOWSMANUALREMOVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHACJAFLIPM_SET_ALLOWSMANUALREMOVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHACJAFLIPM) == 0x18, "MHACJAFLIPM size mismatch");
static_assert(offsetof(MHACJAFLIPM, m_AllowsManualRemoval_k_u_BackingField) == 0x10, "MHACJAFLIPM.m_AllowsManualRemoval_k_u_BackingField offset mismatch");
static_assert(offsetof(MHACJAFLIPM, m_Kind_k_u_BackingField) == 0x14, "MHACJAFLIPM.m_Kind_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
