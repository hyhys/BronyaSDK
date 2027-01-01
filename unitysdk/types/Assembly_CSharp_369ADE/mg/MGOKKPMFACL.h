#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MGOKKPMFACL_CJNDHGJBMHI_OFFSET UNITYSDK_OFFSET(0xC9658A0)
#define MGOKKPMFACL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC965A60)
#define MGOKKPMFACL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC965B30)
#define MGOKKPMFACL_OPGGOMKJIOM_OFFSET UNITYSDK_OFFSET(0xC965B80)
#define MGOKKPMFACL_AHGLOBMOBCP_OFFSET UNITYSDK_OFFSET(0xC965C00)
#define MGOKKPMFACL_JCLNBGMJGPB_OFFSET UNITYSDK_OFFSET(0xC965CE0)
#define MGOKKPMFACL_EDAMFBHFEGE_OFFSET UNITYSDK_OFFSET(0xC965E40)
#define MGOKKPMFACL_JKAOGFNAIMP_OFFSET UNITYSDK_OFFSET(0xC965E00)
#define MGOKKPMFACL_LJFIHGFIODI_OFFSET UNITYSDK_OFFSET(0xC965F40)
#define MGOKKPMFACL_FGGPBOJDFOE_OFFSET UNITYSDK_OFFSET(0xC9663D0)

namespace offsets {
struct MGOKKPMFACL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NPMFLJPODJF = 0x1E180u;
    static constexpr ::std::uint32_t kStatic_HFHEHFBMIIK = 0x1E188u;
    static constexpr ::std::uint32_t kStatic_ONDEDGKEEOK = 0x77F0u;
    static constexpr ::std::uint32_t kStatic_ONFEMIIEBAP = 0x77F4u;
    static constexpr ::std::uint32_t kStatic_MLMMJMGLLML = 0x77F8u;
    static constexpr ::std::uint32_t kStatic_LKKOLFBJDGC = 0x77FCu;
    static constexpr ::std::uint32_t kStatic_FCEBGJJBDJF = 0x7800u;
    static constexpr ::std::uint32_t kStatic_MKJFANJHICG = 0x7804u;
    static constexpr ::std::uintptr_t kRva_CJNDHGJBMHI = 0xC9658A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC965A60u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC965B30u;
    static constexpr ::std::uintptr_t kRva_OPGGOMKJIOM = 0xC965B80u;
    static constexpr ::std::uintptr_t kRva_AHGLOBMOBCP = 0xC965C00u;
    static constexpr ::std::uintptr_t kRva_JCLNBGMJGPB = 0xC965CE0u;
    static constexpr ::std::uintptr_t kRva_EDAMFBHFEGE = 0xC965E40u;
    static constexpr ::std::uintptr_t kRva_JKAOGFNAIMP = 0xC965E00u;
    static constexpr ::std::uintptr_t kRva_LJFIHGFIODI = 0xC965F40u;
    static constexpr ::std::uintptr_t kRva_FGGPBOJDFOE = 0xC9663D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGOKKPMFACL_TypeDefinitionIndex = 77508u;
#pragma pack(push, 1)
class MGOKKPMFACL : public ::Il2CppObject {
public:
    using NMMKOGJOPEM = ::MGOKKPMFACL__NMMKOGJOPEM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KHOJFFEPLEO** StaticGet_NPMFLJPODJF() noexcept {
        return reinterpret_cast<::KHOJFFEPLEO**>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x1E180u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_HFHEHFBMIIK() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x1E188u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ONDEDGKEEOK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x77F0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ONFEMIIEBAP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x77F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MLMMJMGLLML() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x77F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LKKOLFBJDGC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x77FCu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FCEBGJJBDJF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x7800u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MKJFANJHICG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MGOKKPMFACL_TypeDefinitionIndex, 0x7804u));
    }
    using Fn_CJNDHGJBMHI = ::Il2CppObject* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CJNDHGJBMHI { static constexpr ::std::uintptr_t rva = 0xC9658A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNDHGJBMHI"; using Fn = Fn_CJNDHGJBMHI; };
    static ::Il2CppObject* CJNDHGJBMHI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_CJNDHGJBMHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_CJNDHGJBMHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(::KHOJFFEPLEO*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC965A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(::KHOJFFEPLEO* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHOJFFEPLEO*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_KPJGDHLENIP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC965B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_HADOHLNHHGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OPGGOMKJIOM = ::IBNAFGFFJLJ* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_OPGGOMKJIOM { static constexpr ::std::uintptr_t rva = 0xC965B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGGOMKJIOM"; using Fn = Fn_OPGGOMKJIOM; };
    static ::IBNAFGFFJLJ* OPGGOMKJIOM(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::GameCore::AlleyPackAnchorType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_OPGGOMKJIOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBNAFGFFJLJ* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_OPGGOMKJIOM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AHGLOBMOBCP = ::IBNAFGFFJLJ* (*)(::UnityEngine::Vector3, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_AHGLOBMOBCP { static constexpr ::std::uintptr_t rva = 0xC965C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGLOBMOBCP"; using Fn = Fn_AHGLOBMOBCP; };
    static ::IBNAFGFFJLJ* AHGLOBMOBCP(::UnityEngine::Vector3 a1, ::RPG::GameCore::AlleyPackAnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_AHGLOBMOBCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBNAFGFFJLJ* (*)(::UnityEngine::Vector3, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_AHGLOBMOBCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JCLNBGMJGPB = ::System::Void (*)(::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_JCLNBGMJGPB { static constexpr ::std::uintptr_t rva = 0xC965CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLNBGMJGPB"; using Fn = Fn_JCLNBGMJGPB; };
    static ::System::Void JCLNBGMJGPB(::IBNAFGFFJLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_JCLNBGMJGPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_JCLNBGMJGPB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EDAMFBHFEGE = ::System::Void (*)(::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_EDAMFBHFEGE { static constexpr ::std::uintptr_t rva = 0xC965E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDAMFBHFEGE"; using Fn = Fn_EDAMFBHFEGE; };
    static ::System::Void EDAMFBHFEGE(::IBNAFGFFJLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_EDAMFBHFEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_EDAMFBHFEGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKAOGFNAIMP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JKAOGFNAIMP { static constexpr ::std::uintptr_t rva = 0xC965E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKAOGFNAIMP"; using Fn = Fn_JKAOGFNAIMP; };
    static ::System::Void JKAOGFNAIMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_JKAOGFNAIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_JKAOGFNAIMP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJFIHGFIODI = ::MGOKKPMFACL__NMMKOGJOPEM* (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_LJFIHGFIODI { static constexpr ::std::uintptr_t rva = 0xC965F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFIHGFIODI"; using Fn = Fn_LJFIHGFIODI; };
    static ::MGOKKPMFACL__NMMKOGJOPEM* LJFIHGFIODI(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_LJFIHGFIODI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGOKKPMFACL__NMMKOGJOPEM* (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_LJFIHGFIODI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGGPBOJDFOE = ::System::Boolean (*)(::IBNAFGFFJLJ*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FGGPBOJDFOE { static constexpr ::std::uintptr_t rva = 0xC9663D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGPBOJDFOE"; using Fn = Fn_FGGPBOJDFOE; };
    static ::System::Boolean FGGPBOJDFOE(::IBNAFGFFJLJ* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOKKPMFACL_FGGPBOJDFOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IBNAFGFFJLJ*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOKKPMFACL_FGGPBOJDFOE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGOKKPMFACL) == 0x10, "MGOKKPMFACL size mismatch");
UNITYSDK_DIAG_POP
