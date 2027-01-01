#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_OFFSCREENCANVAS_CTOR_OFFSET UNITYSDK_OFFSET(0xEE2CB50)
#define RPG_CLIENT_OFFSCREENCANVAS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE29D40)
#define RPG_CLIENT_OFFSCREENCANVAS_JAEHPFHLHAB_OFFSET UNITYSDK_OFFSET(0xEE2A700)
#define RPG_CLIENT_OFFSCREENCANVAS_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEE2ABC0)
#define RPG_CLIENT_OFFSCREENCANVAS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEE2C060)
#define RPG_CLIENT_OFFSCREENCANVAS_UPDATERENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0xEE2A2B0)
#define RPG_CLIENT_OFFSCREENCANVAS_CPGODLFKMEN_OFFSET UNITYSDK_OFFSET(0xEE2A200)
#define RPG_CLIENT_OFFSCREENCANVAS_GFOGDDEMDKB_OFFSET UNITYSDK_OFFSET(0xEE2C3C0)
#define RPG_CLIENT_OFFSCREENCANVAS_OMLBBKOLODP_OFFSET UNITYSDK_OFFSET(0xEE2A3E0)
#define RPG_CLIENT_OFFSCREENCANVAS_CGAMMFHOLPG_OFFSET UNITYSDK_OFFSET(0xEE2BA90)
#define RPG_CLIENT_OFFSCREENCANVAS_NFHFHKNICAI_OFFSET UNITYSDK_OFFSET(0xEE2C250)
#define RPG_CLIENT_OFFSCREENCANVAS_FBCONDMMADF_OFFSET UNITYSDK_OFFSET(0xEE2CAE0)

namespace RPG::Client {
namespace offsets {
struct OffScreenCanvas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75913u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sharedMesh = 0x18u;
    static constexpr ::std::size_t kField_sortingOrder = 0x20u;
    static constexpr ::std::size_t kField_m_UI3D = 0x24u;
    static constexpr ::std::size_t kField_FOV = 0x28u;
    static constexpr ::std::size_t kField_m_3DMaterial = 0x30u;
    static constexpr ::std::size_t kField_IOBMLODJAJG = 0x38u;
    static constexpr ::std::size_t kField_KGNCLFHCPBM = 0x40u;
    static constexpr ::std::size_t kField_GMBNAHJNIHN = 0x48u;
    static constexpr ::std::size_t kField_LHLHPIKIDLJ = 0x50u;
    static constexpr ::std::size_t kField_JGNJKCFMFAN = 0x58u;
    static constexpr ::std::size_t kField_HJBIJPKAJNG = 0x60u;
    static constexpr ::std::size_t kField_GCBMHAAOANI = 0x68u;
    static constexpr ::std::uint32_t kStatic_AGOJJMCKENP = 0x264A0u;
    static constexpr ::std::uint32_t kStatic_IPGKOOHKCEG = 0x264A8u;
    static constexpr ::std::uint32_t kStatic_GJOLBPEADDF = 0x8330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE2CB50u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE29D40u;
    static constexpr ::std::uintptr_t kRva_JAEHPFHLHAB = 0xEE2A700u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEE2ABC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEE2C060u;
    static constexpr ::std::uintptr_t kRva_UpdateRenderingLayerMask = 0xEE2A2B0u;
    static constexpr ::std::uintptr_t kRva_CPGODLFKMEN = 0xEE2A200u;
    static constexpr ::std::uintptr_t kRva_GFOGDDEMDKB = 0xEE2C3C0u;
    static constexpr ::std::uintptr_t kRva_OMLBBKOLODP = 0xEE2A3E0u;
    static constexpr ::std::uintptr_t kRva_CGAMMFHOLPG = 0xEE2BA90u;
    static constexpr ::std::uintptr_t kRva_NFHFHKNICAI = 0xEE2C250u;
    static constexpr ::std::uintptr_t kRva_FBCONDMMADF = 0xEE2CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OffScreenCanvas_TypeDefinitionIndex = 75913u;
#pragma pack(push, 1)
class OffScreenCanvas : public ::UnityEngine::MonoBehaviour {
public:
    using GOMNKGFEAHJ = ::RPG::Client::OffScreenCanvas__GOMNKGFEAHJ;
    ::UnityEngine::Mesh* sharedMesh; // 0x18
    ::System::Int32 sortingOrder; // 0x20
    ::System::Boolean m_UI3D; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single FOV; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Material* m_3DMaterial; // 0x30
    ::UnityEngine::Canvas* IOBMLODJAJG; // 0x38
    ::UnityEngine::Camera* KGNCLFHCPBM; // 0x40
    ::UnityEngine::RenderTexture* GMBNAHJNIHN; // 0x48
    ::System::Int32 LHLHPIKIDLJ; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Camera* JGNJKCFMFAN; // 0x58
    ::Il2CppArray<::UnityEngine::Vector3>* HJBIJPKAJNG; // 0x60
    ::RPG::Client::OffScreenCanvas__GOMNKGFEAHJ* GCBMHAAOANI; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_AGOJJMCKENP() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(OffScreenCanvas_TypeDefinitionIndex, 0x264A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::OffScreenCanvas*>** StaticGet_IPGKOOHKCEG() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::OffScreenCanvas*>**>(::Il2CppClass::GetStaticFieldFromIndex(OffScreenCanvas_TypeDefinitionIndex, 0x264A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GJOLBPEADDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OffScreenCanvas_TypeDefinitionIndex, 0x8330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE2CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE29D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAEHPFHLHAB = ::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JAEHPFHLHAB { static constexpr ::std::uintptr_t rva = 0xEE2A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEHPFHLHAB"; using Fn = Fn_JAEHPFHLHAB; };
    ::System::Void JAEHPFHLHAB(::UnityEngine::Bounds a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_JAEHPFHLHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_JAEHPFHLHAB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEE2ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEE2C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRenderingLayerMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0xEE2A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRenderingLayerMask"; using Fn = Fn_UpdateRenderingLayerMask; };
    ::System::Void UpdateRenderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_UPDATERENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_UPDATERENDERINGLAYERMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGODLFKMEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPGODLFKMEN { static constexpr ::std::uintptr_t rva = 0xEE2A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGODLFKMEN"; using Fn = Fn_CPGODLFKMEN; };
    ::System::Void CPGODLFKMEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_CPGODLFKMEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_CPGODLFKMEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFOGDDEMDKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFOGDDEMDKB { static constexpr ::std::uintptr_t rva = 0xEE2C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOGDDEMDKB"; using Fn = Fn_GFOGDDEMDKB; };
    ::System::Void GFOGDDEMDKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GFOGDDEMDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GFOGDDEMDKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMLBBKOLODP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMLBBKOLODP { static constexpr ::std::uintptr_t rva = 0xEE2A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLBBKOLODP"; using Fn = Fn_OMLBBKOLODP; };
    ::System::Void OMLBBKOLODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_OMLBBKOLODP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_OMLBBKOLODP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGAMMFHOLPG = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CGAMMFHOLPG { static constexpr ::std::uintptr_t rva = 0xEE2BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGAMMFHOLPG"; using Fn = Fn_CGAMMFHOLPG; };
    ::System::Void CGAMMFHOLPG(::UnityEngine::RectTransform* a1, ::UnityEngine::Rect a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_CGAMMFHOLPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_CGAMMFHOLPG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NFHFHKNICAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFHFHKNICAI { static constexpr ::std::uintptr_t rva = 0xEE2C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHFHKNICAI"; using Fn = Fn_NFHFHKNICAI; };
    ::System::Void NFHFHKNICAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_NFHFHKNICAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_NFHFHKNICAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBCONDMMADF = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_FBCONDMMADF { static constexpr ::std::uintptr_t rva = 0xEE2CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCONDMMADF"; using Fn = Fn_FBCONDMMADF; };
    ::UnityEngine::Camera* FBCONDMMADF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_FBCONDMMADF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_FBCONDMMADF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OffScreenCanvas) == 0x70, "OffScreenCanvas size mismatch");
static_assert(offsetof(OffScreenCanvas, sharedMesh) == 0x18, "OffScreenCanvas.sharedMesh offset mismatch");
static_assert(offsetof(OffScreenCanvas, sortingOrder) == 0x20, "OffScreenCanvas.sortingOrder offset mismatch");
static_assert(offsetof(OffScreenCanvas, m_UI3D) == 0x24, "OffScreenCanvas.m_UI3D offset mismatch");
static_assert(offsetof(OffScreenCanvas, FOV) == 0x28, "OffScreenCanvas.FOV offset mismatch");
static_assert(offsetof(OffScreenCanvas, m_3DMaterial) == 0x30, "OffScreenCanvas.m_3DMaterial offset mismatch");
static_assert(offsetof(OffScreenCanvas, IOBMLODJAJG) == 0x38, "OffScreenCanvas.IOBMLODJAJG offset mismatch");
static_assert(offsetof(OffScreenCanvas, KGNCLFHCPBM) == 0x40, "OffScreenCanvas.KGNCLFHCPBM offset mismatch");
static_assert(offsetof(OffScreenCanvas, GMBNAHJNIHN) == 0x48, "OffScreenCanvas.GMBNAHJNIHN offset mismatch");
static_assert(offsetof(OffScreenCanvas, LHLHPIKIDLJ) == 0x50, "OffScreenCanvas.LHLHPIKIDLJ offset mismatch");
static_assert(offsetof(OffScreenCanvas, JGNJKCFMFAN) == 0x58, "OffScreenCanvas.JGNJKCFMFAN offset mismatch");
static_assert(offsetof(OffScreenCanvas, HJBIJPKAJNG) == 0x60, "OffScreenCanvas.HJBIJPKAJNG offset mismatch");
static_assert(offsetof(OffScreenCanvas, GCBMHAAOANI) == 0x68, "OffScreenCanvas.GCBMHAAOANI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
