#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEIMEKECPFN_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3EEC0)
#define EEIMEKECPFN_CCTOR_OFFSET UNITYSDK_OFFSET(0x15D3EED0)
#define EEIMEKECPFN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x15D3EC40)

namespace offsets {
struct EEIMEKECPFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PGFADOJCHJM = 0x6CCE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3EEC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15D3EED0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x15D3EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEIMEKECPFN_TypeDefinitionIndex = 62905u;
#pragma pack(push, 1)
class EEIMEKECPFN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CICNAOMJPGD** StaticGet_PGFADOJCHJM() noexcept {
        return reinterpret_cast<::CICNAOMJPGD**>(::Il2CppClass::GetStaticFieldFromIndex(EEIMEKECPFN_TypeDefinitionIndex, 0x6CCE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEIMEKECPFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEIMEKECPFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15D3EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEIMEKECPFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEIMEKECPFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CICNAOMJPGD* (*)(::RPG::GameCore::LoadingStratageType, ::RPG::GameCore::TransitionLoadingType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x15D3EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CICNAOMJPGD* BPLPBPMEODA(::RPG::GameCore::LoadingStratageType a1, ::RPG::GameCore::TransitionLoadingType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEIMEKECPFN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CICNAOMJPGD* (*)(::RPG::GameCore::LoadingStratageType, ::RPG::GameCore::TransitionLoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEIMEKECPFN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEIMEKECPFN) == 0x10, "EEIMEKECPFN size mismatch");
UNITYSDK_DIAG_POP
