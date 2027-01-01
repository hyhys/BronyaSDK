#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEIJDCFGOLB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E473190)
#define LEIJDCFGOLB_HAGHKCMHEIG_OFFSET UNITYSDK_OFFSET(0x1E472F30)
#define LEIJDCFGOLB_EHPGFKGLBBJ_OFFSET UNITYSDK_OFFSET(0x1E472FF0)
#define LEIJDCFGOLB_ADJOFICLCML_OFFSET UNITYSDK_OFFSET(0x1E4730C0)

namespace offsets {
struct LEIJDCFGOLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HCFOAOMGJAE = 0x4E310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E473190u;
    static constexpr ::std::uintptr_t kRva_HAGHKCMHEIG = 0x1E472F30u;
    static constexpr ::std::uintptr_t kRva_EHPGFKGLBBJ = 0x1E472FF0u;
    static constexpr ::std::uintptr_t kRva_ADJOFICLCML = 0x1E4730C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEIJDCFGOLB_TypeDefinitionIndex = 43212u;
#pragma pack(push, 1)
class LEIJDCFGOLB : public ::Il2CppObject {
public:
    using GMMKKLCOLEN = ::LEIJDCFGOLB__GMMKKLCOLEN;
    using u_u_UseLoadingSample_d_u_26 = ::LEIJDCFGOLB__u_u_UseLoadingSample_d_u_26;
    using u_u_UseProfile_d_u_18 = ::LEIJDCFGOLB__u_u_UseProfile_d_u_18;
    using u_u_UseProfileMarker_d_u_10 = ::LEIJDCFGOLB__u_u_UseProfileMarker_d_u_10;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::LEIJDCFGOLB__GMMKKLCOLEN>** StaticGet_HCFOAOMGJAE() noexcept {
        return reinterpret_cast<::Il2CppArray<::LEIJDCFGOLB__GMMKKLCOLEN>**>(::Il2CppClass::GetStaticFieldFromIndex(LEIJDCFGOLB_TypeDefinitionIndex, 0x4E310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E473190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIJDCFGOLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIJDCFGOLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HAGHKCMHEIG = ::System::Collections::IEnumerable* (*)(::RPG::Client::AssetSystem::MarkerType, ::NFCPIKFFCNA*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HAGHKCMHEIG { static constexpr ::std::uintptr_t rva = 0x1E472F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGHKCMHEIG"; using Fn = Fn_HAGHKCMHEIG; };
    static ::System::Collections::IEnumerable* HAGHKCMHEIG(::RPG::Client::AssetSystem::MarkerType a1, ::NFCPIKFFCNA* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIJDCFGOLB_HAGHKCMHEIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(::RPG::Client::AssetSystem::MarkerType, ::NFCPIKFFCNA*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIJDCFGOLB_HAGHKCMHEIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EHPGFKGLBBJ = ::System::Collections::IEnumerable* (*)(::System::String*, ::NFCPIKFFCNA*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_EHPGFKGLBBJ { static constexpr ::std::uintptr_t rva = 0x1E472FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPGFKGLBBJ"; using Fn = Fn_EHPGFKGLBBJ; };
    static ::System::Collections::IEnumerable* EHPGFKGLBBJ(::System::String* a1, ::NFCPIKFFCNA* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIJDCFGOLB_EHPGFKGLBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(::System::String*, ::NFCPIKFFCNA*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIJDCFGOLB_EHPGFKGLBBJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ADJOFICLCML = ::System::Collections::IEnumerable* (*)(::RPG::Client::AssetSystem::AssetLoader*, ::System::Boolean, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ADJOFICLCML { static constexpr ::std::uintptr_t rva = 0x1E4730C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADJOFICLCML"; using Fn = Fn_ADJOFICLCML; };
    static ::System::Collections::IEnumerable* ADJOFICLCML(::RPG::Client::AssetSystem::AssetLoader* a1, ::System::Boolean a2, ::System::String* a3, ::System::String* a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIJDCFGOLB_ADJOFICLCML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerable* (*)(::RPG::Client::AssetSystem::AssetLoader*, ::System::Boolean, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIJDCFGOLB_ADJOFICLCML_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEIJDCFGOLB) == 0x10, "LEIJDCFGOLB size mismatch");
UNITYSDK_DIAG_POP
