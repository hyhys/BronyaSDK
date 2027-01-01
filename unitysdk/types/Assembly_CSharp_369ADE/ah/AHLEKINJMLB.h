#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define AHLEKINJMLB_CTOR_OFFSET UNITYSDK_OFFSET(0xF590260)
#define AHLEKINJMLB_CCTOR_OFFSET UNITYSDK_OFFSET(0xF590270)
#define AHLEKINJMLB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF58F810)
#define AHLEKINJMLB_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF58F850)
#define AHLEKINJMLB_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF58FA30)
#define AHLEKINJMLB_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF58FA90)
#define AHLEKINJMLB_LATETICK_OFFSET UNITYSDK_OFFSET(0xF58FAD0)
#define AHLEKINJMLB_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xF58F9B0)

namespace offsets {
struct AHLEKINJMLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73887u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x38u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x40u;
    static constexpr ::std::uint32_t kStatic_FAJJHIJEFMK = 0x8BC0u;
    static constexpr ::std::uint32_t kStatic_DNOIIDPGDCD = 0x8BC4u;
    static constexpr ::std::uint32_t kStatic_BPAHAGEDLDG = 0x8BC8u;
    static constexpr ::std::uint32_t kStatic_IIKOLHDHGBC = 0x8BCCu;
    static constexpr ::std::uint32_t kStatic_KPDHDAOEFPH = 0x8BD0u;
    static constexpr ::std::uint32_t kStatic_DDCOEPJNLIL = 0x8BD4u;
    static constexpr ::std::uint32_t kStatic_PMBJBLOEOIA = 0x8BD8u;
    static constexpr ::std::uint32_t kStatic_CJDMIIKGIIA = 0x8BDCu;
    static constexpr ::std::uint32_t kStatic_LNOIIDNGDAD = 0x8BE0u;
    static constexpr ::std::uint32_t kStatic_LAKLBPKDKBP = 0x8BE4u;
    static constexpr ::std::uint32_t kStatic_CMLDHKCIJHK = 0x8BE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF590260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF590270u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF58F810u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF58F850u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF58FA30u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF58FA90u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xF58FAD0u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_JJINILFDJOF = 0xF58F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLEKINJMLB_TypeDefinitionIndex = 73887u;
#pragma pack(push, 1)
class AHLEKINJMLB : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x38
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FAJJHIJEFMK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DNOIIDPGDCD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BPAHAGEDLDG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IIKOLHDHGBC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BCCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KPDHDAOEFPH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DDCOEPJNLIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PMBJBLOEOIA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CJDMIIKGIIA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LNOIIDNGDAD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LAKLBPKDKBP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CMLDHKCIJHK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AHLEKINJMLB_TypeDefinitionIndex, 0x8BE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF590260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF590270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF58F810u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF58F850u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF58FA30u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF58FA90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xF58FAD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_JJINILFDJOF = ::RPG::Client::PivotBasedFractureMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_JJINILFDJOF { static constexpr ::std::uintptr_t rva = 0xF58F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJINILFDJOF"; using Fn = Fn_JJINILFDJOF; };
    ::RPG::Client::PivotBasedFractureMonoPlugin* JJINILFDJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEKINJMLB_JJINILFDJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PivotBasedFractureMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEKINJMLB_JJINILFDJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLEKINJMLB) == 0x48, "AHLEKINJMLB size mismatch");
static_assert(offsetof(AHLEKINJMLB, JAMDAALMOAL) == 0x38, "AHLEKINJMLB.JAMDAALMOAL offset mismatch");
static_assert(offsetof(AHLEKINJMLB, BMCPFHADPKJ) == 0x40, "AHLEKINJMLB.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
