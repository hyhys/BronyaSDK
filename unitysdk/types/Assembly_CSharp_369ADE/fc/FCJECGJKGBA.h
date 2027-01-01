#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCJECGJKGBA_CTOR_OFFSET UNITYSDK_OFFSET(0x170FEE30)
#define FCJECGJKGBA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170FEE40)
#define FCJECGJKGBA_OOGMJHICCMG_OFFSET UNITYSDK_OFFSET(0x170FF030)
#define FCJECGJKGBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170FF1C0)
#define FCJECGJKGBA_FKGHJKNDCDK_OFFSET UNITYSDK_OFFSET(0x170FF2E0)
#define FCJECGJKGBA_NDPIGEHKKAI_OFFSET UNITYSDK_OFFSET(0x170FF5A0)
#define FCJECGJKGBA_FDJEJNODIOB_OFFSET UNITYSDK_OFFSET(0x170FF0B0)
#define FCJECGJKGBA_AAKOBDJLMNL_OFFSET UNITYSDK_OFFSET(0x170FEF60)
#define FCJECGJKGBA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170FFA50)
#define FCJECGJKGBA_GET_ISEND_OFFSET UNITYSDK_OFFSET(0x170FFAD0)
#define FCJECGJKGBA_SET_ISEND_OFFSET UNITYSDK_OFFSET(0x170FFAE0)
#define FCJECGJKGBA_GET_ISVCAMSETUP_OFFSET UNITYSDK_OFFSET(0x170FFAF0)
#define FCJECGJKGBA_SET_ISVCAMSETUP_OFFSET UNITYSDK_OFFSET(0x170FFB00)
#define FCJECGJKGBA_OEEOLGPGEHD_OFFSET UNITYSDK_OFFSET(0x170FFB10)

namespace offsets {
struct FCJECGJKGBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72826u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEMGKBNOBIN = 0x10u;
    static constexpr ::std::size_t kField_HEHALNJDIBD = 0x18u;
    static constexpr ::std::size_t kField_EMHKDLAOMHI = 0x20u;
    static constexpr ::std::size_t kField_HFJJFMBPDFD = 0x28u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsEnd_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsVcamSetup_k_u_BackingField = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170FEE30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170FEE40u;
    static constexpr ::std::uintptr_t kRva_OOGMJHICCMG = 0x170FF030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170FF1C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FKGHJKNDCDK = 0x170FF2E0u;
    static constexpr ::std::uintptr_t kRva_NDPIGEHKKAI = 0x170FF5A0u;
    static constexpr ::std::uintptr_t kRva_FDJEJNODIOB = 0x170FF0B0u;
    static constexpr ::std::uintptr_t kRva_AAKOBDJLMNL = 0x170FEF60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170FFA50u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0x170FFAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnd = 0x170FFAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsVcamSetup = 0x170FFAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsVcamSetup = 0x170FFB00u;
    static constexpr ::std::uintptr_t kRva_OEEOLGPGEHD = 0x170FFB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCJECGJKGBA_TypeDefinitionIndex = 72826u;
#pragma pack(push, 1)
class FCJECGJKGBA : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* PEMGKBNOBIN; // 0x10
    ::System::String* HEHALNJDIBD; // 0x18
    ::AJDAJPHJBME* EMHKDLAOMHI; // 0x20
    ::System::Single HFJJFMBPDFD; // 0x28
    ::System::Int32 NJFKHPIHDEF; // 0x2C
    ::System::Boolean m_IsEnd_k_u_BackingField; // 0x30
    ::System::Boolean m_IsVcamSetup_k_u_BackingField; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170FEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::AJDAJPHJBME*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170FEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::AJDAJPHJBME* a2, ::System::Single a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::AJDAJPHJBME*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OOGMJHICCMG = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_OOGMJHICCMG { static constexpr ::std::uintptr_t rva = 0x170FF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGMJHICCMG"; using Fn = Fn_OOGMJHICCMG; };
    ::System::Void OOGMJHICCMG(::RPG::Client::PipelineCameraEngine* a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_OOGMJHICCMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_OOGMJHICCMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170FF1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FKGHJKNDCDK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FKGHJKNDCDK { static constexpr ::std::uintptr_t rva = 0x170FF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGHJKNDCDK"; using Fn = Fn_FKGHJKNDCDK; };
    ::System::Void FKGHJKNDCDK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_FKGHJKNDCDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_FKGHJKNDCDK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NDPIGEHKKAI = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_NDPIGEHKKAI { static constexpr ::std::uintptr_t rva = 0x170FF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIGEHKKAI"; using Fn = Fn_NDPIGEHKKAI; };
    ::System::Void NDPIGEHKKAI(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_NDPIGEHKKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_NDPIGEHKKAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDJEJNODIOB = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*);
    struct Hook_FDJEJNODIOB { static constexpr ::std::uintptr_t rva = 0x170FF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJEJNODIOB"; using Fn = Fn_FDJEJNODIOB; };
    ::System::Void FDJEJNODIOB(::RPG::Client::PipelineCameraEngine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_FDJEJNODIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_FDJEJNODIOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAKOBDJLMNL = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*);
    struct Hook_AAKOBDJLMNL { static constexpr ::std::uintptr_t rva = 0x170FEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKOBDJLMNL"; using Fn = Fn_AAKOBDJLMNL; };
    ::System::Void AAKOBDJLMNL(::RPG::Client::PipelineCameraEngine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_AAKOBDJLMNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_AAKOBDJLMNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170FFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0x170FFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnd { static constexpr ::std::uintptr_t rva = 0x170FFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnd"; using Fn = Fn_set_IsEnd; };
    ::System::Void set_IsEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_SET_ISEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_SET_ISEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVcamSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVcamSetup { static constexpr ::std::uintptr_t rva = 0x170FFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVcamSetup"; using Fn = Fn_get_IsVcamSetup; };
    ::System::Boolean get_IsVcamSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_GET_ISVCAMSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_GET_ISVCAMSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVcamSetup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVcamSetup { static constexpr ::std::uintptr_t rva = 0x170FFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVcamSetup"; using Fn = Fn_set_IsVcamSetup; };
    ::System::Void set_IsVcamSetup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_SET_ISVCAMSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_SET_ISVCAMSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEEOLGPGEHD = ::AJDAJPHJBME* (*)(void*, const ::MethodInfo*);
    struct Hook_OEEOLGPGEHD { static constexpr ::std::uintptr_t rva = 0x170FFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEOLGPGEHD"; using Fn = Fn_OEEOLGPGEHD; };
    ::AJDAJPHJBME* OEEOLGPGEHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJECGJKGBA_OEEOLGPGEHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJDAJPHJBME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJECGJKGBA_OEEOLGPGEHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCJECGJKGBA) == 0x38, "FCJECGJKGBA size mismatch");
static_assert(offsetof(FCJECGJKGBA, PEMGKBNOBIN) == 0x10, "FCJECGJKGBA.PEMGKBNOBIN offset mismatch");
static_assert(offsetof(FCJECGJKGBA, HEHALNJDIBD) == 0x18, "FCJECGJKGBA.HEHALNJDIBD offset mismatch");
static_assert(offsetof(FCJECGJKGBA, EMHKDLAOMHI) == 0x20, "FCJECGJKGBA.EMHKDLAOMHI offset mismatch");
static_assert(offsetof(FCJECGJKGBA, HFJJFMBPDFD) == 0x28, "FCJECGJKGBA.HFJJFMBPDFD offset mismatch");
static_assert(offsetof(FCJECGJKGBA, NJFKHPIHDEF) == 0x2C, "FCJECGJKGBA.NJFKHPIHDEF offset mismatch");
static_assert(offsetof(FCJECGJKGBA, m_IsEnd_k_u_BackingField) == 0x30, "FCJECGJKGBA.m_IsEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(FCJECGJKGBA, m_IsVcamSetup_k_u_BackingField) == 0x31, "FCJECGJKGBA.m_IsVcamSetup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
