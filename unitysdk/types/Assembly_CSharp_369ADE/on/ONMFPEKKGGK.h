#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ONMFPEKKGGK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0602F0)
#define ONMFPEKKGGK_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xD05FB40)
#define ONMFPEKKGGK_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD05FB90)
#define ONMFPEKKGGK_OBIEBFBMNOC_OFFSET UNITYSDK_OFFSET(0xD05FDE0)
#define ONMFPEKKGGK_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xD05FF50)
#define ONMFPEKKGGK_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xD05FFA0)
#define ONMFPEKKGGK_BIFCNBNHGEA_OFFSET UNITYSDK_OFFSET(0xD060080)

namespace offsets {
struct ONMFPEKKGGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56254u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOMFKEGAJNM = 0x38u;
    static constexpr ::std::size_t kField_MJMODMGHBMG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0602F0u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xD05FB40u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD05FB90u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_OBIEBFBMNOC = 0xD05FDE0u;
    static constexpr int kSlot_OBIEBFBMNOC = 13;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xD05FF50u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xD05FFA0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_BIFCNBNHGEA = 0xD060080u;
    static constexpr int kSlot_BIFCNBNHGEA = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONMFPEKKGGK_TypeDefinitionIndex = 56254u;
#pragma pack(push, 1)
class ONMFPEKKGGK : public ::ENAAOFHBDIB {
public:
    ::System::Int32 DOMFKEGAJNM; // 0x38
    ::System::Int32 MJMODMGHBMG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0602F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xD05FB40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD05FB90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OBIEBFBMNOC = ::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_OBIEBFBMNOC { static constexpr ::std::uintptr_t rva = 0xD05FDE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIEBFBMNOC"; using Fn = Fn_OBIEBFBMNOC; };
    ::System::Void OBIEBFBMNOC(::FNINJACLJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_OBIEBFBMNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_OBIEBFBMNOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBIEBFBMNOC(::FNINJACLJOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xD05FF50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xD05FFA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BIFCNBNHGEA = ::System::Void (*)(void*, ::CPCJHAMKGKC*, ::CPCJHAMKGKC*, const ::MethodInfo*);
    struct Hook_BIFCNBNHGEA { static constexpr ::std::uintptr_t rva = 0xD060080u; static constexpr int slot = 20; static constexpr ::std::string_view name = "BIFCNBNHGEA"; using Fn = Fn_BIFCNBNHGEA; };
    ::System::Void BIFCNBNHGEA(::CPCJHAMKGKC* a1, ::CPCJHAMKGKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMFPEKKGGK_BIFCNBNHGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPCJHAMKGKC*, ::CPCJHAMKGKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMFPEKKGGK_BIFCNBNHGEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIFCNBNHGEA(::CPCJHAMKGKC* a1, ::CPCJHAMKGKC* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONMFPEKKGGK) == 0x40, "ONMFPEKKGGK size mismatch");
static_assert(offsetof(ONMFPEKKGGK, DOMFKEGAJNM) == 0x38, "ONMFPEKKGGK.DOMFKEGAJNM offset mismatch");
static_assert(offsetof(ONMFPEKKGGK, MJMODMGHBMG) == 0x3C, "ONMFPEKKGGK.MJMODMGHBMG offset mismatch");
UNITYSDK_DIAG_POP
