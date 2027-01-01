#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLFPDKHEBAB_CTOR_OFFSET UNITYSDK_OFFSET(0x178354C0)
#define HLFPDKHEBAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17835C30)
#define HLFPDKHEBAB_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0x17835770)
#define HLFPDKHEBAB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17835950)
#define HLFPDKHEBAB_TICK_OFFSET UNITYSDK_OFFSET(0x17835B80)
#define HLFPDKHEBAB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x17835BF0)

namespace offsets {
struct HLFPDKHEBAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81977u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::uint32_t kStatic_NBEKIBIEAOJ = 0x78860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178354C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17835C30u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0x17835770u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17835950u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17835B80u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x17835BF0u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFPDKHEBAB_TypeDefinitionIndex = 81977u;
#pragma pack(push, 1)
class HLFPDKHEBAB : public ::Il2CppObject {
public:
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x10
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelStatusType, ::System::String*>** StaticGet_NBEKIBIEAOJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChimeraDuelStatusType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HLFPDKHEBAB_TypeDefinitionIndex, 0x78860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, ::OMFDCMJIAHG*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178354C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelStatusType a2, ::OMFDCMJIAHG* a3, ::HAJDFCHFBGN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, ::OMFDCMJIAHG*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17835C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0x17835770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17835950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17835B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x17835BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFPDKHEBAB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFPDKHEBAB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFPDKHEBAB) == 0x20, "HLFPDKHEBAB size mismatch");
static_assert(offsetof(HLFPDKHEBAB, OJFECHILFHG) == 0x10, "HLFPDKHEBAB.OJFECHILFHG offset mismatch");
static_assert(offsetof(HLFPDKHEBAB, HFOFIODMFGB) == 0x18, "HLFPDKHEBAB.HFOFIODMFGB offset mismatch");
UNITYSDK_DIAG_POP
