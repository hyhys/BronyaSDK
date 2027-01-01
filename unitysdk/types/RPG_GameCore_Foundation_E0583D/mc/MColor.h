#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_MCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEB4A0)
#define RPG_MCOLOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1CE0)
#define RPG_MCOLOR_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3EEB1E0)
#define RPG_MCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEB2C0)
#define RPG_MCOLOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEB410)
#define RPG_MCOLOR_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE36580)
#define RPG_MCOLOR_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x1FE36590)
#define RPG_MCOLOR_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0x1FE365B0)
#define RPG_MCOLOR_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0x1FE365D0)
#define RPG_MCOLOR_EBLLCHBCJGG_OFFSET_2 UNITYSDK_OFFSET(0x1FE365F0)
#define RPG_MCOLOR_EBLLCHBCJGG_OFFSET_3 UNITYSDK_OFFSET(0x1FE36610)
#define RPG_MCOLOR_CJIGHOGJGHJ_OFFSET UNITYSDK_OFFSET(0x1FE36630)
#define RPG_MCOLOR_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE36650)
#define RPG_MCOLOR_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE366A0)
#define RPG_MCOLOR_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x1FE366F0)
#define RPG_MCOLOR_JODKCCOIGIG_OFFSET UNITYSDK_OFFSET(0x1FE36750)

namespace RPG {
namespace offsets {
struct MColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_r = 0x0u;
    static constexpr ::std::size_t kField_g = 0x4u;
    static constexpr ::std::size_t kField_b = 0x8u;
    static constexpr ::std::size_t kField_a = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEB4A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3EEB1E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEB2C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEB410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE36580u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x1FE36590u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0x1FE365B0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0x1FE365D0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_2 = 0x1FE365F0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG_3 = 0x1FE36610u;
    static constexpr ::std::uintptr_t kRva_CJIGHOGJGHJ = 0x1FE36630u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FE36650u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FE366A0u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x1FE366F0u;
    static constexpr ::std::uintptr_t kRva_JODKCCOIGIG = 0x1FE36750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MColor_TypeDefinitionIndex = 6404u;
#pragma pack(push, 1)
struct MColor {
    ::System::Single r; // 0x0
    ::System::Single g; // 0x4
    ::System::Single b; // 0x8
    ::System::Single a; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3EEB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::RPG::MColor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEB2C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEB410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE36580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; };
    template <typename _SdkRet = ::BMAGJGLPIIF>
    static _SdkRet BBNJCKPKPDN(::RPG::MColor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x1FE36590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::MColor ALJJDGONFDD(::RPG::MColor a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0x1FE365B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::RPG::MColor GIAOOPPHODF(::RPG::MColor a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0x1FE365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::MColor EBLLCHBCJGG(::RPG::MColor a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_2 = ::RPG::MColor (*)(::RPG::MColor, ::System::Single, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_2 { static constexpr ::std::uintptr_t rva = 0x1FE365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_2; };
    static ::RPG::MColor EBLLCHBCJGG_2(::RPG::MColor a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_EBLLCHBCJGG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_EBLLCHBCJGG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG_3 = ::RPG::MColor (*)(::System::Single, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG_3 { static constexpr ::std::uintptr_t rva = 0x1FE36610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG_3; };
    static ::RPG::MColor EBLLCHBCJGG_3(::System::Single a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_EBLLCHBCJGG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::System::Single, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_EBLLCHBCJGG_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJIGHOGJGHJ = ::RPG::MColor (*)(::RPG::MColor, ::System::Single, const ::MethodInfo*);
    struct Hook_CJIGHOGJGHJ { static constexpr ::std::uintptr_t rva = 0x1FE36630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIGHOGJGHJ"; using Fn = Fn_CJIGHOGJGHJ; };
    static ::RPG::MColor CJIGHOGJGHJ(::RPG::MColor a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_CJIGHOGJGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_CJIGHOGJGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FE36650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::MColor a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FE366A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::MColor a1, ::RPG::MColor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MColor, ::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x1FE366F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::RPG::MColor HAIHHFOPBLN(::RPG::MColor a1, ::RPG::MColor a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JODKCCOIGIG = ::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, ::System::Single, const ::MethodInfo*);
    struct Hook_JODKCCOIGIG { static constexpr ::std::uintptr_t rva = 0x1FE36750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODKCCOIGIG"; using Fn = Fn_JODKCCOIGIG; };
    static ::RPG::MColor JODKCCOIGIG(::RPG::MColor a1, ::RPG::MColor a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MCOLOR_JODKCCOIGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::RPG::MColor, ::RPG::MColor, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MCOLOR_JODKCCOIGIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MColor) == 0x10, "MColor size mismatch");
static_assert(offsetof(MColor, r) == 0x0, "MColor.r offset mismatch");
static_assert(offsetof(MColor, g) == 0x4, "MColor.g offset mismatch");
static_assert(offsetof(MColor, b) == 0x8, "MColor.b offset mismatch");
static_assert(offsetof(MColor, a) == 0xC, "MColor.a offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
