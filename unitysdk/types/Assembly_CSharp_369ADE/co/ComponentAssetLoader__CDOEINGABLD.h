#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoader__KPIMOEDONLE.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_CTOR_OFFSET UNITYSDK_OFFSET(0xDE66C60)
#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xDE660B0)
#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NIGEFHNEKCN_OFFSET UNITYSDK_OFFSET(0xDE66950)
#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DAEGBOOKFJA_OFFSET UNITYSDK_OFFSET(0xDE66BB0)
#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NKJNLBIJDLF_OFFSET UNITYSDK_OFFSET(0xDE66A50)
#define RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DILJBNBFKGD_OFFSET UNITYSDK_OFFSET(0xDE66C50)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__CDOEINGABLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFFELJKHHFE = 0x266F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE66C60u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xDE660B0u;
    static constexpr int kSlot_ALJIOCDBMKO = 4;
    static constexpr ::std::uintptr_t kRva_NIGEFHNEKCN = 0xDE66950u;
    static constexpr int kSlot_NIGEFHNEKCN = 9;
    static constexpr ::std::uintptr_t kRva_DAEGBOOKFJA = 0xDE66BB0u;
    static constexpr int kSlot_DAEGBOOKFJA = 8;
    static constexpr ::std::uintptr_t kRva_NKJNLBIJDLF = 0xDE66A50u;
    static constexpr ::std::uintptr_t kRva_DILJBNBFKGD = 0xDE66C50u;
    static constexpr int kSlot_DILJBNBFKGD = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__CDOEINGABLD_TypeDefinitionIndex = 71547u;
#pragma pack(push, 1)
class ComponentAssetLoader__CDOEINGABLD : public ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_FFFELJKHHFE() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentAssetLoader__CDOEINGABLD_TypeDefinitionIndex, 0x266F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE66C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xDE660B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_ALJIOCDBMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_ALJIOCDBMKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult CallVirtual_ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ComponentAssetLoader__AssetSyncResult>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_NIGEFHNEKCN = ::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_NIGEFHNEKCN { static constexpr ::std::uintptr_t rva = 0xDE66950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NIGEFHNEKCN"; using Fn = Fn_NIGEFHNEKCN; };
    ::UnityEngine::Component* NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NIGEFHNEKCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NIGEFHNEKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Component* CallVirtual_NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Component*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DAEGBOOKFJA = ::System::Int32 (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_DAEGBOOKFJA { static constexpr ::std::uintptr_t rva = 0xDE66BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAEGBOOKFJA"; using Fn = Fn_DAEGBOOKFJA; };
    ::System::Int32 DAEGBOOKFJA(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DAEGBOOKFJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DAEGBOOKFJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DAEGBOOKFJA(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NKJNLBIJDLF = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_NKJNLBIJDLF { static constexpr ::std::uintptr_t rva = 0xDE66A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJNLBIJDLF"; using Fn = Fn_NKJNLBIJDLF; };
    static ::System::Void NKJNLBIJDLF(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NKJNLBIJDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_NKJNLBIJDLF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DILJBNBFKGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DILJBNBFKGD { static constexpr ::std::uintptr_t rva = 0xDE66C50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DILJBNBFKGD"; using Fn = Fn_DILJBNBFKGD; };
    ::System::Boolean DILJBNBFKGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DILJBNBFKGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CDOEINGABLD_DILJBNBFKGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DILJBNBFKGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__CDOEINGABLD) == 0x10, "ComponentAssetLoader__CDOEINGABLD size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
