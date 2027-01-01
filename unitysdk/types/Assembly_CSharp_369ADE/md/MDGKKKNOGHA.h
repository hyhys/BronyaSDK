#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDGKKKNOGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D4540)
#define MDGKKKNOGHA_GET_RENDERERNAME_OFFSET UNITYSDK_OFFSET(0xC8D4520)
#define MDGKKKNOGHA_SET_RENDERERNAME_OFFSET UNITYSDK_OFFSET(0xC8D4530)
#define MDGKKKNOGHA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC8D4730)
#define MDGKKKNOGHA_NIKJNOFELGN_OFFSET UNITYSDK_OFFSET(0xC8D4780)
#define MDGKKKNOGHA_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0xC8D4990)
#define MDGKKKNOGHA_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xC8D4B10)
#define MDGKKKNOGHA_EKGFNODICMF_OFFSET UNITYSDK_OFFSET(0xC8D4A00)
#define MDGKKKNOGHA_LMNDPDPGJFB_OFFSET UNITYSDK_OFFSET(0xC8D48B0)

namespace offsets {
struct MDGKKKNOGHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59707u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RendererName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_KNBIKJLEHMH = 0x18u;
    static constexpr ::std::size_t kField_INDMABDHFDH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D4540u;
    static constexpr ::std::uintptr_t kRva_get_RendererName = 0xC8D4520u;
    static constexpr ::std::uintptr_t kRva_set_RendererName = 0xC8D4530u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC8D4730u;
    static constexpr ::std::uintptr_t kRva_NIKJNOFELGN = 0xC8D4780u;
    static constexpr ::std::uintptr_t kRva_NOFHFKNDBAO = 0xC8D4990u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0xC8D4B10u;
    static constexpr ::std::uintptr_t kRva_EKGFNODICMF = 0xC8D4A00u;
    static constexpr ::std::uintptr_t kRva_LMNDPDPGJFB = 0xC8D48B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDGKKKNOGHA_TypeDefinitionIndex = 59707u;
#pragma pack(push, 1)
class MDGKKKNOGHA : public ::Il2CppObject {
public:
    ::System::String* m_RendererName_k_u_BackingField; // 0x10
    ::RPG::Client::BaseShaderPropertyTransition* KNBIKJLEHMH; // 0x18
    ::NEOCEOCDEAF* INDMABDHFDH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAPOIJDMPJC*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAPOIJDMPJC* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAPOIJDMPJC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RendererName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendererName { static constexpr ::std::uintptr_t rva = 0xC8D4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendererName"; using Fn = Fn_get_RendererName; };
    ::System::String* get_RendererName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_GET_RENDERERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_GET_RENDERERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RendererName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RendererName { static constexpr ::std::uintptr_t rva = 0xC8D4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RendererName"; using Fn = Fn_set_RendererName; };
    ::System::Void set_RendererName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_SET_RENDERERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_SET_RENDERERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC8D4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIKJNOFELGN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_NIKJNOFELGN { static constexpr ::std::uintptr_t rva = 0xC8D4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKJNOFELGN"; using Fn = Fn_NIKJNOFELGN; };
    ::System::Void NIKJNOFELGN(::System::Single a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_NIKJNOFELGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_NIKJNOFELGN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOFHFKNDBAO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NOFHFKNDBAO { static constexpr ::std::uintptr_t rva = 0xC8D4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFHFKNDBAO"; using Fn = Fn_NOFHFKNDBAO; };
    ::System::Void NOFHFKNDBAO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_NOFHFKNDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_NOFHFKNDBAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0xC8D4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKGFNODICMF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EKGFNODICMF { static constexpr ::std::uintptr_t rva = 0xC8D4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGFNODICMF"; using Fn = Fn_EKGFNODICMF; };
    ::System::Void EKGFNODICMF(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_EKGFNODICMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_EKGFNODICMF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMNDPDPGJFB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LMNDPDPGJFB { static constexpr ::std::uintptr_t rva = 0xC8D48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNDPDPGJFB"; using Fn = Fn_LMNDPDPGJFB; };
    ::System::Void LMNDPDPGJFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGKKKNOGHA_LMNDPDPGJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGKKKNOGHA_LMNDPDPGJFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDGKKKNOGHA) == 0x28, "MDGKKKNOGHA size mismatch");
static_assert(offsetof(MDGKKKNOGHA, m_RendererName_k_u_BackingField) == 0x10, "MDGKKKNOGHA.m_RendererName_k_u_BackingField offset mismatch");
static_assert(offsetof(MDGKKKNOGHA, KNBIKJLEHMH) == 0x18, "MDGKKKNOGHA.KNBIKJLEHMH offset mismatch");
static_assert(offsetof(MDGKKKNOGHA, INDMABDHFDH) == 0x20, "MDGKKKNOGHA.INDMABDHFDH offset mismatch");
UNITYSDK_DIAG_POP
