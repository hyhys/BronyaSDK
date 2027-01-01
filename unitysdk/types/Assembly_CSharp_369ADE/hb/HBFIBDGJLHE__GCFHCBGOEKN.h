#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ir/IRIClusterVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define HBFIBDGJLHE_GCFHCBGOEKN_CTOR_OFFSET UNITYSDK_OFFSET(0x17661550)
#define HBFIBDGJLHE_GCFHCBGOEKN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17662440)
#define HBFIBDGJLHE_GCFHCBGOEKN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17660160)
#define HBFIBDGJLHE_GCFHCBGOEKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1765EB70)
#define HBFIBDGJLHE_GCFHCBGOEKN_JGNLGCHEBIP_OFFSET UNITYSDK_OFFSET(0x17660510)
#define HBFIBDGJLHE_GCFHCBGOEKN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176603D0)
#define HBFIBDGJLHE_GCFHCBGOEKN_FPFLMADOKJN_OFFSET UNITYSDK_OFFSET(0x17661A60)
#define HBFIBDGJLHE_GCFHCBGOEKN_EINIOPLFCLN_OFFSET UNITYSDK_OFFSET(0x17661DC0)
#define HBFIBDGJLHE_GCFHCBGOEKN_GPBIACDBPNB_OFFSET UNITYSDK_OFFSET(0x17662150)
#define HBFIBDGJLHE_GCFHCBGOEKN_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x17662380)
#define HBFIBDGJLHE_GCFHCBGOEKN_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x17662400)
#define HBFIBDGJLHE_GCFHCBGOEKN_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0x17662410)
#define HBFIBDGJLHE_GCFHCBGOEKN_GET_CAR_OFFSET UNITYSDK_OFFSET(0x17662420)
#define HBFIBDGJLHE_GCFHCBGOEKN_SET_CAR_OFFSET UNITYSDK_OFFSET(0x17662430)

namespace offsets {
struct HBFIBDGJLHE__GCFHCBGOEKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88408u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMGNNHMGLLB = 0x10u;
    static constexpr ::std::size_t kField_m_Car_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Manager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IDLOFOBONCN = 0x28u;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x30u;
    static constexpr ::std::size_t kField_CFKDNCJGPEA = 0x38u;
    static constexpr ::std::size_t kField_ALJBKHKHDIF = 0x48u;
    static constexpr ::std::uint32_t kStatic_HKODCLPAPOG = 0x76E00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17661550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17662440u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17660160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1765EB70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JGNLGCHEBIP = 0x17660510u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x176603D0u;
    static constexpr ::std::uintptr_t kRva_FPFLMADOKJN = 0x17661A60u;
    static constexpr ::std::uintptr_t kRva_EINIOPLFCLN = 0x17661DC0u;
    static constexpr ::std::uintptr_t kRva_GPBIACDBPNB = 0x17662150u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x17662380u;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0x17662400u;
    static constexpr ::std::uintptr_t kRva_set_Manager = 0x17662410u;
    static constexpr ::std::uintptr_t kRva_get_Car = 0x17662420u;
    static constexpr ::std::uintptr_t kRva_set_Car = 0x17662430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__GCFHCBGOEKN_TypeDefinitionIndex = 88408u;
#pragma pack(push, 1)
class HBFIBDGJLHE__GCFHCBGOEKN : public ::Il2CppObject {
public:
    using MPBMKPPBMDK = ::HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK;
    ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* AMGNNHMGLLB; // 0x10
    ::HBFIBDGJLHE__FGANPIMCGCI* m_Car_k_u_BackingField; // 0x18
    ::HBFIBDGJLHE__FKGACEFLKBJ* m_Manager_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::Int32, ::HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK*>* IDLOFOBONCN; // 0x28
    ::System::Boolean FJMFKJEIOIO; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::std::uint8_t CFKDNCJGPEA[0x10]; // 0x38 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::System::UInt64 ALJBKHKHDIF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::IRIClusterBuilder::IRI2Type*>** StaticGet_HKODCLPAPOG() noexcept {
        return reinterpret_cast<::Il2CppList<::IRIClusterBuilder::IRI2Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(HBFIBDGJLHE__GCFHCBGOEKN_TypeDefinitionIndex, 0x76E00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE__FKGACEFLKBJ*, ::HBFIBDGJLHE__FGANPIMCGCI*, ::UnityEngine::IRIClusterVolumeInfo, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17661550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE__FKGACEFLKBJ* a1, ::HBFIBDGJLHE__FGANPIMCGCI* a2, ::UnityEngine::IRIClusterVolumeInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__FKGACEFLKBJ*, ::HBFIBDGJLHE__FGANPIMCGCI*, ::UnityEngine::IRIClusterVolumeInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17662440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HBFIBDGJLHE__GCFHCBGOEKN* (*)(::HBFIBDGJLHE__FKGACEFLKBJ*, ::HBFIBDGJLHE__FGANPIMCGCI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17660160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HBFIBDGJLHE__GCFHCBGOEKN* BPLPBPMEODA(::HBFIBDGJLHE__FKGACEFLKBJ* a1, ::HBFIBDGJLHE__FGANPIMCGCI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__GCFHCBGOEKN* (*)(::HBFIBDGJLHE__FKGACEFLKBJ*, ::HBFIBDGJLHE__FGANPIMCGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1765EB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JGNLGCHEBIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGNLGCHEBIP { static constexpr ::std::uintptr_t rva = 0x17660510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNLGCHEBIP"; using Fn = Fn_JGNLGCHEBIP; };
    ::System::Void JGNLGCHEBIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_JGNLGCHEBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_JGNLGCHEBIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x176603D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPFLMADOKJN = ::UnityEngine::Vector4 (*)(void*, ::HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK*, const ::MethodInfo*);
    struct Hook_FPFLMADOKJN { static constexpr ::std::uintptr_t rva = 0x17661A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFLMADOKJN"; using Fn = Fn_FPFLMADOKJN; };
    ::UnityEngine::Vector4 FPFLMADOKJN(::HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_FPFLMADOKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_FPFLMADOKJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EINIOPLFCLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EINIOPLFCLN { static constexpr ::std::uintptr_t rva = 0x17661DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINIOPLFCLN"; using Fn = Fn_EINIOPLFCLN; };
    ::System::Void EINIOPLFCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_EINIOPLFCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_EINIOPLFCLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPBIACDBPNB = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GPBIACDBPNB { static constexpr ::std::uintptr_t rva = 0x17662150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPBIACDBPNB"; using Fn = Fn_GPBIACDBPNB; };
    ::System::Void GPBIACDBPNB(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_GPBIACDBPNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_GPBIACDBPNB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x17662380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Manager = ::HBFIBDGJLHE__FKGACEFLKBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0x17662400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::HBFIBDGJLHE__FKGACEFLKBJ* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__FKGACEFLKBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Manager = ::System::Void (*)(void*, ::HBFIBDGJLHE__FKGACEFLKBJ*, const ::MethodInfo*);
    struct Hook_set_Manager { static constexpr ::std::uintptr_t rva = 0x17662410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Manager"; using Fn = Fn_set_Manager; };
    ::System::Void set_Manager(::HBFIBDGJLHE__FKGACEFLKBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_SET_MANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__FKGACEFLKBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_SET_MANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Car = ::HBFIBDGJLHE__FGANPIMCGCI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Car { static constexpr ::std::uintptr_t rva = 0x17662420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Car"; using Fn = Fn_get_Car; };
    ::HBFIBDGJLHE__FGANPIMCGCI* get_Car(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_GET_CAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__FGANPIMCGCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_GET_CAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Car = ::System::Void (*)(void*, ::HBFIBDGJLHE__FGANPIMCGCI*, const ::MethodInfo*);
    struct Hook_set_Car { static constexpr ::std::uintptr_t rva = 0x17662430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Car"; using Fn = Fn_set_Car; };
    ::System::Void set_Car(::HBFIBDGJLHE__FGANPIMCGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_SET_CAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__FGANPIMCGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_SET_CAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__GCFHCBGOEKN) == 0x50, "HBFIBDGJLHE__GCFHCBGOEKN size mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, AMGNNHMGLLB) == 0x10, "HBFIBDGJLHE__GCFHCBGOEKN.AMGNNHMGLLB offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, m_Car_k_u_BackingField) == 0x18, "HBFIBDGJLHE__GCFHCBGOEKN.m_Car_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, m_Manager_k_u_BackingField) == 0x20, "HBFIBDGJLHE__GCFHCBGOEKN.m_Manager_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, IDLOFOBONCN) == 0x28, "HBFIBDGJLHE__GCFHCBGOEKN.IDLOFOBONCN offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, FJMFKJEIOIO) == 0x30, "HBFIBDGJLHE__GCFHCBGOEKN.FJMFKJEIOIO offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, CFKDNCJGPEA) == 0x38, "HBFIBDGJLHE__GCFHCBGOEKN.CFKDNCJGPEA offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN, ALJBKHKHDIF) == 0x48, "HBFIBDGJLHE__GCFHCBGOEKN.ALJBKHKHDIF offset mismatch");
UNITYSDK_DIAG_POP
