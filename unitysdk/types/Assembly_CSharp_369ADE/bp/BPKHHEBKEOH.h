#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDCOFDFFPBD.h"

#define BPKHHEBKEOH_CTOR_OFFSET UNITYSDK_OFFSET(0xD15EAD0)
#define BPKHHEBKEOH_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0xD15D5E0)
#define BPKHHEBKEOH_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0xD15D630)
#define BPKHHEBKEOH_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0xD15D680)

namespace offsets {
struct BPKHHEBKEOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15EAD0u;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0xD15D5E0u;
    static constexpr int kSlot_OAGDIHGBBOI = 10;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0xD15D630u;
    static constexpr int kSlot_JKAJCDHLOPO = 11;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0xD15D680u;
    static constexpr int kSlot_GICABFLDIPA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKHHEBKEOH_TypeDefinitionIndex = 81764u;
#pragma pack(push, 1)
class BPKHHEBKEOH : public ::LDCOFDFFPBD {
public:
    using HFCJOOOCGCO = ::BPKHHEBKEOH__HFCJOOOCGCO;
    using u_u_c = ::BPKHHEBKEOH__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::BPKHHEBKEOH__u_u_c_u_DisplayClass5_0;
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x10
    ::LMJPODEEGKK* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0xD15D5E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0xD15D630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0xD15D680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKHHEBKEOH) == 0x20, "BPKHHEBKEOH size mismatch");
static_assert(offsetof(BPKHHEBKEOH, PDENFEFCAGN) == 0x10, "BPKHHEBKEOH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BPKHHEBKEOH, FKINCGODJEP) == 0x18, "BPKHHEBKEOH.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
