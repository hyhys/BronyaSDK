#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define COKFMEHOIFI_CTOR_OFFSET UNITYSDK_OFFSET(0xF011130)
#define COKFMEHOIFI_CCTOR_OFFSET UNITYSDK_OFFSET(0xF011140)
#define COKFMEHOIFI_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xF0103C0)
#define COKFMEHOIFI_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xF010410)
#define COKFMEHOIFI_OBIEBFBMNOC_OFFSET UNITYSDK_OFFSET(0xF010CD0)
#define COKFMEHOIFI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF010D40)
#define COKFMEHOIFI_LAIKHNHMMCL_OFFSET UNITYSDK_OFFSET(0xF0104E0)
#define COKFMEHOIFI_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xF010DC0)
#define COKFMEHOIFI_BIFCNBNHGEA_OFFSET UNITYSDK_OFFSET(0xF010E10)

namespace offsets {
struct COKFMEHOIFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56250u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKFODNPCLGI = 0x38u;
    static constexpr ::std::size_t kField_MBBHOCNOLHJ = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_LCCAJKOAACB = 0x5DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF011130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF011140u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xF0103C0u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xF010410u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_OBIEBFBMNOC = 0xF010CD0u;
    static constexpr int kSlot_OBIEBFBMNOC = 13;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF010D40u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_LAIKHNHMMCL = 0xF0104E0u;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xF010DC0u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
    static constexpr ::std::uintptr_t kRva_BIFCNBNHGEA = 0xF010E10u;
    static constexpr int kSlot_BIFCNBNHGEA = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COKFMEHOIFI_TypeDefinitionIndex = 56250u;
#pragma pack(push, 1)
class COKFMEHOIFI : public ::ENAAOFHBDIB {
public:
    ::System::Int32 LKFODNPCLGI; // 0x38
    ::System::UInt32 MBBHOCNOLHJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LCCAJKOAACB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(COKFMEHOIFI_TypeDefinitionIndex, 0x5DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF011130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF011140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xF0103C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xF010410u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OBIEBFBMNOC = ::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_OBIEBFBMNOC { static constexpr ::std::uintptr_t rva = 0xF010CD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIEBFBMNOC"; using Fn = Fn_OBIEBFBMNOC; };
    ::System::Void OBIEBFBMNOC(::FNINJACLJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_OBIEBFBMNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_OBIEBFBMNOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBIEBFBMNOC(::FNINJACLJOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF010D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LAIKHNHMMCL = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LAIKHNHMMCL { static constexpr ::std::uintptr_t rva = 0xF0104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIKHNHMMCL"; using Fn = Fn_LAIKHNHMMCL; };
    ::System::Void LAIKHNHMMCL(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_LAIKHNHMMCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_LAIKHNHMMCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xF010DC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BIFCNBNHGEA = ::System::Void (*)(void*, ::CPCJHAMKGKC*, ::CPCJHAMKGKC*, const ::MethodInfo*);
    struct Hook_BIFCNBNHGEA { static constexpr ::std::uintptr_t rva = 0xF010E10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "BIFCNBNHGEA"; using Fn = Fn_BIFCNBNHGEA; };
    ::System::Void BIFCNBNHGEA(::CPCJHAMKGKC* a1, ::CPCJHAMKGKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKFMEHOIFI_BIFCNBNHGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPCJHAMKGKC*, ::CPCJHAMKGKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKFMEHOIFI_BIFCNBNHGEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIFCNBNHGEA(::CPCJHAMKGKC* a1, ::CPCJHAMKGKC* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COKFMEHOIFI) == 0x40, "COKFMEHOIFI size mismatch");
static_assert(offsetof(COKFMEHOIFI, LKFODNPCLGI) == 0x38, "COKFMEHOIFI.LKFODNPCLGI offset mismatch");
static_assert(offsetof(COKFMEHOIFI, MBBHOCNOLHJ) == 0x3C, "COKFMEHOIFI.MBBHOCNOLHJ offset mismatch");
UNITYSDK_DIAG_POP
