#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/nn/NNEFANGOPNK.h"

#define LPBCNFBMCJK_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE92C0)
#define LPBCNFBMCJK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE9310)
#define LPBCNFBMCJK_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE93B0)
#define LPBCNFBMCJK_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE9470)
#define LPBCNFBMCJK_FODAAJJGAGL_OFFSET UNITYSDK_OFFSET(0x1FE18E00)
#define LPBCNFBMCJK_JNOBFOBKDBM_OFFSET UNITYSDK_OFFSET(0x3EE9540)
#define LPBCNFBMCJK_GCPFJFHGCJA_OFFSET UNITYSDK_OFFSET(0x3EE95B0)
#define LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_2 UNITYSDK_OFFSET(0x3EE95C0)
#define LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_3 UNITYSDK_OFFSET(0x3EE95D0)
#define LPBCNFBMCJK_GDPPHFKNIPF_OFFSET UNITYSDK_OFFSET(0x3EE95E0)
#define LPBCNFBMCJK_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE9600)
#define LPBCNFBMCJK_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE9640)
#define LPBCNFBMCJK_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EE96A0)
#define LPBCNFBMCJK_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EE96B0)
#define LPBCNFBMCJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE96E0)

namespace offsets {
struct LPBCNFBMCJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6310u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IIGAMHGPKGE = 0xCu;
    static constexpr ::std::size_t kField_KBBHCJKLPHH = 0x18u;
    static constexpr ::std::size_t kField_IPBPEPCGLML = 0x24u;
    static constexpr ::std::size_t kField_JKGICKONCKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE92C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE9310u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE93B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE9470u;
    static constexpr ::std::uintptr_t kRva_FODAAJJGAGL = 0x1FE18E00u;
    static constexpr ::std::uintptr_t kRva_JNOBFOBKDBM = 0x3EE9540u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA = 0x3EE95B0u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_2 = 0x3EE95C0u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_3 = 0x3EE95D0u;
    static constexpr ::std::uintptr_t kRva_GDPPHFKNIPF = 0x3EE95E0u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE9600u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE9640u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EE96A0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EE96B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE96E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPBCNFBMCJK_TypeDefinitionIndex = 6310u;
#pragma pack(push, 1)
struct LPBCNFBMCJK {
    ::RPG::MVector3 BHCMCMADHBF; // 0x0
    ::RPG::MVector3 IIGAMHGPKGE; // 0xC
    ::RPG::MVector3 KBBHCJKLPHH; // 0x18
    ::RPG::MVector3 IPBPEPCGLML; // 0x24
    ::RPG::MVector3 JKGICKONCKE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::RPG::MVector3* a4, ::RPG::MVector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::RPG::MVector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::NNEFANGOPNK*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::NNEFANGOPNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNEFANGOPNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::NNEFANGOPNK, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::NNEFANGOPNK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNEFANGOPNK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FODAAJJGAGL = ::LPBCNFBMCJK (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FODAAJJGAGL { static constexpr ::std::uintptr_t rva = 0x1FE18E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODAAJJGAGL"; using Fn = Fn_FODAAJJGAGL; };
    static ::LPBCNFBMCJK FODAAJJGAGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_FODAAJJGAGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LPBCNFBMCJK (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_FODAAJJGAGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNOBFOBKDBM = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNOBFOBKDBM { static constexpr ::std::uintptr_t rva = 0x3EE9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBFOBKDBM"; using Fn = Fn_JNOBFOBKDBM; };
    ::RPG::MVector3 JNOBFOBKDBM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_JNOBFOBKDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_JNOBFOBKDBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA { static constexpr ::std::uintptr_t rva = 0x3EE95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA; };
    ::System::Void GCPFJFHGCJA(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::RPG::MVector3* a4, ::RPG::MVector3* a5, ::RPG::MVector3* a6, ::RPG::MVector3* a7, ::RPG::MVector3* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_GCPFJFHGCJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_GCPFJFHGCJA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_2 = ::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_2 { static constexpr ::std::uintptr_t rva = 0x3EE95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_2; };
    ::Il2CppArray<::RPG::MVector3>* GCPFJFHGCJA_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_3 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_3 { static constexpr ::std::uintptr_t rva = 0x3EE95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_3; };
    ::System::Void GCPFJFHGCJA_3(::Il2CppArray<::RPG::MVector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_GCPFJFHGCJA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDPPHFKNIPF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDPPHFKNIPF { static constexpr ::std::uintptr_t rva = 0x3EE95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPPHFKNIPF"; using Fn = Fn_GDPPHFKNIPF; };
    ::System::Single GDPPHFKNIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_GDPPHFKNIPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_GDPPHFKNIPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EE96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EE96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE96E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBCNFBMCJK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBCNFBMCJK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPBCNFBMCJK) == 0x3C, "LPBCNFBMCJK size mismatch");
static_assert(offsetof(LPBCNFBMCJK, BHCMCMADHBF) == 0x0, "LPBCNFBMCJK.BHCMCMADHBF offset mismatch");
static_assert(offsetof(LPBCNFBMCJK, IIGAMHGPKGE) == 0xC, "LPBCNFBMCJK.IIGAMHGPKGE offset mismatch");
static_assert(offsetof(LPBCNFBMCJK, KBBHCJKLPHH) == 0x18, "LPBCNFBMCJK.KBBHCJKLPHH offset mismatch");
static_assert(offsetof(LPBCNFBMCJK, IPBPEPCGLML) == 0x24, "LPBCNFBMCJK.IPBPEPCGLML offset mismatch");
static_assert(offsetof(LPBCNFBMCJK, JKGICKONCKE) == 0x30, "LPBCNFBMCJK.JKGICKONCKE offset mismatch");
UNITYSDK_DIAG_POP
