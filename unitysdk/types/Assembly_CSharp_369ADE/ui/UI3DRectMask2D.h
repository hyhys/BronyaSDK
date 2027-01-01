#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UI3DRECTMASK2D_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CDFC0)
#define RPG_CLIENT_UI3DRECTMASK2D_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF7CD220)
#define RPG_CLIENT_UI3DRECTMASK2D_ODINKBMOALD_OFFSET UNITYSDK_OFFSET(0xF7CD410)
#define RPG_CLIENT_UI3DRECTMASK2D_JHNCMJJMGKK_OFFSET UNITYSDK_OFFSET(0xF7CDA80)
#define RPG_CLIENT_UI3DRECTMASK2D_LDFIOGPLGDM_OFFSET UNITYSDK_OFFSET(0xF7CDC80)
#define RPG_CLIENT_UI3DRECTMASK2D_START_OFFSET UNITYSDK_OFFSET(0xF7CDE70)
#define RPG_CLIENT_UI3DRECTMASK2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7CDEC0)
#define RPG_CLIENT_UI3DRECTMASK2D_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7CDF20)
#define RPG_CLIENT_UI3DRECTMASK2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7CDF70)

namespace RPG::Client {
namespace offsets {
struct UI3DRectMask2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74243u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAIOMAAIGNG = 0x18u;
    static constexpr ::std::size_t kField_PJNJNHOJEJC = 0x1Cu;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x28u;
    static constexpr ::std::size_t kField_GLCKFPKNEIM = 0x30u;
    static constexpr ::std::size_t kField_m_AABB = 0x38u;
    static constexpr ::std::size_t kField_m_SoftAABB = 0x48u;
    static constexpr ::std::size_t kField_Padding = 0x58u;
    static constexpr ::std::size_t kField_Softness = 0x68u;
    static constexpr ::std::size_t kField_NeedRefreshRenderers = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CDFC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF7CD220u;
    static constexpr ::std::uintptr_t kRva_ODINKBMOALD = 0xF7CD410u;
    static constexpr ::std::uintptr_t kRva_JHNCMJJMGKK = 0xF7CDA80u;
    static constexpr ::std::uintptr_t kRva_LDFIOGPLGDM = 0xF7CDC80u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7CDE70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7CDEC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7CDF20u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7CDF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DRectMask2D_TypeDefinitionIndex = 74243u;
#pragma pack(push, 1)
class UI3DRectMask2D : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 IAIOMAAIGNG; // 0x18
    ::System::Int32 PJNJNHOJEJC; // 0x1C
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x28
    ::UnityEngine::Camera* GLCKFPKNEIM; // 0x30
    ::UnityEngine::Vector4 m_AABB; // 0x38
    ::UnityEngine::Vector4 m_SoftAABB; // 0x48
    ::UnityEngine::Vector4 Padding; // 0x58
    ::UnityEngine::Vector4 Softness; // 0x68
    ::System::Boolean NeedRefreshRenderers; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF7CD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODINKBMOALD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODINKBMOALD { static constexpr ::std::uintptr_t rva = 0xF7CD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODINKBMOALD"; using Fn = Fn_ODINKBMOALD; };
    ::System::Void ODINKBMOALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_ODINKBMOALD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_ODINKBMOALD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHNCMJJMGKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHNCMJJMGKK { static constexpr ::std::uintptr_t rva = 0xF7CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNCMJJMGKK"; using Fn = Fn_JHNCMJJMGKK; };
    ::System::Void JHNCMJJMGKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_JHNCMJJMGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_JHNCMJJMGKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDFIOGPLGDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDFIOGPLGDM { static constexpr ::std::uintptr_t rva = 0xF7CDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFIOGPLGDM"; using Fn = Fn_LDFIOGPLGDM; };
    ::System::Void LDFIOGPLGDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_LDFIOGPLGDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_LDFIOGPLGDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7CDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7CDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7CDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7CDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTMASK2D_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTMASK2D_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DRectMask2D) == 0x80, "UI3DRectMask2D size mismatch");
static_assert(offsetof(UI3DRectMask2D, IAIOMAAIGNG) == 0x18, "UI3DRectMask2D.IAIOMAAIGNG offset mismatch");
static_assert(offsetof(UI3DRectMask2D, PJNJNHOJEJC) == 0x1C, "UI3DRectMask2D.PJNJNHOJEJC offset mismatch");
static_assert(offsetof(UI3DRectMask2D, IGLNACMFMHF) == 0x20, "UI3DRectMask2D.IGLNACMFMHF offset mismatch");
static_assert(offsetof(UI3DRectMask2D, MOECGMPCECP) == 0x28, "UI3DRectMask2D.MOECGMPCECP offset mismatch");
static_assert(offsetof(UI3DRectMask2D, GLCKFPKNEIM) == 0x30, "UI3DRectMask2D.GLCKFPKNEIM offset mismatch");
static_assert(offsetof(UI3DRectMask2D, m_AABB) == 0x38, "UI3DRectMask2D.m_AABB offset mismatch");
static_assert(offsetof(UI3DRectMask2D, m_SoftAABB) == 0x48, "UI3DRectMask2D.m_SoftAABB offset mismatch");
static_assert(offsetof(UI3DRectMask2D, Padding) == 0x58, "UI3DRectMask2D.Padding offset mismatch");
static_assert(offsetof(UI3DRectMask2D, Softness) == 0x68, "UI3DRectMask2D.Softness offset mismatch");
static_assert(offsetof(UI3DRectMask2D, NeedRefreshRenderers) == 0x78, "UI3DRectMask2D.NeedRefreshRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
