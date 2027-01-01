#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMEJJBKGBHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E43A3C0)
#define EMEJJBKGBHI_JPDGKAMCNII_OFFSET UNITYSDK_OFFSET(0x1E438A20)
#define EMEJJBKGBHI_BFJJOJKKLGG_OFFSET UNITYSDK_OFFSET(0x1E438D50)
#define EMEJJBKGBHI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E438F30)
#define EMEJJBKGBHI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E4390E0)
#define EMEJJBKGBHI_GBGNIEFBPGO_OFFSET UNITYSDK_OFFSET(0x1E439160)
#define EMEJJBKGBHI_IGKNLLGCDHM_OFFSET UNITYSDK_OFFSET(0x1E4392E0)
#define EMEJJBKGBHI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E439460)

namespace offsets {
struct EMEJJBKGBHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFMMAOCDJEH = 0x48120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E43A3C0u;
    static constexpr ::std::uintptr_t kRva_JPDGKAMCNII = 0x1E438A20u;
    static constexpr ::std::uintptr_t kRva_BFJJOJKKLGG = 0x1E438D50u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1E438F30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E4390E0u;
    static constexpr ::std::uintptr_t kRva_GBGNIEFBPGO = 0x1E439160u;
    static constexpr ::std::uintptr_t kRva_IGKNLLGCDHM = 0x1E4392E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E439460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMEJJBKGBHI_TypeDefinitionIndex = 43206u;
#pragma pack(push, 1)
class EMEJJBKGBHI : public ::Il2CppObject {
public:
    using EANGOKMPPBH = ::EMEJJBKGBHI__EANGOKMPPBH;
    using u_u_O = ::EMEJJBKGBHI__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFMMAOCDJEH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMEJJBKGBHI_TypeDefinitionIndex, 0x48120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E43A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JPDGKAMCNII = ::System::Void (*)(::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*);
    struct Hook_JPDGKAMCNII { static constexpr ::std::uintptr_t rva = 0x1E438A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDGKAMCNII"; using Fn = Fn_JPDGKAMCNII; };
    static ::System::Void JPDGKAMCNII(::RPG::Client::AssetSystem::AssetObjectOptProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_JPDGKAMCNII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_JPDGKAMCNII_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFJJOJKKLGG = ::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_BFJJOJKKLGG { static constexpr ::std::uintptr_t rva = 0x1E438D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJJOJKKLGG"; using Fn = Fn_BFJJOJKKLGG; };
    static ::System::Boolean BFJJOJKKLGG(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_BFJJOJKKLGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_BFJJOJKKLGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1E438F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    static ::System::Void AALCFBOGFKP(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_AALCFBOGFKP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E4390E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_HADOHLNHHGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GBGNIEFBPGO = ::System::Void (*)(::RPG::Client::AssetSystem::InstanceLoader*, const ::MethodInfo*);
    struct Hook_GBGNIEFBPGO { static constexpr ::std::uintptr_t rva = 0x1E439160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGNIEFBPGO"; using Fn = Fn_GBGNIEFBPGO; };
    static ::System::Void GBGNIEFBPGO(::RPG::Client::AssetSystem::InstanceLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_GBGNIEFBPGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AssetSystem::InstanceLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_GBGNIEFBPGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGKNLLGCDHM = ::System::Void (*)(::BOCEFFDMFPM*, const ::MethodInfo*);
    struct Hook_IGKNLLGCDHM { static constexpr ::std::uintptr_t rva = 0x1E4392E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKNLLGCDHM"; using Fn = Fn_IGKNLLGCDHM; };
    static ::System::Void IGKNLLGCDHM(::BOCEFFDMFPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_IGKNLLGCDHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOCEFFDMFPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_IGKNLLGCDHM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E439460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMEJJBKGBHI) == 0x10, "EMEJJBKGBHI size mismatch");
UNITYSDK_DIAG_POP
