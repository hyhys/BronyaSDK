#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jm/JMLOMHHEAEJ__HEKHJHGPDAP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDAMCBDNMKL.h"

#define JMLOMHHEAEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC18D1E0)
#define JMLOMHHEAEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC18D260)
#define JMLOMHHEAEJ_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC18C050)
#define JMLOMHHEAEJ_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC18D040)
#define JMLOMHHEAEJ_ALHKLLOHLOI_OFFSET UNITYSDK_OFFSET(0xC18C1D0)

namespace offsets {
struct JMLOMHHEAEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAGOAIPECKG = 0x20u;
    static constexpr ::std::uint32_t kStatic_INDALFDGAGD = 0xDBE0u;
    static constexpr ::std::uint32_t kStatic_FCLPNFEHLFB = 0x5220u;
    static constexpr ::std::uint32_t kStatic_FOEMGBMLAJJ = 0x5224u;
    static constexpr ::std::uint32_t kStatic_JHIMOHCAMCK = 0x5228u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18D1E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC18D260u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC18C050u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC18D040u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_ALHKLLOHLOI = 0xC18C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMLOMHHEAEJ_TypeDefinitionIndex = 59559u;
#pragma pack(push, 1)
class JMLOMHHEAEJ : public ::MDAMCBDNMKL {
public:
    using HEKHJHGPDAP = ::JMLOMHHEAEJ__HEKHJHGPDAP;
    ::Il2CppDictionary<::System::String*, ::JMLOMHHEAEJ__HEKHJHGPDAP>* DAGOAIPECKG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_INDALFDGAGD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(JMLOMHHEAEJ_TypeDefinitionIndex, 0xDBE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FCLPNFEHLFB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JMLOMHHEAEJ_TypeDefinitionIndex, 0x5220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FOEMGBMLAJJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JMLOMHHEAEJ_TypeDefinitionIndex, 0x5224u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JHIMOHCAMCK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JMLOMHHEAEJ_TypeDefinitionIndex, 0x5228u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLOMHHEAEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLOMHHEAEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC18D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLOMHHEAEJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLOMHHEAEJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::SetCharacterPartsVisibility*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC18C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::SetCharacterPartsVisibility* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLOMHHEAEJ_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SetCharacterPartsVisibility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLOMHHEAEJ_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC18D040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLOMHHEAEJ_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLOMHHEAEJ_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ALHKLLOHLOI = ::System::Void (*)(void*, ::JMLOMHHEAEJ__HEKHJHGPDAP, const ::MethodInfo*);
    struct Hook_ALHKLLOHLOI { static constexpr ::std::uintptr_t rva = 0xC18C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHKLLOHLOI"; using Fn = Fn_ALHKLLOHLOI; };
    ::System::Void ALHKLLOHLOI(::JMLOMHHEAEJ__HEKHJHGPDAP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLOMHHEAEJ_ALHKLLOHLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLOMHHEAEJ__HEKHJHGPDAP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLOMHHEAEJ_ALHKLLOHLOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMLOMHHEAEJ) == 0x28, "JMLOMHHEAEJ size mismatch");
static_assert(offsetof(JMLOMHHEAEJ, DAGOAIPECKG) == 0x20, "JMLOMHHEAEJ.DAGOAIPECKG offset mismatch");
UNITYSDK_DIAG_POP
