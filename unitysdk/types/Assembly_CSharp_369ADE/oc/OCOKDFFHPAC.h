#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelTemplate.h"

#define OCOKDFFHPAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE934F0)
#define OCOKDFFHPAC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE93500)
#define OCOKDFFHPAC_KLNHHICFNMJ_OFFSET UNITYSDK_OFFSET(0xCE93220)

namespace offsets {
struct OCOKDFFHPAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MDDOBLODHEE = 0x57BE0u;
    static constexpr ::std::uint32_t kStatic_DHHPJEGAHJL = 0x57C00u;
    static constexpr ::std::uint32_t kStatic_CEPDIIPEKBO = 0x57C20u;
    static constexpr ::std::uint32_t kStatic_MCIHFJOIINA = 0x57C40u;
    static constexpr ::std::uint32_t kStatic_MMLDFMKFNIN = 0x57C60u;
    static constexpr ::std::uint32_t kStatic_CLFAMLEADDD = 0x57C80u;
    static constexpr ::std::uint32_t kStatic_AAHAHNBGBPH = 0x57CA0u;
    static constexpr ::std::uint32_t kStatic_ODPGDKCDEMI = 0x57CC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE934F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE93500u;
    static constexpr ::std::uintptr_t kRva_KLNHHICFNMJ = 0xCE93220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCOKDFFHPAC_TypeDefinitionIndex = 64301u;
#pragma pack(push, 1)
class OCOKDFFHPAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_MDDOBLODHEE() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57BE0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_DHHPJEGAHJL() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57C00u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_CEPDIIPEKBO() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57C20u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_MCIHFJOIINA() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57C40u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_MMLDFMKFNIN() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57C60u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_CLFAMLEADDD() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57C80u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPanelTemplate* StaticGet_AAHAHNBGBPH() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelTemplate*>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57CA0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::BCBLPHCEEJM*, ::RPG::Client::ActivityPanelTemplate>** StaticGet_ODPGDKCDEMI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BCBLPHCEEJM*, ::RPG::Client::ActivityPanelTemplate>**>(::Il2CppClass::GetStaticFieldFromIndex(OCOKDFFHPAC_TypeDefinitionIndex, 0x57CC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE934F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOKDFFHPAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOKDFFHPAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE93500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOKDFFHPAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOKDFFHPAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KLNHHICFNMJ = ::RPG::Client::ActivityPanelTemplate (*)(::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLNHHICFNMJ { static constexpr ::std::uintptr_t rva = 0xCE93220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNHHICFNMJ"; using Fn = Fn_KLNHHICFNMJ; };
    static ::RPG::Client::ActivityPanelTemplate KLNHHICFNMJ(::RPG::Client::ActivityData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOKDFFHPAC_KLNHHICFNMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelTemplate (*)(::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOKDFFHPAC_KLNHHICFNMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCOKDFFHPAC) == 0x10, "OCOKDFFHPAC size mismatch");
UNITYSDK_DIAG_POP
