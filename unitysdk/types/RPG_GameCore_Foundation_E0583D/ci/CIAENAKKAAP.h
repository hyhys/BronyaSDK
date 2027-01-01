#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mj/MJAHJAHHJEG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define CIAENAKKAAP_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE19D0)
#define CIAENAKKAAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x109B40)
#define CIAENAKKAAP_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE1A00)
#define CIAENAKKAAP_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE1A70)
#define CIAENAKKAAP_FODAAJJGAGL_OFFSET UNITYSDK_OFFSET(0x1FDD1880)
#define CIAENAKKAAP_JNOBFOBKDBM_OFFSET UNITYSDK_OFFSET(0x3EE1AE0)
#define CIAENAKKAAP_GCPFJFHGCJA_OFFSET UNITYSDK_OFFSET(0x3EE1B30)
#define CIAENAKKAAP_GCPFJFHGCJA_OFFSET_2 UNITYSDK_OFFSET(0x3EE1C10)
#define CIAENAKKAAP_GCPFJFHGCJA_OFFSET_3 UNITYSDK_OFFSET(0x3EE1C20)
#define CIAENAKKAAP_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE1C30)
#define CIAENAKKAAP_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE1C50)
#define CIAENAKKAAP_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE1C90)
#define CIAENAKKAAP_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EE1CD0)
#define CIAENAKKAAP_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EE1DA0)
#define CIAENAKKAAP_IJGGBHGAGHL_OFFSET UNITYSDK_OFFSET(0x3EE1E80)
#define CIAENAKKAAP_IJGGBHGAGHL_OFFSET_2 UNITYSDK_OFFSET(0x3EE1E90)
#define CIAENAKKAAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE1EC0)

namespace offsets {
struct CIAENAKKAAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6301u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IIGAMHGPKGE = 0x8u;
    static constexpr ::std::size_t kField_KBBHCJKLPHH = 0x10u;
    static constexpr ::std::size_t kField_JKGICKONCKE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE19D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x109B40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE1A00u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE1A70u;
    static constexpr ::std::uintptr_t kRva_FODAAJJGAGL = 0x1FDD1880u;
    static constexpr ::std::uintptr_t kRva_JNOBFOBKDBM = 0x3EE1AE0u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA = 0x3EE1B30u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_2 = 0x3EE1C10u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_3 = 0x3EE1C20u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE1C30u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE1C50u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE1C90u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EE1CD0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EE1DA0u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL = 0x3EE1E80u;
    static constexpr ::std::uintptr_t kRva_IJGGBHGAGHL_2 = 0x3EE1E90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE1EC0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIAENAKKAAP_TypeDefinitionIndex = 6301u;
#pragma pack(push, 1)
struct CIAENAKKAAP {
    ::RPG::MVector2 BHCMCMADHBF; // 0x0
    ::RPG::MVector2 IIGAMHGPKGE; // 0x8
    ::RPG::MVector2 KBBHCJKLPHH; // 0x10
    ::RPG::MVector2 JKGICKONCKE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, ::RPG::MVector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x109B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, ::RPG::MVector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::MJAHJAHHJEG*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::MJAHJAHHJEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAHJAHHJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::MJAHJAHHJEG, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::MJAHJAHHJEG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAHJAHHJEG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FODAAJJGAGL = ::CIAENAKKAAP (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FODAAJJGAGL { static constexpr ::std::uintptr_t rva = 0x1FDD1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODAAJJGAGL"; using Fn = Fn_FODAAJJGAGL; };
    static ::CIAENAKKAAP FODAAJJGAGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_FODAAJJGAGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CIAENAKKAAP (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_FODAAJJGAGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNOBFOBKDBM = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNOBFOBKDBM { static constexpr ::std::uintptr_t rva = 0x3EE1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBFOBKDBM"; using Fn = Fn_JNOBFOBKDBM; };
    ::RPG::MVector2 JNOBFOBKDBM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_JNOBFOBKDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_JNOBFOBKDBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA = ::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA { static constexpr ::std::uintptr_t rva = 0x3EE1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA; };
    ::System::Void GCPFJFHGCJA(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, ::RPG::MVector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_GCPFJFHGCJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_GCPFJFHGCJA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_2 = ::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_2 { static constexpr ::std::uintptr_t rva = 0x3EE1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_2; };
    ::Il2CppArray<::RPG::MVector2>* GCPFJFHGCJA_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_GCPFJFHGCJA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_GCPFJFHGCJA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_3 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_3 { static constexpr ::std::uintptr_t rva = 0x3EE1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_3; };
    ::System::Void GCPFJFHGCJA_3(::Il2CppArray<::RPG::MVector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_GCPFJFHGCJA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_GCPFJFHGCJA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector2 LBDJFNDMMOA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EE1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EE1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL = ::System::Void (*)(void*, ::CIAENAKKAAP*, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL { static constexpr ::std::uintptr_t rva = 0x3EE1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL; };
    ::System::Void IJGGBHGAGHL(::CIAENAKKAAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_IJGGBHGAGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIAENAKKAAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_IJGGBHGAGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGGBHGAGHL_2 = ::System::Void (*)(void*, ::CIAENAKKAAP, const ::MethodInfo*);
    struct Hook_IJGGBHGAGHL_2 { static constexpr ::std::uintptr_t rva = 0x3EE1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGGBHGAGHL"; using Fn = Fn_IJGGBHGAGHL_2; };
    ::System::Void IJGGBHGAGHL_2(::CIAENAKKAAP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_IJGGBHGAGHL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIAENAKKAAP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_IJGGBHGAGHL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE1EC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAENAKKAAP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAENAKKAAP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIAENAKKAAP) == 0x20, "CIAENAKKAAP size mismatch");
static_assert(offsetof(CIAENAKKAAP, BHCMCMADHBF) == 0x0, "CIAENAKKAAP.BHCMCMADHBF offset mismatch");
static_assert(offsetof(CIAENAKKAAP, IIGAMHGPKGE) == 0x8, "CIAENAKKAAP.IIGAMHGPKGE offset mismatch");
static_assert(offsetof(CIAENAKKAAP, KBBHCJKLPHH) == 0x10, "CIAENAKKAAP.KBBHCJKLPHH offset mismatch");
static_assert(offsetof(CIAENAKKAAP, JKGICKONCKE) == 0x18, "CIAENAKKAAP.JKGICKONCKE offset mismatch");
UNITYSDK_DIAG_POP
