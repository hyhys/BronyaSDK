#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE67840)
#define RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_IGFIKKDJKNI_OFFSET UNITYSDK_OFFSET(0xDE67780)
#define RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xDE66E00)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__LCFEAHNHELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KKHALCLJGNJ = 0x26790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE67840u;
    static constexpr ::std::uintptr_t kRva_IGFIKKDJKNI = 0xDE67780u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xDE66E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__LCFEAHNHELC_TypeDefinitionIndex = 71542u;
#pragma pack(push, 1)
class ComponentAssetLoader__LCFEAHNHELC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::ComponentAssetLoader__KPIMOEDONLE*>** StaticGet_KKHALCLJGNJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::ComponentAssetLoader__KPIMOEDONLE*>**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentAssetLoader__LCFEAHNHELC_TypeDefinitionIndex, 0x26790u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE67840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGFIKKDJKNI = ::System::Type* (*)(::RPG::Client::ComponentAssetLoader__AssetType, const ::MethodInfo*);
    struct Hook_IGFIKKDJKNI { static constexpr ::std::uintptr_t rva = 0xDE67780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFIKKDJKNI"; using Fn = Fn_IGFIKKDJKNI; };
    static ::System::Type* IGFIKKDJKNI(::RPG::Client::ComponentAssetLoader__AssetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_IGFIKKDJKNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::RPG::Client::ComponentAssetLoader__AssetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_IGFIKKDJKNI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* (*)(::RPG::Client::ComponentAssetLoader__AssetType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xDE66E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* ACMKLFOMPFC(::RPG::Client::ComponentAssetLoader__AssetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* (*)(::RPG::Client::ComponentAssetLoader__AssetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_LCFEAHNHELC_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__LCFEAHNHELC) == 0x10, "ComponentAssetLoader__LCFEAHNHELC size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
