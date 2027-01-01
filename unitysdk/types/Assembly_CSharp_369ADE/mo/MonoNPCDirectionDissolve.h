#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoNPCDirectionDissolve__DissolveSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC56C20)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC56C30)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC552F0)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_NECNKDDOHCG_OFFSET UNITYSDK_OFFSET(0xEC55D30)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HPLICBEPHAD_OFFSET UNITYSDK_OFFSET(0xEC55E90)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_AIKEKIGPNHM_OFFSET UNITYSDK_OFFSET(0xEC55FC0)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HDFKAKEOIOI_OFFSET UNITYSDK_OFFSET(0xEC56030)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HNJCLJMEAJJ_OFFSET UNITYSDK_OFFSET(0xEC56320)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC55CA0)
#define RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC56A10)

namespace RPG::Client {
namespace offsets {
struct MonoNPCDirectionDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73335u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONJLDCPDKFD = 0x18u;
    static constexpr ::std::size_t kField_EnableDissolve = 0x1Cu;
    static constexpr ::std::size_t kField_m_DissolveSpace = 0x20u;
    static constexpr ::std::size_t kField_DissolveInited = 0x24u;
    static constexpr ::std::size_t kField_Root_M = 0x28u;
    static constexpr ::std::size_t kField_Root_MCenterAdjustment = 0x30u;
    static constexpr ::std::size_t kField_LocalDissolveDirection = 0x34u;
    static constexpr ::std::size_t kField_DissolveTargetPlanet = 0x40u;
    static constexpr ::std::size_t kField_UpdateAlways = 0x48u;
    static constexpr ::std::size_t kField_PMAFPFMBANE = 0x50u;
    static constexpr ::std::size_t kField_GBMCCNEFHDH = 0x58u;
    static constexpr ::std::size_t kField_KDBLOEPJABN = 0x60u;
    static constexpr ::std::size_t kField_CHIOGGEOPGH = 0x68u;
    static constexpr ::std::size_t kField_NJHNNGPOPKB = 0x70u;
    static constexpr ::std::size_t kField_FGNLPKCCAND = 0x78u;
    static constexpr ::std::size_t kField_KABELIELBKC = 0x84u;
    static constexpr ::std::size_t kField_BMKHMEDKICK = 0x90u;
    static constexpr ::std::uint32_t kStatic_JAKACKPFAFN = 0xD20u;
    static constexpr ::std::uint32_t kStatic_GOMOOAMCEKI = 0xD24u;
    static constexpr ::std::uint32_t kStatic_GHGPBLGILBL = 0xD28u;
    static constexpr ::std::uint32_t kStatic_FKFMIGBKIBH = 0xD2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC56C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC56C30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC552F0u;
    static constexpr ::std::uintptr_t kRva_NECNKDDOHCG = 0xEC55D30u;
    static constexpr ::std::uintptr_t kRva_HPLICBEPHAD = 0xEC55E90u;
    static constexpr ::std::uintptr_t kRva_AIKEKIGPNHM = 0xEC55FC0u;
    static constexpr ::std::uintptr_t kRva_HDFKAKEOIOI = 0xEC56030u;
    static constexpr ::std::uintptr_t kRva_HNJCLJMEAJJ = 0xEC56320u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC55CA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC56A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNPCDirectionDissolve_TypeDefinitionIndex = 73335u;
#pragma pack(push, 1)
class MonoNPCDirectionDissolve : public ::UnityEngine::MonoBehaviour {
public:
    using DissolveSpace = ::RPG::Client::MonoNPCDirectionDissolve__DissolveSpace;
    ::System::Single ONJLDCPDKFD; // 0x18
    ::System::Boolean EnableDissolve; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::MonoNPCDirectionDissolve__DissolveSpace m_DissolveSpace; // 0x20
    ::System::Boolean DissolveInited; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Transform* Root_M; // 0x28
    ::System::Single Root_MCenterAdjustment; // 0x30
    ::UnityEngine::Vector3 LocalDissolveDirection; // 0x34
    ::UnityEngine::Transform* DissolveTargetPlanet; // 0x40
    ::System::Boolean UpdateAlways; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::UnityEngine::Material*>* PMAFPFMBANE; // 0x50
    ::Il2CppList<::UnityEngine::Material*>* GBMCCNEFHDH; // 0x58
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* KDBLOEPJABN; // 0x60
    ::Il2CppList<::System::Single>* CHIOGGEOPGH; // 0x68
    ::Il2CppList<::System::Boolean>* NJHNNGPOPKB; // 0x70
    ::UnityEngine::Vector3 FGNLPKCCAND; // 0x78
    ::UnityEngine::Vector3 KABELIELBKC; // 0x84
    ::UnityEngine::Bounds BMKHMEDKICK; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JAKACKPFAFN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoNPCDirectionDissolve_TypeDefinitionIndex, 0xD20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GOMOOAMCEKI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoNPCDirectionDissolve_TypeDefinitionIndex, 0xD24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GHGPBLGILBL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoNPCDirectionDissolve_TypeDefinitionIndex, 0xD28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FKFMIGBKIBH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoNPCDirectionDissolve_TypeDefinitionIndex, 0xD2Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC56C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC56C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC552F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NECNKDDOHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NECNKDDOHCG { static constexpr ::std::uintptr_t rva = 0xEC55D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECNKDDOHCG"; using Fn = Fn_NECNKDDOHCG; };
    ::System::Void NECNKDDOHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_NECNKDDOHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_NECNKDDOHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPLICBEPHAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPLICBEPHAD { static constexpr ::std::uintptr_t rva = 0xEC55E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPLICBEPHAD"; using Fn = Fn_HPLICBEPHAD; };
    ::System::Void HPLICBEPHAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HPLICBEPHAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HPLICBEPHAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIKEKIGPNHM = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_AIKEKIGPNHM { static constexpr ::std::uintptr_t rva = 0xEC55FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKEKIGPNHM"; using Fn = Fn_AIKEKIGPNHM; };
    ::System::Boolean AIKEKIGPNHM(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_AIKEKIGPNHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_AIKEKIGPNHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDFKAKEOIOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDFKAKEOIOI { static constexpr ::std::uintptr_t rva = 0xEC56030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFKAKEOIOI"; using Fn = Fn_HDFKAKEOIOI; };
    ::System::Boolean HDFKAKEOIOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HDFKAKEOIOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HDFKAKEOIOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNJCLJMEAJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJCLJMEAJJ { static constexpr ::std::uintptr_t rva = 0xEC56320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJCLJMEAJJ"; using Fn = Fn_HNJCLJMEAJJ; };
    ::System::Void HNJCLJMEAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HNJCLJMEAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_HNJCLJMEAJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC55CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC56A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONPCDIRECTIONDISSOLVE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNPCDirectionDissolve) == 0xA8, "MonoNPCDirectionDissolve size mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, ONJLDCPDKFD) == 0x18, "MonoNPCDirectionDissolve.ONJLDCPDKFD offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, EnableDissolve) == 0x1C, "MonoNPCDirectionDissolve.EnableDissolve offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, m_DissolveSpace) == 0x20, "MonoNPCDirectionDissolve.m_DissolveSpace offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, DissolveInited) == 0x24, "MonoNPCDirectionDissolve.DissolveInited offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, Root_M) == 0x28, "MonoNPCDirectionDissolve.Root_M offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, Root_MCenterAdjustment) == 0x30, "MonoNPCDirectionDissolve.Root_MCenterAdjustment offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, LocalDissolveDirection) == 0x34, "MonoNPCDirectionDissolve.LocalDissolveDirection offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, DissolveTargetPlanet) == 0x40, "MonoNPCDirectionDissolve.DissolveTargetPlanet offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, UpdateAlways) == 0x48, "MonoNPCDirectionDissolve.UpdateAlways offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, PMAFPFMBANE) == 0x50, "MonoNPCDirectionDissolve.PMAFPFMBANE offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, GBMCCNEFHDH) == 0x58, "MonoNPCDirectionDissolve.GBMCCNEFHDH offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, KDBLOEPJABN) == 0x60, "MonoNPCDirectionDissolve.KDBLOEPJABN offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, CHIOGGEOPGH) == 0x68, "MonoNPCDirectionDissolve.CHIOGGEOPGH offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, NJHNNGPOPKB) == 0x70, "MonoNPCDirectionDissolve.NJHNNGPOPKB offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, FGNLPKCCAND) == 0x78, "MonoNPCDirectionDissolve.FGNLPKCCAND offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, KABELIELBKC) == 0x84, "MonoNPCDirectionDissolve.KABELIELBKC offset mismatch");
static_assert(offsetof(MonoNPCDirectionDissolve, BMKHMEDKICK) == 0x90, "MonoNPCDirectionDissolve.BMKHMEDKICK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
