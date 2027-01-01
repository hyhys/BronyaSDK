#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEAIEBHLCMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176F3E60)
#define HEAIEBHLCMJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x176F40E0)
#define HEAIEBHLCMJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x176F2C80)
#define HEAIEBHLCMJ_KKFBLNAFAMD_OFFSET UNITYSDK_OFFSET(0x176F3330)
#define HEAIEBHLCMJ_DKDKCGADKFE_OFFSET UNITYSDK_OFFSET(0x176F34C0)
#define HEAIEBHLCMJ_IEINNPGDKJO_OFFSET UNITYSDK_OFFSET(0x176F3690)
#define HEAIEBHLCMJ_NKBJLDECHME_OFFSET UNITYSDK_OFFSET(0x176F3700)
#define HEAIEBHLCMJ_DHDMLHEHAEH_OFFSET UNITYSDK_OFFSET(0x176F3810)
#define HEAIEBHLCMJ_AICHDHFNJBI_OFFSET UNITYSDK_OFFSET(0x176F38A0)
#define HEAIEBHLCMJ_EPAMFAANAMH_OFFSET UNITYSDK_OFFSET(0x176F39D0)
#define HEAIEBHLCMJ_LGIBCPCKLGK_OFFSET UNITYSDK_OFFSET(0x176F3C40)
#define HEAIEBHLCMJ_DMBOHMMAKDE_OFFSET UNITYSDK_OFFSET(0x176F3D80)

namespace offsets {
struct HEAIEBHLCMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62337u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCNBNINEEMN = 0x10u;
    static constexpr ::std::size_t kField_JPJADJCHEMO = 0x18u;
    static constexpr ::std::size_t kField_JIOHAOCKFMD = 0x20u;
    static constexpr ::std::size_t kField_NFOIPOJFLCP = 0x28u;
    static constexpr ::std::size_t kField_ADECGGPGPBB = 0x30u;
    static constexpr ::std::size_t kField_GMJLGNEKMBP = 0x38u;
    static constexpr ::std::uint32_t kStatic_JNGFBDEGLFN = 0x16210u;
    static constexpr ::std::uint32_t kStatic_JOMBDEFKEFK = 0x16214u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F3E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x176F40E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x176F2C80u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_KKFBLNAFAMD = 0x176F3330u;
    static constexpr ::std::uintptr_t kRva_DKDKCGADKFE = 0x176F34C0u;
    static constexpr ::std::uintptr_t kRva_IEINNPGDKJO = 0x176F3690u;
    static constexpr ::std::uintptr_t kRva_NKBJLDECHME = 0x176F3700u;
    static constexpr ::std::uintptr_t kRva_DHDMLHEHAEH = 0x176F3810u;
    static constexpr ::std::uintptr_t kRva_AICHDHFNJBI = 0x176F38A0u;
    static constexpr ::std::uintptr_t kRva_EPAMFAANAMH = 0x176F39D0u;
    static constexpr ::std::uintptr_t kRva_LGIBCPCKLGK = 0x176F3C40u;
    static constexpr ::std::uintptr_t kRva_DMBOHMMAKDE = 0x176F3D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEAIEBHLCMJ_TypeDefinitionIndex = 62337u;
#pragma pack(push, 1)
class HEAIEBHLCMJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0_1 = ::HEAIEBHLCMJ__u_u_c_u_DisplayClass2_0_1;
    using u_u_c_u_DisplayClass3_0_1 = ::HEAIEBHLCMJ__u_u_c_u_DisplayClass3_0_1;
    using u_u_c_u_DisplayClass4_0_1 = ::HEAIEBHLCMJ__u_u_c_u_DisplayClass4_0_1;
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* KCNBNINEEMN; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IAssetOperation*>* JPJADJCHEMO; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* JIOHAOCKFMD; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Action*>* NFOIPOJFLCP; // 0x28
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Object*>* ADECGGPGPBB; // 0x30
    ::Il2CppObject* GMJLGNEKMBP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_JNGFBDEGLFN() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HEAIEBHLCMJ_TypeDefinitionIndex, 0x16210u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JOMBDEFKEFK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HEAIEBHLCMJ_TypeDefinitionIndex, 0x16214u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x176F40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x176F2C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKFBLNAFAMD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKFBLNAFAMD { static constexpr ::std::uintptr_t rva = 0x176F3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFBLNAFAMD"; using Fn = Fn_KKFBLNAFAMD; };
    ::System::Void KKFBLNAFAMD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_KKFBLNAFAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_KKFBLNAFAMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKDKCGADKFE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKDKCGADKFE { static constexpr ::std::uintptr_t rva = 0x176F34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDKCGADKFE"; using Fn = Fn_DKDKCGADKFE; };
    ::System::Void DKDKCGADKFE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_DKDKCGADKFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_DKDKCGADKFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEINNPGDKJO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IEINNPGDKJO { static constexpr ::std::uintptr_t rva = 0x176F3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEINNPGDKJO"; using Fn = Fn_IEINNPGDKJO; };
    ::System::Void IEINNPGDKJO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_IEINNPGDKJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_IEINNPGDKJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKBJLDECHME = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKBJLDECHME { static constexpr ::std::uintptr_t rva = 0x176F3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBJLDECHME"; using Fn = Fn_NKBJLDECHME; };
    ::System::Boolean NKBJLDECHME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_NKBJLDECHME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_NKBJLDECHME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHDMLHEHAEH = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DHDMLHEHAEH { static constexpr ::std::uintptr_t rva = 0x176F3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDMLHEHAEH"; using Fn = Fn_DHDMLHEHAEH; };
    ::System::Boolean DHDMLHEHAEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_DHDMLHEHAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_DHDMLHEHAEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AICHDHFNJBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AICHDHFNJBI { static constexpr ::std::uintptr_t rva = 0x176F38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICHDHFNJBI"; using Fn = Fn_AICHDHFNJBI; };
    ::System::Boolean AICHDHFNJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_AICHDHFNJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_AICHDHFNJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPAMFAANAMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPAMFAANAMH { static constexpr ::std::uintptr_t rva = 0x176F39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAMFAANAMH"; using Fn = Fn_EPAMFAANAMH; };
    ::System::Void EPAMFAANAMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_EPAMFAANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_EPAMFAANAMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGIBCPCKLGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGIBCPCKLGK { static constexpr ::std::uintptr_t rva = 0x176F3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIBCPCKLGK"; using Fn = Fn_LGIBCPCKLGK; };
    ::System::Void LGIBCPCKLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_LGIBCPCKLGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_LGIBCPCKLGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMBOHMMAKDE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMBOHMMAKDE { static constexpr ::std::uintptr_t rva = 0x176F3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBOHMMAKDE"; using Fn = Fn_DMBOHMMAKDE; };
    ::System::Int32 DMBOHMMAKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAIEBHLCMJ_DMBOHMMAKDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAIEBHLCMJ_DMBOHMMAKDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEAIEBHLCMJ) == 0x40, "HEAIEBHLCMJ size mismatch");
static_assert(offsetof(HEAIEBHLCMJ, KCNBNINEEMN) == 0x10, "HEAIEBHLCMJ.KCNBNINEEMN offset mismatch");
static_assert(offsetof(HEAIEBHLCMJ, JPJADJCHEMO) == 0x18, "HEAIEBHLCMJ.JPJADJCHEMO offset mismatch");
static_assert(offsetof(HEAIEBHLCMJ, JIOHAOCKFMD) == 0x20, "HEAIEBHLCMJ.JIOHAOCKFMD offset mismatch");
static_assert(offsetof(HEAIEBHLCMJ, NFOIPOJFLCP) == 0x28, "HEAIEBHLCMJ.NFOIPOJFLCP offset mismatch");
static_assert(offsetof(HEAIEBHLCMJ, ADECGGPGPBB) == 0x30, "HEAIEBHLCMJ.ADECGGPGPBB offset mismatch");
static_assert(offsetof(HEAIEBHLCMJ, GMJLGNEKMBP) == 0x38, "HEAIEBHLCMJ.GMJLGNEKMBP offset mismatch");
UNITYSDK_DIAG_POP
