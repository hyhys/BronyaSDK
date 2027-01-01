#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LABKNEEHINJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC59EAD0)
#define LABKNEEHINJ_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xC59DFD0)
#define LABKNEEHINJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC59E090)
#define LABKNEEHINJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC59E4E0)
#define LABKNEEHINJ_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC59E5A0)
#define LABKNEEHINJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC59E5E0)
#define LABKNEEHINJ_JBNFDBCFAIM_OFFSET UNITYSDK_OFFSET(0xC59E810)
#define LABKNEEHINJ_CBKJNLLHBGI_OFFSET UNITYSDK_OFFSET(0xC59E940)
#define LABKNEEHINJ_NCPFGEDLDEM_OFFSET UNITYSDK_OFFSET(0xC59E9C0)
#define LABKNEEHINJ_RETRIVEDEPTHSAMPLE_B_8_0_OFFSET UNITYSDK_OFFSET(0xC59EAE0)

namespace offsets {
struct LABKNEEHINJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65693u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMCJLDLFAHN = 0x10u;
    static constexpr ::std::size_t kField_CGGJOHOBPIO = 0x18u;
    static constexpr ::std::size_t kField_NKKKCPIDHGN = 0x20u;
    static constexpr ::std::size_t kField_GAFBBCEGJLJ = 0x28u;
    static constexpr ::std::size_t kField_HGADCGCBJCE = 0x30u;
    static constexpr ::std::size_t kField_EKBKMHAAKDN = 0x38u;
    static constexpr ::std::size_t kField_DMIKJDCOCNI = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_DKDMHCDJNFJ = 0x507C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59EAD0u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xC59DFD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC59E090u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC59E4E0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xC59E5A0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC59E5E0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_JBNFDBCFAIM = 0xC59E810u;
    static constexpr ::std::uintptr_t kRva_CBKJNLLHBGI = 0xC59E940u;
    static constexpr ::std::uintptr_t kRva_NCPFGEDLDEM = 0xC59E9C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RetriveDepthSample_b_u_8_0 = 0xC59EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LABKNEEHINJ_TypeDefinitionIndex = 65693u;
#pragma pack(push, 1)
class LABKNEEHINJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* JMCJLDLFAHN; // 0x10
    ::UnityEngine::Material* CGGJOHOBPIO; // 0x18
    ::Il2CppArray<::UnityEngine::Vector4>* NKKKCPIDHGN; // 0x20
    ::Il2CppArray<::System::Single>* GAFBBCEGJLJ; // 0x28
    ::UnityEngine::RenderTexture* HGADCGCBJCE; // 0x30
    ::System::Int32 EKBKMHAAKDN; // 0x38
    ::System::Int32 DMIKJDCOCNI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_DKDMHCDJNFJ() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(LABKNEEHINJ_TypeDefinitionIndex, 0x507C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xC59DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Void JAILHGGFLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_JAILHGGFLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_JAILHGGFLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC59E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC59E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xC59E5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC59E5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JBNFDBCFAIM = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_JBNFDBCFAIM { static constexpr ::std::uintptr_t rva = 0xC59E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNFDBCFAIM"; using Fn = Fn_JBNFDBCFAIM; };
    ::Il2CppArray<::UnityEngine::Vector4>* JBNFDBCFAIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_JBNFDBCFAIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_JBNFDBCFAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBKJNLLHBGI = ::System::Single (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_CBKJNLLHBGI { static constexpr ::std::uintptr_t rva = 0xC59E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKJNLLHBGI"; using Fn = Fn_CBKJNLLHBGI; };
    ::System::Single CBKJNLLHBGI(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_CBKJNLLHBGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_CBKJNLLHBGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCPFGEDLDEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCPFGEDLDEM { static constexpr ::std::uintptr_t rva = 0xC59E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPFGEDLDEM"; using Fn = Fn_NCPFGEDLDEM; };
    ::System::Void NCPFGEDLDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_NCPFGEDLDEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_NCPFGEDLDEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RetriveDepthSample_b_u_8_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*);
    struct Hook_u_u_RetriveDepthSample_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC59EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RetriveDepthSample>b__8_0"; using Fn = Fn_u_u_RetriveDepthSample_b_u_8_0; };
    ::System::Void u_u_RetriveDepthSample_b_u_8_0(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABKNEEHINJ_RETRIVEDEPTHSAMPLE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABKNEEHINJ_RETRIVEDEPTHSAMPLE_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LABKNEEHINJ) == 0x40, "LABKNEEHINJ size mismatch");
static_assert(offsetof(LABKNEEHINJ, JMCJLDLFAHN) == 0x10, "LABKNEEHINJ.JMCJLDLFAHN offset mismatch");
static_assert(offsetof(LABKNEEHINJ, CGGJOHOBPIO) == 0x18, "LABKNEEHINJ.CGGJOHOBPIO offset mismatch");
static_assert(offsetof(LABKNEEHINJ, NKKKCPIDHGN) == 0x20, "LABKNEEHINJ.NKKKCPIDHGN offset mismatch");
static_assert(offsetof(LABKNEEHINJ, GAFBBCEGJLJ) == 0x28, "LABKNEEHINJ.GAFBBCEGJLJ offset mismatch");
static_assert(offsetof(LABKNEEHINJ, HGADCGCBJCE) == 0x30, "LABKNEEHINJ.HGADCGCBJCE offset mismatch");
static_assert(offsetof(LABKNEEHINJ, EKBKMHAAKDN) == 0x38, "LABKNEEHINJ.EKBKMHAAKDN offset mismatch");
static_assert(offsetof(LABKNEEHINJ, DMIKJDCOCNI) == 0x3C, "LABKNEEHINJ.DMIKJDCOCNI offset mismatch");
UNITYSDK_DIAG_POP
