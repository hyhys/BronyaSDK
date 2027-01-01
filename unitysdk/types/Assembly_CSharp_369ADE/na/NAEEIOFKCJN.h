#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOINNCPHPNP.h"

#define NAEEIOFKCJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB8FB0)
#define NAEEIOFKCJN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCABA290)
#define NAEEIOFKCJN_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0xCAB9110)
#define NAEEIOFKCJN_KGJNPNLKCBF_OFFSET UNITYSDK_OFFSET(0xCAB9410)
#define NAEEIOFKCJN_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0xCAB9450)
#define NAEEIOFKCJN_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0xCAB97C0)
#define NAEEIOFKCJN_KBNJDPKPIKB_OFFSET UNITYSDK_OFFSET(0xCABA020)
#define NAEEIOFKCJN_OJJPFMBLLDJ_OFFSET UNITYSDK_OFFSET(0xCABA150)

namespace offsets {
struct NAEEIOFKCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77364u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJJECANBODH = 0x28u;
    static constexpr ::std::size_t kField_PDOCODHPJBF = 0x30u;
    static constexpr ::std::size_t kField_JEMKJCPLAFN = 0x38u;
    static constexpr ::std::uint32_t kStatic_PCDBJHPOANE = 0x19FA0u;
    static constexpr ::std::uint32_t kStatic_EONODDHDKGG = 0x19FA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB8FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCABA290u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0xCAB9110u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_KGJNPNLKCBF = 0xCAB9410u;
    static constexpr int kSlot_KGJNPNLKCBF = 14;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0xCAB9450u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0xCAB97C0u;
    static constexpr int kSlot_KDPEDNKCMEB = 6;
    static constexpr ::std::uintptr_t kRva_KBNJDPKPIKB = 0xCABA020u;
    static constexpr int kSlot_KBNJDPKPIKB = 15;
    static constexpr ::std::uintptr_t kRva_OJJPFMBLLDJ = 0xCABA150u;
    static constexpr int kSlot_OJJPFMBLLDJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAEEIOFKCJN_TypeDefinitionIndex = 77364u;
#pragma pack(push, 1)
class NAEEIOFKCJN : public ::OOINNCPHPNP {
public:
    ::System::String* LJJECANBODH; // 0x28
    ::Il2CppDictionary<::System::UInt16, ::System::Single>* PDOCODHPJBF; // 0x30
    ::Il2CppDictionary<::System::Int32, ::System::Single>* JEMKJCPLAFN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_PCDBJHPOANE() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(NAEEIOFKCJN_TypeDefinitionIndex, 0x19FA0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt16>** StaticGet_EONODDHDKGG() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(NAEEIOFKCJN_TypeDefinitionIndex, 0x19FA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCABA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0xCAB9110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KGJNPNLKCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJNPNLKCBF { static constexpr ::std::uintptr_t rva = 0xCAB9410u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGJNPNLKCBF"; using Fn = Fn_KGJNPNLKCBF; };
    ::System::Void KGJNPNLKCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_KGJNPNLKCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_KGJNPNLKCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJNPNLKCBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0xCAB9450u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0xCAB97C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KBNJDPKPIKB = ::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KBNJDPKPIKB { static constexpr ::std::uintptr_t rva = 0xCABA020u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KBNJDPKPIKB"; using Fn = Fn_KBNJDPKPIKB; };
    ::System::Boolean KBNJDPKPIKB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_KBNJDPKPIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_KBNJDPKPIKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBNJDPKPIKB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OJJPFMBLLDJ = ::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJPFMBLLDJ { static constexpr ::std::uintptr_t rva = 0xCABA150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJJPFMBLLDJ"; using Fn = Fn_OJJPFMBLLDJ; };
    ::System::Void OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEIOFKCJN_OJJPFMBLLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEIOFKCJN_OJJPFMBLLDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAEEIOFKCJN) == 0x40, "NAEEIOFKCJN size mismatch");
static_assert(offsetof(NAEEIOFKCJN, LJJECANBODH) == 0x28, "NAEEIOFKCJN.LJJECANBODH offset mismatch");
static_assert(offsetof(NAEEIOFKCJN, PDOCODHPJBF) == 0x30, "NAEEIOFKCJN.PDOCODHPJBF offset mismatch");
static_assert(offsetof(NAEEIOFKCJN, JEMKJCPLAFN) == 0x38, "NAEEIOFKCJN.JEMKJCPLAFN offset mismatch");
UNITYSDK_DIAG_POP
