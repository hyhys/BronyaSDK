#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI3DCANVASFITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BB0B0)
#define RPG_CLIENT_UI3DCANVASFITTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7B9450)
#define RPG_CLIENT_UI3DCANVASFITTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7B9980)
#define RPG_CLIENT_UI3DCANVASFITTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF7B9B80)
#define RPG_CLIENT_UI3DCANVASFITTER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xF7B9FD0)
#define RPG_CLIENT_UI3DCANVASFITTER_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0xF7B9F40)
#define RPG_CLIENT_UI3DCANVASFITTER_DOCCKJFMOLE_OFFSET UNITYSDK_OFFSET(0xF7BA0C0)
#define RPG_CLIENT_UI3DCANVASFITTER_LPEPFNCAJGE_OFFSET UNITYSDK_OFFSET(0xF7BA060)
#define RPG_CLIENT_UI3DCANVASFITTER_DAHKNKALNLB_OFFSET UNITYSDK_OFFSET(0xF7B9670)
#define RPG_CLIENT_UI3DCANVASFITTER_EOMDKJCDAGD_OFFSET UNITYSDK_OFFSET(0xF7B9C10)
#define RPG_CLIENT_UI3DCANVASFITTER_AACCNFIIOKG_OFFSET UNITYSDK_OFFSET(0xF7B9E90)
#define RPG_CLIENT_UI3DCANVASFITTER_PBOCPEMIFNH_OFFSET UNITYSDK_OFFSET(0xF7B97D0)
#define RPG_CLIENT_UI3DCANVASFITTER_ONHEGLIINBB_OFFSET UNITYSDK_OFFSET(0xF7BA2D0)
#define RPG_CLIENT_UI3DCANVASFITTER_BFFNKDLBHHK_OFFSET UNITYSDK_OFFSET(0xF7BA420)
#define RPG_CLIENT_UI3DCANVASFITTER_LIHBHDPLEAE_OFFSET UNITYSDK_OFFSET(0xF7BAAC0)
#define RPG_CLIENT_UI3DCANVASFITTER_GGJJCLHJFFJ_OFFSET UNITYSDK_OFFSET(0xF7BAD80)
#define RPG_CLIENT_UI3DCANVASFITTER_IBBMLNMMPIM_OFFSET UNITYSDK_OFFSET(0xF7BA6D0)
#define RPG_CLIENT_UI3DCANVASFITTER_LBCFBOJFOOE_OFFSET UNITYSDK_OFFSET(0xF7BA140)
#define RPG_CLIENT_UI3DCANVASFITTER_OBDOMNEDBNB_OFFSET UNITYSDK_OFFSET(0xF7B9860)
#define RPG_CLIENT_UI3DCANVASFITTER_CNFBLNNNLHJ_OFFSET UNITYSDK_OFFSET(0xF7BAD00)
#define RPG_CLIENT_UI3DCANVASFITTER_KADKDHEIEKH_OFFSET UNITYSDK_OFFSET(0xF7BAFF0)
#define RPG_CLIENT_UI3DCANVASFITTER_UPDATERUNTIMETARGETCAMERA_B_7_0_OFFSET UNITYSDK_OFFSET(0xF7BB0D0)

namespace RPG::Client {
namespace offsets {
struct UI3DCanvasFitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72208u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTickingToFollowCamera = 0x18u;
    static constexpr ::std::size_t kField_UI3DCamera = 0x20u;
    static constexpr ::std::size_t kField_DistanceToCamera = 0x28u;
    static constexpr ::std::size_t kField_UseCanvasScaler = 0x2Cu;
    static constexpr ::std::size_t kField_PCResolution = 0x30u;
    static constexpr ::std::size_t kField_PhoneResolution = 0x38u;
    static constexpr ::std::size_t kField_ScaleZ = 0x40u;
    static constexpr ::std::size_t kField_IgnoreParentScale = 0x41u;
    static constexpr ::std::size_t kField_OAKJEDJBPIJ = 0x48u;
    static constexpr ::std::size_t kField_JAIEFBBAAFP = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BB0B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7B9450u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7B9980u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF7B9B80u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xF7B9FD0u;
    static constexpr ::std::uintptr_t kRva_COOGLDNKAIO = 0xF7B9F40u;
    static constexpr ::std::uintptr_t kRva_DOCCKJFMOLE = 0xF7BA0C0u;
    static constexpr ::std::uintptr_t kRva_LPEPFNCAJGE = 0xF7BA060u;
    static constexpr ::std::uintptr_t kRva_DAHKNKALNLB = 0xF7B9670u;
    static constexpr ::std::uintptr_t kRva_EOMDKJCDAGD = 0xF7B9C10u;
    static constexpr ::std::uintptr_t kRva_AACCNFIIOKG = 0xF7B9E90u;
    static constexpr ::std::uintptr_t kRva_PBOCPEMIFNH = 0xF7B97D0u;
    static constexpr ::std::uintptr_t kRva_ONHEGLIINBB = 0xF7BA2D0u;
    static constexpr ::std::uintptr_t kRva_BFFNKDLBHHK = 0xF7BA420u;
    static constexpr ::std::uintptr_t kRva_LIHBHDPLEAE = 0xF7BAAC0u;
    static constexpr ::std::uintptr_t kRva_GGJJCLHJFFJ = 0xF7BAD80u;
    static constexpr ::std::uintptr_t kRva_IBBMLNMMPIM = 0xF7BA6D0u;
    static constexpr ::std::uintptr_t kRva_LBCFBOJFOOE = 0xF7BA140u;
    static constexpr ::std::uintptr_t kRva_OBDOMNEDBNB = 0xF7B9860u;
    static constexpr ::std::uintptr_t kRva_CNFBLNNNLHJ = 0xF7BAD00u;
    static constexpr ::std::uintptr_t kRva_KADKDHEIEKH = 0xF7BAFF0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateRuntimeTargetCamera_b_u_7_0 = 0xF7BB0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCanvasFitter_TypeDefinitionIndex = 72208u;
#pragma pack(push, 1)
class UI3DCanvasFitter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsTickingToFollowCamera; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Camera* UI3DCamera; // 0x20
    ::System::Single DistanceToCamera; // 0x28
    ::System::Boolean UseCanvasScaler; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector2 PCResolution; // 0x30
    ::UnityEngine::Vector2 PhoneResolution; // 0x38
    ::System::Boolean ScaleZ; // 0x40
    ::System::Boolean IgnoreParentScale; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::Camera* OAKJEDJBPIJ; // 0x48
    ::System::Boolean JAIEFBBAAFP; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7B9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7B9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF7B9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xF7B9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COOGLDNKAIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COOGLDNKAIO { static constexpr ::std::uintptr_t rva = 0xF7B9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOGLDNKAIO"; using Fn = Fn_COOGLDNKAIO; };
    ::System::Void COOGLDNKAIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_COOGLDNKAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_COOGLDNKAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOCCKJFMOLE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOCCKJFMOLE { static constexpr ::std::uintptr_t rva = 0xF7BA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCCKJFMOLE"; using Fn = Fn_DOCCKJFMOLE; };
    ::System::Void DOCCKJFMOLE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_DOCCKJFMOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_DOCCKJFMOLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPEPFNCAJGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPEPFNCAJGE { static constexpr ::std::uintptr_t rva = 0xF7BA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEPFNCAJGE"; using Fn = Fn_LPEPFNCAJGE; };
    ::System::Void LPEPFNCAJGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_LPEPFNCAJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_LPEPFNCAJGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAHKNKALNLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAHKNKALNLB { static constexpr ::std::uintptr_t rva = 0xF7B9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHKNKALNLB"; using Fn = Fn_DAHKNKALNLB; };
    ::System::Void DAHKNKALNLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_DAHKNKALNLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_DAHKNKALNLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOMDKJCDAGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOMDKJCDAGD { static constexpr ::std::uintptr_t rva = 0xF7B9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMDKJCDAGD"; using Fn = Fn_EOMDKJCDAGD; };
    ::System::Void EOMDKJCDAGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_EOMDKJCDAGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_EOMDKJCDAGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AACCNFIIOKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AACCNFIIOKG { static constexpr ::std::uintptr_t rva = 0xF7B9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACCNFIIOKG"; using Fn = Fn_AACCNFIIOKG; };
    ::System::Void AACCNFIIOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_AACCNFIIOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_AACCNFIIOKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBOCPEMIFNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBOCPEMIFNH { static constexpr ::std::uintptr_t rva = 0xF7B97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBOCPEMIFNH"; using Fn = Fn_PBOCPEMIFNH; };
    ::System::Void PBOCPEMIFNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_PBOCPEMIFNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_PBOCPEMIFNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONHEGLIINBB = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ONHEGLIINBB { static constexpr ::std::uintptr_t rva = 0xF7BA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHEGLIINBB"; using Fn = Fn_ONHEGLIINBB; };
    ::System::Void ONHEGLIINBB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_ONHEGLIINBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_ONHEGLIINBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFFNKDLBHHK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFFNKDLBHHK { static constexpr ::std::uintptr_t rva = 0xF7BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFNKDLBHHK"; using Fn = Fn_BFFNKDLBHHK; };
    ::System::Void BFFNKDLBHHK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_BFFNKDLBHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_BFFNKDLBHHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIHBHDPLEAE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LIHBHDPLEAE { static constexpr ::std::uintptr_t rva = 0xF7BAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHBHDPLEAE"; using Fn = Fn_LIHBHDPLEAE; };
    ::UnityEngine::Vector3 LIHBHDPLEAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_LIHBHDPLEAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_LIHBHDPLEAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJJCLHJFFJ = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GGJJCLHJFFJ { static constexpr ::std::uintptr_t rva = 0xF7BAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJJCLHJFFJ"; using Fn = Fn_GGJJCLHJFFJ; };
    static ::System::Single GGJJCLHJFFJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_GGJJCLHJFFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_GGJJCLHJFFJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBBMLNMMPIM = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_IBBMLNMMPIM { static constexpr ::std::uintptr_t rva = 0xF7BA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBMLNMMPIM"; using Fn = Fn_IBBMLNMMPIM; };
    ::System::Void IBBMLNMMPIM(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_IBBMLNMMPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_IBBMLNMMPIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBCFBOJFOOE = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LBCFBOJFOOE { static constexpr ::std::uintptr_t rva = 0xF7BA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBCFBOJFOOE"; using Fn = Fn_LBCFBOJFOOE; };
    ::System::Void LBCFBOJFOOE(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_LBCFBOJFOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_LBCFBOJFOOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBDOMNEDBNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBDOMNEDBNB { static constexpr ::std::uintptr_t rva = 0xF7B9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBDOMNEDBNB"; using Fn = Fn_OBDOMNEDBNB; };
    ::System::Void OBDOMNEDBNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_OBDOMNEDBNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_OBDOMNEDBNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNFBLNNNLHJ = ::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNFBLNNNLHJ { static constexpr ::std::uintptr_t rva = 0xF7BAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFBLNNNLHJ"; using Fn = Fn_CNFBLNNNLHJ; };
    ::UnityEngine::Vector2 CNFBLNNNLHJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_CNFBLNNNLHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_CNFBLNNNLHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KADKDHEIEKH = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_KADKDHEIEKH { static constexpr ::std::uintptr_t rva = 0xF7BAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADKDHEIEKH"; using Fn = Fn_KADKDHEIEKH; };
    static ::System::Single KADKDHEIEKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_KADKDHEIEKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_KADKDHEIEKH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_u_u_UpdateRuntimeTargetCamera_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_UpdateRuntimeTargetCamera_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF7BB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateRuntimeTargetCamera>b__7_0"; using Fn = Fn_u_u_UpdateRuntimeTargetCamera_b_u_7_0; };
    ::System::Void u_u_UpdateRuntimeTargetCamera_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCANVASFITTER_UPDATERUNTIMETARGETCAMERA_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCANVASFITTER_UPDATERUNTIMETARGETCAMERA_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCanvasFitter) == 0x58, "UI3DCanvasFitter size mismatch");
static_assert(offsetof(UI3DCanvasFitter, IsTickingToFollowCamera) == 0x18, "UI3DCanvasFitter.IsTickingToFollowCamera offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, UI3DCamera) == 0x20, "UI3DCanvasFitter.UI3DCamera offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, DistanceToCamera) == 0x28, "UI3DCanvasFitter.DistanceToCamera offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, UseCanvasScaler) == 0x2C, "UI3DCanvasFitter.UseCanvasScaler offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, PCResolution) == 0x30, "UI3DCanvasFitter.PCResolution offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, PhoneResolution) == 0x38, "UI3DCanvasFitter.PhoneResolution offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, ScaleZ) == 0x40, "UI3DCanvasFitter.ScaleZ offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, IgnoreParentScale) == 0x41, "UI3DCanvasFitter.IgnoreParentScale offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, OAKJEDJBPIJ) == 0x48, "UI3DCanvasFitter.OAKJEDJBPIJ offset mismatch");
static_assert(offsetof(UI3DCanvasFitter, JAIEFBBAAFP) == 0x50, "UI3DCanvasFitter.JAIEFBBAAFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
