#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE660A0)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xDE67560)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_BNJPHBNNJJH_OFFSET UNITYSDK_OFFSET(0xDE675C0)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xDE67620)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xDE67670)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DAEGBOOKFJA_OFFSET UNITYSDK_OFFSET(0xDE676C0)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_NIGEFHNEKCN_OFFSET UNITYSDK_OFFSET(0xDE67710)
#define RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DILJBNBFKGD_OFFSET UNITYSDK_OFFSET(0xDE67770)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__KPIMOEDONLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE660A0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xDE67560u;
    static constexpr int kSlot_ALJIOCDBMKO = 4;
    static constexpr ::std::uintptr_t kRva_BNJPHBNNJJH = 0xDE675C0u;
    static constexpr int kSlot_BNJPHBNNJJH = 5;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xDE67620u;
    static constexpr int kSlot_PKADDEPKJFN = 6;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xDE67670u;
    static constexpr int kSlot_FFHNOMIDEDE = 7;
    static constexpr ::std::uintptr_t kRva_DAEGBOOKFJA = 0xDE676C0u;
    static constexpr int kSlot_DAEGBOOKFJA = 8;
    static constexpr ::std::uintptr_t kRva_NIGEFHNEKCN = 0xDE67710u;
    static constexpr int kSlot_NIGEFHNEKCN = 9;
    static constexpr ::std::uintptr_t kRva_DILJBNBFKGD = 0xDE67770u;
    static constexpr int kSlot_DILJBNBFKGD = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__KPIMOEDONLE_TypeDefinitionIndex = 71541u;
#pragma pack(push, 1)
class ComponentAssetLoader__KPIMOEDONLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE660A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xDE67560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_ALJIOCDBMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_ALJIOCDBMKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult CallVirtual_ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ComponentAssetLoader__AssetSyncResult>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_BNJPHBNNJJH = ::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BNJPHBNNJJH { static constexpr ::std::uintptr_t rva = 0xDE675C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNJPHBNNJJH"; using Fn = Fn_BNJPHBNNJJH; };
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult BNJPHBNNJJH(::RPG::Client::ComponentAssetLoader* a1, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_BNJPHBNNJJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_BNJPHBNNJJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult CallVirtual_BNJPHBNNJJH(::RPG::Client::ComponentAssetLoader* a1, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ComponentAssetLoader__AssetSyncResult>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xDE67620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xDE67670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DAEGBOOKFJA = ::System::Int32 (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_DAEGBOOKFJA { static constexpr ::std::uintptr_t rva = 0xDE676C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAEGBOOKFJA"; using Fn = Fn_DAEGBOOKFJA; };
    ::System::Int32 DAEGBOOKFJA(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DAEGBOOKFJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DAEGBOOKFJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DAEGBOOKFJA(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NIGEFHNEKCN = ::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_NIGEFHNEKCN { static constexpr ::std::uintptr_t rva = 0xDE67710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NIGEFHNEKCN"; using Fn = Fn_NIGEFHNEKCN; };
    ::UnityEngine::Component* NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_NIGEFHNEKCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_NIGEFHNEKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Component* CallVirtual_NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Component*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DILJBNBFKGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DILJBNBFKGD { static constexpr ::std::uintptr_t rva = 0xDE67770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DILJBNBFKGD"; using Fn = Fn_DILJBNBFKGD; };
    ::System::Boolean DILJBNBFKGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DILJBNBFKGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_KPIMOEDONLE_DILJBNBFKGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DILJBNBFKGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__KPIMOEDONLE) == 0x10, "ComponentAssetLoader__KPIMOEDONLE size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
