#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEBOLPEJGCN__BJFNMBGPANE.h"

#define JEBOLPEJGCN_CTOR_OFFSET UNITYSDK_OFFSET(0xC043220)
#define JEBOLPEJGCN_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0xC0432A0)
#define JEBOLPEJGCN_JAPJFAMFKBH_OFFSET UNITYSDK_OFFSET(0xC0433A0)
#define JEBOLPEJGCN_KEHPFFEGGKO_OFFSET UNITYSDK_OFFSET(0xC043820)
#define JEBOLPEJGCN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC043B70)
#define JEBOLPEJGCN_JMNKOGDNBIB_OFFSET UNITYSDK_OFFSET(0xC043DA0)
#define JEBOLPEJGCN_ABKBOGIGAEH_OFFSET_2 UNITYSDK_OFFSET(0xC044260)
#define JEBOLPEJGCN_IJJFIKGKNAA_OFFSET UNITYSDK_OFFSET(0xC0444C0)
#define JEBOLPEJGCN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC044EB0)
#define JEBOLPEJGCN_DNMHLEBAMPG_OFFSET UNITYSDK_OFFSET(0xC0435B0)
#define JEBOLPEJGCN_OPGFACHPPHC_OFFSET UNITYSDK_OFFSET(0xC0436E0)
#define JEBOLPEJGCN_IFAAOHEBBNB_OFFSET UNITYSDK_OFFSET(0xC044D70)
#define JEBOLPEJGCN_NPJABKGPMCB_OFFSET UNITYSDK_OFFSET(0xC0440C0)
#define JEBOLPEJGCN_INHGOGBBHNG_OFFSET UNITYSDK_OFFSET(0xC044CD0)

namespace offsets {
struct JEBOLPEJGCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC043220u;
    static constexpr ::std::uintptr_t kRva_OEKPCNKPGML = 0xC0432A0u;
    static constexpr ::std::uintptr_t kRva_JAPJFAMFKBH = 0xC0433A0u;
    static constexpr ::std::uintptr_t kRva_KEHPFFEGGKO = 0xC043820u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC043B70u;
    static constexpr ::std::uintptr_t kRva_JMNKOGDNBIB = 0xC043DA0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH_2 = 0xC044260u;
    static constexpr ::std::uintptr_t kRva_IJJFIKGKNAA = 0xC0444C0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC044EB0u;
    static constexpr ::std::uintptr_t kRva_DNMHLEBAMPG = 0xC0435B0u;
    static constexpr ::std::uintptr_t kRva_OPGFACHPPHC = 0xC0436E0u;
    static constexpr ::std::uintptr_t kRva_IFAAOHEBBNB = 0xC044D70u;
    static constexpr ::std::uintptr_t kRva_NPJABKGPMCB = 0xC0440C0u;
    static constexpr ::std::uintptr_t kRva_INHGOGBBHNG = 0xC044CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBOLPEJGCN_TypeDefinitionIndex = 82558u;
#pragma pack(push, 1)
class JEBOLPEJGCN : public ::Il2CppObject {
public:
    using BJFNMBGPANE = ::JEBOLPEJGCN__BJFNMBGPANE;
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCJNOKLLHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC043220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCJNOKLLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEKPCNKPGML = ::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEKPCNKPGML { static constexpr ::std::uintptr_t rva = 0xC0432A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKPCNKPGML"; using Fn = Fn_OEKPCNKPGML; };
    ::AOPFJGOELGI* OEKPCNKPGML(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_OEKPCNKPGML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_OEKPCNKPGML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAPJFAMFKBH = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::JEBOLPEJGCN__BJFNMBGPANE, const ::MethodInfo*);
    struct Hook_JAPJFAMFKBH { static constexpr ::std::uintptr_t rva = 0xC0433A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPJFAMFKBH"; using Fn = Fn_JAPJFAMFKBH; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JAPJFAMFKBH(::JEBOLPEJGCN__BJFNMBGPANE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_JAPJFAMFKBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::JEBOLPEJGCN__BJFNMBGPANE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_JAPJFAMFKBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEHPFFEGGKO = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KEHPFFEGGKO { static constexpr ::std::uintptr_t rva = 0xC043820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEHPFFEGGKO"; using Fn = Fn_KEHPFFEGGKO; };
    ::System::Void KEHPFFEGGKO(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_KEHPFFEGGKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_KEHPFFEGGKO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC043B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNKOGDNBIB = ::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JMNKOGDNBIB { static constexpr ::std::uintptr_t rva = 0xC043DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNKOGDNBIB"; using Fn = Fn_JMNKOGDNBIB; };
    ::Il2CppObject* JMNKOGDNBIB(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_JMNKOGDNBIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_JMNKOGDNBIB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH_2 = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH_2 { static constexpr ::std::uintptr_t rva = 0xC044260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH_2; };
    ::System::Void ABKBOGIGAEH_2(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_ABKBOGIGAEH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_ABKBOGIGAEH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IJJFIKGKNAA = ::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IJJFIKGKNAA { static constexpr ::std::uintptr_t rva = 0xC0444C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJFIKGKNAA"; using Fn = Fn_IJJFIKGKNAA; };
    ::Il2CppObject* IJJFIKGKNAA(::AOPFJGOELGI* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_IJJFIKGKNAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AOPFJGOELGI*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_IJJFIKGKNAA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC044EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNMHLEBAMPG = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::JEBOLPEJGCN__BJFNMBGPANE, ::Il2CppArray<::AOPFJGOELGI*>**, const ::MethodInfo*);
    struct Hook_DNMHLEBAMPG { static constexpr ::std::uintptr_t rva = 0xC0435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMHLEBAMPG"; using Fn = Fn_DNMHLEBAMPG; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode DNMHLEBAMPG(::JEBOLPEJGCN__BJFNMBGPANE a1, ::Il2CppArray<::AOPFJGOELGI*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_DNMHLEBAMPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::JEBOLPEJGCN__BJFNMBGPANE, ::Il2CppArray<::AOPFJGOELGI*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_DNMHLEBAMPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPGFACHPPHC = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(::JCPHKLLKGFA*, ::JEBOLPEJGCN__BJFNMBGPANE, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPGFACHPPHC { static constexpr ::std::uintptr_t rva = 0xC0436E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGFACHPPHC"; using Fn = Fn_OPGFACHPPHC; };
    static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode OPGFACHPPHC(::JCPHKLLKGFA* a1, ::JEBOLPEJGCN__BJFNMBGPANE a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_OPGFACHPPHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(::JCPHKLLKGFA*, ::JEBOLPEJGCN__BJFNMBGPANE, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_OPGFACHPPHC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IFAAOHEBBNB = ::System::Boolean (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFAAOHEBBNB { static constexpr ::std::uintptr_t rva = 0xC044D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFAAOHEBBNB"; using Fn = Fn_IFAAOHEBBNB; };
    static ::System::Boolean IFAAOHEBBNB(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_IFAAOHEBBNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_IFAAOHEBBNB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NPJABKGPMCB = ::System::Boolean (*)(::Il2CppArray<::AOPFJGOELGI*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NPJABKGPMCB { static constexpr ::std::uintptr_t rva = 0xC0440C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJABKGPMCB"; using Fn = Fn_NPJABKGPMCB; };
    static ::System::Boolean NPJABKGPMCB(::Il2CppArray<::AOPFJGOELGI*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Int32* a8, ::System::Int32* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_NPJABKGPMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::AOPFJGOELGI*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_NPJABKGPMCB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_INHGOGBBHNG = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_INHGOGBBHNG { static constexpr ::std::uintptr_t rva = 0xC044CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHGOGBBHNG"; using Fn = Fn_INHGOGBBHNG; };
    static ::System::Boolean INHGOGBBHNG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBOLPEJGCN_INHGOGBBHNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBOLPEJGCN_INHGOGBBHNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBOLPEJGCN) == 0x18, "JEBOLPEJGCN size mismatch");
static_assert(offsetof(JEBOLPEJGCN, MIPPNCGOJNM) == 0x10, "JEBOLPEJGCN.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
