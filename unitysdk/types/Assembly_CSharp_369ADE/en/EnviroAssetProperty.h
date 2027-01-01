#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD2230)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LKECCEGBBIK_OFFSET UNITYSDK_OFFSET(0x16FD2150)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_OIFDFLKAHDI_OFFSET UNITYSDK_OFFSET(0x16FD21B0)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_PCHDHLPOKEO_OFFSET UNITYSDK_OFFSET(0x16FD2430)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CKCNECALFGG_OFFSET UNITYSDK_OFFSET(0x16FD2930)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GCICAABIGKP_OFFSET UNITYSDK_OFFSET(0x16FD30E0)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LHHDHNPLCFD_OFFSET UNITYSDK_OFFSET(0x16FD2AE0)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GOHOOFAPHKP_OFFSET UNITYSDK_OFFSET(0x16FD3420)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0x16FD25E0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroAssetProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51548u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetRequest = 0x48u;
    static constexpr ::std::uint32_t kStatic_u_u_Loader = 0xF5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD2230u;
    static constexpr ::std::uintptr_t kRva_LKECCEGBBIK = 0x16FD2150u;
    static constexpr ::std::uintptr_t kRva_OIFDFLKAHDI = 0x16FD21B0u;
    static constexpr ::std::uintptr_t kRva_PCHDHLPOKEO = 0x16FD2430u;
    static constexpr int kSlot_PCHDHLPOKEO = 4;
    static constexpr ::std::uintptr_t kRva_CKCNECALFGG = 0x16FD2930u;
    static constexpr int kSlot_CKCNECALFGG = 5;
    static constexpr ::std::uintptr_t kRva_GCICAABIGKP = 0x16FD30E0u;
    static constexpr int kSlot_GCICAABIGKP = 8;
    static constexpr ::std::uintptr_t kRva_LHHDHNPLCFD = 0x16FD2AE0u;
    static constexpr ::std::uintptr_t kRva_GOHOOFAPHKP = 0x16FD3420u;
    static constexpr int kSlot_GOHOOFAPHKP = 21;
    static constexpr ::std::uintptr_t kRva_KADJIDHNIEM = 0x16FD25E0u;
    static constexpr int kSlot_KADJIDHNIEM = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroAssetProperty_TypeDefinitionIndex = 51548u;
#pragma pack(push, 1)
class EnviroAssetProperty : public ::EnviromentSystem::EnviroProperty {
public:
    using IFHBMIMLLLK = ::EnviromentSystem::EnviroAssetProperty__IFHBMIMLLLK;
    using u_u_c_u_DisplayClass10_0 = ::EnviromentSystem::EnviroAssetProperty__u_u_c_u_DisplayClass10_0;
    ::Il2CppList<::EnviromentSystem::EnviroAssetProperty__IFHBMIMLLLK*>* m_AssetRequest; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NFJIADFIJKO** StaticGet_u_u_Loader() noexcept {
        return reinterpret_cast<::NFJIADFIJKO**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroAssetProperty_TypeDefinitionIndex, 0xF5A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::EnviromentSystem::EnviroPropertyType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::EnviromentSystem::EnviroPropertyType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::EnviromentSystem::EnviroPropertyType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LKECCEGBBIK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LKECCEGBBIK { static constexpr ::std::uintptr_t rva = 0x16FD2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKECCEGBBIK"; using Fn = Fn_LKECCEGBBIK; };
    static ::System::Void LKECCEGBBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LKECCEGBBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LKECCEGBBIK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OIFDFLKAHDI = ::NFJIADFIJKO* (*)(const ::MethodInfo*);
    struct Hook_OIFDFLKAHDI { static constexpr ::std::uintptr_t rva = 0x16FD21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFDFLKAHDI"; using Fn = Fn_OIFDFLKAHDI; };
    static ::NFJIADFIJKO* OIFDFLKAHDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_OIFDFLKAHDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFJIADFIJKO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_OIFDFLKAHDI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PCHDHLPOKEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCHDHLPOKEO { static constexpr ::std::uintptr_t rva = 0x16FD2430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PCHDHLPOKEO"; using Fn = Fn_PCHDHLPOKEO; };
    ::System::Void PCHDHLPOKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_PCHDHLPOKEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_PCHDHLPOKEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCHDHLPOKEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CKCNECALFGG = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*);
    struct Hook_CKCNECALFGG { static constexpr ::std::uintptr_t rva = 0x16FD2930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CKCNECALFGG"; using Fn = Fn_CKCNECALFGG; };
    ::System::Void CKCNECALFGG(::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CKCNECALFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_CKCNECALFGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CKCNECALFGG(::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GCICAABIGKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCICAABIGKP { static constexpr ::std::uintptr_t rva = 0x16FD30E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GCICAABIGKP"; using Fn = Fn_GCICAABIGKP; };
    ::System::Void GCICAABIGKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GCICAABIGKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GCICAABIGKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GCICAABIGKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LHHDHNPLCFD = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*);
    struct Hook_LHHDHNPLCFD { static constexpr ::std::uintptr_t rva = 0x16FD2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHDHNPLCFD"; using Fn = Fn_LHHDHNPLCFD; };
    ::System::Void LHHDHNPLCFD(::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LHHDHNPLCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_LHHDHNPLCFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOHOOFAPHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOHOOFAPHKP { static constexpr ::std::uintptr_t rva = 0x16FD3420u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOHOOFAPHKP"; using Fn = Fn_GOHOOFAPHKP; };
    ::System::Void GOHOOFAPHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GOHOOFAPHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_GOHOOFAPHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOHOOFAPHKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_KADJIDHNIEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KADJIDHNIEM { static constexpr ::std::uintptr_t rva = 0x16FD25E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KADJIDHNIEM"; using Fn = Fn_KADJIDHNIEM; };
    ::System::Void KADJIDHNIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_KADJIDHNIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_KADJIDHNIEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KADJIDHNIEM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroAssetProperty) == 0x50, "EnviroAssetProperty size mismatch");
static_assert(offsetof(EnviroAssetProperty, m_AssetRequest) == 0x48, "EnviroAssetProperty.m_AssetRequest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
