#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDCOFDFFPBD.h"

#define AKGBKFNLMGI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D27B40)
#define AKGBKFNLMGI_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0x16D27050)
#define AKGBKFNLMGI_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0x16D270C0)
#define AKGBKFNLMGI_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x16D27120)
#define AKGBKFNLMGI_KJJJCMPOOMN_OFFSET UNITYSDK_OFFSET(0x16D274D0)

namespace offsets {
struct AKGBKFNLMGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81798u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x10u;
    static constexpr ::std::size_t kField_HBONDIFNNHB = 0x18u;
    static constexpr ::std::size_t kField_KOHNGCOONLN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D27B40u;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0x16D27050u;
    static constexpr int kSlot_OAGDIHGBBOI = 10;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0x16D270C0u;
    static constexpr int kSlot_JKAJCDHLOPO = 11;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x16D27120u;
    static constexpr int kSlot_GICABFLDIPA = 8;
    static constexpr ::std::uintptr_t kRva_KJJJCMPOOMN = 0x16D274D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKGBKFNLMGI_TypeDefinitionIndex = 81798u;
#pragma pack(push, 1)
class AKGBKFNLMGI : public ::LDCOFDFFPBD {
public:
    using KGCIGMNGKLP = ::AKGBKFNLMGI__KGCIGMNGKLP;
    ::BFMHFBHIAAL* FGHLCBFGPEE; // 0x10
    ::OMKCHHDANDK* HBONDIFNNHB; // 0x18
    ::OMFDCMJIAHG* KOHNGCOONLN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D27B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0x16D27050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0x16D270C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x16D27120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_KJJJCMPOOMN = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::KAKADGHNMFK*, ::System::String*, const ::MethodInfo*);
    struct Hook_KJJJCMPOOMN { static constexpr ::std::uintptr_t rva = 0x16D274D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJJCMPOOMN"; using Fn = Fn_KJJJCMPOOMN; };
    ::System::Boolean KJJJCMPOOMN(::HAJDFCHFBGN* a1, ::KAKADGHNMFK* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_KJJJCMPOOMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::KAKADGHNMFK*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_KJJJCMPOOMN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKGBKFNLMGI) == 0x28, "AKGBKFNLMGI size mismatch");
static_assert(offsetof(AKGBKFNLMGI, FGHLCBFGPEE) == 0x10, "AKGBKFNLMGI.FGHLCBFGPEE offset mismatch");
static_assert(offsetof(AKGBKFNLMGI, HBONDIFNNHB) == 0x18, "AKGBKFNLMGI.HBONDIFNNHB offset mismatch");
static_assert(offsetof(AKGBKFNLMGI, KOHNGCOONLN) == 0x20, "AKGBKFNLMGI.KOHNGCOONLN offset mismatch");
UNITYSDK_DIAG_POP
