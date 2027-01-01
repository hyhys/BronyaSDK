#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNEOHNFMECJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD467E0)

namespace offsets {
struct NNEOHNFMECJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KNMNJMCDILA = 0x3A140u;
    static constexpr ::std::uint32_t kStatic_LGMFDHNJNJK = 0x3A148u;
    static constexpr ::std::uint32_t kStatic_NOMGABGDMIM = 0x3A150u;
    static constexpr ::std::uint32_t kStatic_FPEKPFIPOIL = 0x3A158u;
    static constexpr ::std::uint32_t kStatic_OILGCLILMNC = 0x3A160u;
    static constexpr ::std::uint32_t kStatic_AFBLAJAJEAF = 0x3A168u;
    static constexpr ::std::uint32_t kStatic_JAJDPMNKHGF = 0x3A170u;
    static constexpr ::std::uint32_t kStatic_EOMMEBCGPFM = 0x3A178u;
    static constexpr ::std::uint32_t kStatic_JLBPIOFMOBO = 0x3A180u;
    static constexpr ::std::uint32_t kStatic_DOAMNLMBDBK = 0x3A188u;
    static constexpr ::std::uint32_t kStatic_KNBMPAAHKHM = 0x3A190u;
    static constexpr ::std::uint32_t kStatic_GFMEOKPKBEB = 0x3A198u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD467E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNEOHNFMECJ_TypeDefinitionIndex = 75789u;
#pragma pack(push, 1)
class NNEOHNFMECJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KNMNJMCDILA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A140u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LGMFDHNJNJK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A148u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NOMGABGDMIM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A150u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FPEKPFIPOIL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A158u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OILGCLILMNC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A160u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AFBLAJAJEAF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A168u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JAJDPMNKHGF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A170u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EOMMEBCGPFM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A178u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JLBPIOFMOBO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A180u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DOAMNLMBDBK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A188u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KNBMPAAHKHM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A190u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GFMEOKPKBEB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NNEOHNFMECJ_TypeDefinitionIndex, 0x3A198u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD467E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEOHNFMECJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEOHNFMECJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNEOHNFMECJ) == 0x10, "NNEOHNFMECJ size mismatch");
UNITYSDK_DIAG_POP
