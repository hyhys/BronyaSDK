#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/re/RendererResourceFactory.h"

#define CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17E59BC0)
#define CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CREATERENDERERRESOURCE_OFFSET UNITYSDK_OFFSET(0x17E59290)
#define CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET UNITYSDK_OFFSET(0x17E59BA0)
#define CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET UNITYSDK_OFFSET(0x17E59BB0)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41864u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E59BC0u;
    static constexpr ::std::uintptr_t kRva_CreateRendererResource = 0x17E59290u;
    static constexpr int kSlot_CreateRendererResource = 7;
    static constexpr ::std::uintptr_t kRva_OnDisposeManaged = 0x17E59BA0u;
    static constexpr int kSlot_OnDisposeManaged = 5;
    static constexpr ::std::uintptr_t kRva_OnDisposeUnmanaged = 0x17E59BB0u;
    static constexpr int kSlot_OnDisposeUnmanaged = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData_TypeDefinitionIndex = 41864u;
#pragma pack(push, 1)
class AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData : public ::CriWare::CriMana::Detail::RendererResourceFactory {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E59BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRendererResource = ::CriWare::CriMana::Detail::RendererResource* (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_CreateRendererResource { static constexpr ::std::uintptr_t rva = 0x17E59290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateRendererResource"; using Fn = Fn_CreateRendererResource; };
    ::CriWare::CriMana::Detail::RendererResource* CreateRendererResource(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CREATERENDERERRESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Detail::RendererResource* (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_CREATERENDERERRESOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::CriWare::CriMana::Detail::RendererResource* CallVirtual_CreateRendererResource(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4) {
        return ::unitysdk::invoke_virtual<::CriWare::CriMana::Detail::RendererResource*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_OnDisposeManaged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisposeManaged { static constexpr ::std::uintptr_t rva = 0x17E59BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisposeManaged"; using Fn = Fn_OnDisposeManaged; };
    ::System::Void OnDisposeManaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisposeManaged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisposeUnmanaged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisposeUnmanaged { static constexpr ::std::uintptr_t rva = 0x17E59BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisposeUnmanaged"; using Fn = Fn_OnDisposeUnmanaged; };
    ::System::Void OnDisposeUnmanaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_AUTORESISTERRENDERERRESOURCEFACTORIES_RENDERERRESOURCEFACTORYSOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisposeUnmanaged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData) == 0x18, "AutoResisterRendererResourceFactories__RendererResourceFactorySofdecPrimeYuvRawData size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
