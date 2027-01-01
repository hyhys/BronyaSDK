#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JJLLHAKBGJL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE77D0)
#define JJLLHAKBGJL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE78B0)
#define JJLLHAKBGJL_KIICAMCBOPM_OFFSET UNITYSDK_OFFSET(0x1FE101F0)
#define JJLLHAKBGJL_FOGEEIENIJA_OFFSET UNITYSDK_OFFSET(0x1FE10480)
#define JJLLHAKBGJL_GCPFJFHGCJA_OFFSET UNITYSDK_OFFSET(0x3EE7990)
#define JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_2 UNITYSDK_OFFSET(0x3EE7A50)
#define JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_3 UNITYSDK_OFFSET(0x3EE7A60)
#define JJLLHAKBGJL_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE7A70)
#define JJLLHAKBGJL_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE7A90)
#define JJLLHAKBGJL_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE7AD0)
#define JJLLHAKBGJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE7B30)

namespace offsets {
struct JJLLHAKBGJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6318u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IIGAMHGPKGE = 0xCu;
    static constexpr ::std::size_t kField_KBBHCJKLPHH = 0x18u;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x24u;
    static constexpr ::std::size_t kField_JKGICKONCKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE77D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE78B0u;
    static constexpr ::std::uintptr_t kRva_KIICAMCBOPM = 0x1FE101F0u;
    static constexpr ::std::uintptr_t kRva_FOGEEIENIJA = 0x1FE10480u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA = 0x3EE7990u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_2 = 0x3EE7A50u;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA_3 = 0x3EE7A60u;
    static constexpr ::std::uintptr_t kRva_HOBEGLFEDIC = 0x3EE7A70u;
    static constexpr ::std::uintptr_t kRva_JDAPDOLJLPN = 0x3EE7A90u;
    static constexpr ::std::uintptr_t kRva_LBDJFNDMMOA = 0x3EE7AD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE7B30u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJLLHAKBGJL_TypeDefinitionIndex = 6318u;
#pragma pack(push, 1)
struct JJLLHAKBGJL {
    ::RPG::MVector3 BHCMCMADHBF; // 0x0
    ::RPG::MVector3 IIGAMHGPKGE; // 0xC
    ::RPG::MVector3 KBBHCJKLPHH; // 0x18
    ::RPG::MVector3 NKDECDGECFL; // 0x24
    ::RPG::MVector2 JKGICKONCKE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::RPG::MVector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KIICAMCBOPM = ::JJLLHAKBGJL (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KIICAMCBOPM { static constexpr ::std::uintptr_t rva = 0x1FE101F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIICAMCBOPM"; using Fn = Fn_KIICAMCBOPM; };
    static ::JJLLHAKBGJL KIICAMCBOPM(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_KIICAMCBOPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJLLHAKBGJL (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_KIICAMCBOPM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FOGEEIENIJA = ::JJLLHAKBGJL (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_FOGEEIENIJA { static constexpr ::std::uintptr_t rva = 0x1FE10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGEEIENIJA"; using Fn = Fn_FOGEEIENIJA; };
    static ::JJLLHAKBGJL FOGEEIENIJA(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_FOGEEIENIJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJLLHAKBGJL (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_FOGEEIENIJA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA = ::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA { static constexpr ::std::uintptr_t rva = 0x3EE7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA; };
    ::System::Void GCPFJFHGCJA(::RPG::MVector3* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, ::RPG::MVector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_GCPFJFHGCJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_GCPFJFHGCJA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_2 = ::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_2 { static constexpr ::std::uintptr_t rva = 0x3EE7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_2; };
    ::Il2CppArray<::RPG::MVector3>* GCPFJFHGCJA_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCPFJFHGCJA_3 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA_3 { static constexpr ::std::uintptr_t rva = 0x3EE7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA_3; };
    ::System::Void GCPFJFHGCJA_3(::Il2CppArray<::RPG::MVector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_GCPFJFHGCJA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOBEGLFEDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOBEGLFEDIC { static constexpr ::std::uintptr_t rva = 0x3EE7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBEGLFEDIC"; using Fn = Fn_HOBEGLFEDIC; };
    ::System::Single HOBEGLFEDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_HOBEGLFEDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_HOBEGLFEDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAPDOLJLPN = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JDAPDOLJLPN { static constexpr ::std::uintptr_t rva = 0x3EE7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPDOLJLPN"; using Fn = Fn_JDAPDOLJLPN; };
    ::System::Single JDAPDOLJLPN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_JDAPDOLJLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_JDAPDOLJLPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDJFNDMMOA = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LBDJFNDMMOA { static constexpr ::std::uintptr_t rva = 0x3EE7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDJFNDMMOA"; using Fn = Fn_LBDJFNDMMOA; };
    ::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_LBDJFNDMMOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_LBDJFNDMMOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE7B30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLLHAKBGJL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLLHAKBGJL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJLLHAKBGJL) == 0x38, "JJLLHAKBGJL size mismatch");
static_assert(offsetof(JJLLHAKBGJL, BHCMCMADHBF) == 0x0, "JJLLHAKBGJL.BHCMCMADHBF offset mismatch");
static_assert(offsetof(JJLLHAKBGJL, IIGAMHGPKGE) == 0xC, "JJLLHAKBGJL.IIGAMHGPKGE offset mismatch");
static_assert(offsetof(JJLLHAKBGJL, KBBHCJKLPHH) == 0x18, "JJLLHAKBGJL.KBBHCJKLPHH offset mismatch");
static_assert(offsetof(JJLLHAKBGJL, NKDECDGECFL) == 0x24, "JJLLHAKBGJL.NKDECDGECFL offset mismatch");
static_assert(offsetof(JJLLHAKBGJL, JKGICKONCKE) == 0x30, "JJLLHAKBGJL.JKGICKONCKE offset mismatch");
UNITYSDK_DIAG_POP
