#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD21890)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD218A0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFD20E00)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xFD21040)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xFD211B0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IIDCMBJEJKO_OFFSET UNITYSDK_OFFSET(0xFD21310)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IJNIFNDCJNH_OFFSET UNITYSDK_OFFSET(0xFD21700)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GJFNMPAKIOP_OFFSET UNITYSDK_OFFSET(0xFD21420)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MODADOPJAOO_OFFSET UNITYSDK_OFFSET(0xFD20EB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GOFILKIMKBK_OFFSET UNITYSDK_OFFSET(0xFD21800)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_HDLGNOFEMMM_OFFSET UNITYSDK_OFFSET(0xFD21540)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD21150)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXSystemBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53978u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ESMeshProxyAtlasID = 0x16370u;
    static constexpr ::std::uint32_t kStatic_m_MeshProxyDatasID = 0x16374u;
    static constexpr ::std::uint32_t kStatic_m_MeshProxyAtlasID = 0x16378u;
    static constexpr ::std::uint32_t kStatic_m_ESMeshProxyDatasID = 0x1637Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD21890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD218A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFD20E00u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xFD21040u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xFD211B0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_IIDCMBJEJKO = 0xFD21310u;
    static constexpr int kSlot_IIDCMBJEJKO = 31;
    static constexpr ::std::uintptr_t kRva_IJNIFNDCJNH = 0xFD21700u;
    static constexpr ::std::uintptr_t kRva_GJFNMPAKIOP = 0xFD21420u;
    static constexpr ::std::uintptr_t kRva_MODADOPJAOO = 0xFD20EB0u;
    static constexpr ::std::uintptr_t kRva_GOFILKIMKBK = 0xFD21800u;
    static constexpr ::std::uintptr_t kRva_HDLGNOFEMMM = 0xFD21540u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xFD21150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSystemBehavior_TypeDefinitionIndex = 53978u;
#pragma pack(push, 1)
class SimpRTXSystemBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESMeshProxyAtlasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SimpRTXSystemBehavior_TypeDefinitionIndex, 0x16370u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MeshProxyDatasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SimpRTXSystemBehavior_TypeDefinitionIndex, 0x16374u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MeshProxyAtlasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SimpRTXSystemBehavior_TypeDefinitionIndex, 0x16378u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESMeshProxyDatasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SimpRTXSystemBehavior_TypeDefinitionIndex, 0x1637Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD21890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFD20E00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xFD21040u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xFD211B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IIDCMBJEJKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIDCMBJEJKO { static constexpr ::std::uintptr_t rva = 0xFD21310u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IIDCMBJEJKO"; using Fn = Fn_IIDCMBJEJKO; };
    ::System::Void IIDCMBJEJKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IIDCMBJEJKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IIDCMBJEJKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIDCMBJEJKO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_IJNIFNDCJNH = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_IJNIFNDCJNH { static constexpr ::std::uintptr_t rva = 0xFD21700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJNIFNDCJNH"; using Fn = Fn_IJNIFNDCJNH; };
    ::System::Void IJNIFNDCJNH(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IJNIFNDCJNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IJNIFNDCJNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJFNMPAKIOP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GJFNMPAKIOP { static constexpr ::std::uintptr_t rva = 0xFD21420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFNMPAKIOP"; using Fn = Fn_GJFNMPAKIOP; };
    static ::System::Void GJFNMPAKIOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GJFNMPAKIOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GJFNMPAKIOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MODADOPJAOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MODADOPJAOO { static constexpr ::std::uintptr_t rva = 0xFD20EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODADOPJAOO"; using Fn = Fn_MODADOPJAOO; };
    ::System::Void MODADOPJAOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MODADOPJAOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MODADOPJAOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOFILKIMKBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFILKIMKBK { static constexpr ::std::uintptr_t rva = 0xFD21800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFILKIMKBK"; using Fn = Fn_GOFILKIMKBK; };
    ::System::Void GOFILKIMKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GOFILKIMKBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GOFILKIMKBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDLGNOFEMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDLGNOFEMMM { static constexpr ::std::uintptr_t rva = 0xFD21540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLGNOFEMMM"; using Fn = Fn_HDLGNOFEMMM; };
    ::System::Void HDLGNOFEMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_HDLGNOFEMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_HDLGNOFEMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::SimpRTX::SimpRTXSystemMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xFD21150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::SimpRTX::SimpRTXSystemMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::SimpRTX::SimpRTXSystemMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSystemBehavior) == 0x38, "SimpRTXSystemBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
