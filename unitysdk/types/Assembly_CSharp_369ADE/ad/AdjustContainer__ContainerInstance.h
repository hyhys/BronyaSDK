#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF069510)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF064030)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF063720)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF062730)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HDJHDKLHLAM_OFFSET UNITYSDK_OFFSET(0xF066AE0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_ILHMIIBGBCB_OFFSET UNITYSDK_OFFSET(0xF0652F0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xF064900)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IEBLKLMPKAK_OFFSET UNITYSDK_OFFSET(0xF066820)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CBFPCGALLEP_OFFSET UNITYSDK_OFFSET(0xF0668D0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PPEANEDLNDF_OFFSET UNITYSDK_OFFSET(0xF066930)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF062DC0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IAMBACMHHHJ_OFFSET UNITYSDK_OFFSET(0xF068F10)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JJCMGLAGJHE_OFFSET UNITYSDK_OFFSET(0xF0683A0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JNGOHOONBAK_OFFSET UNITYSDK_OFFSET(0xF069460)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_0_OFFSET UNITYSDK_OFFSET(0xF0695C0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_1_OFFSET UNITYSDK_OFFSET(0xF0695D0)

namespace RPG::Client::Prop {
namespace offsets {
struct AdjustContainer__ContainerInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82834u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContainerRoot = 0x10u;
    static constexpr ::std::size_t kField_ContainerItem = 0x18u;
    static constexpr ::std::size_t kField_ContainerPrefabAssetPath = 0x20u;
    static constexpr ::std::size_t kField_ContainerLength = 0x28u;
    static constexpr ::std::size_t kField_ContainerMoveLength = 0x2Cu;
    static constexpr ::std::size_t kField_AdjustRange = 0x30u;
    static constexpr ::std::size_t kField_ContainerIndexArr = 0x38u;
    static constexpr ::std::size_t kField_SpeedUpDistance = 0x40u;
    static constexpr ::std::size_t kField_SpeedUpRatio = 0x44u;
    static constexpr ::std::size_t kField_OwnerAdjustContainerRef = 0x48u;
    static constexpr ::std::size_t kField_CurStep = 0x50u;
    static constexpr ::std::size_t kField_IsMoveRight = 0x54u;
    static constexpr ::std::size_t kField_CurrentPosIndex = 0x58u;
    static constexpr ::std::size_t kField_m_UnitOffset = 0x5Cu;
    static constexpr ::std::size_t kField_m_OriginPosition = 0x68u;
    static constexpr ::std::size_t kField_m_NextPosition = 0x74u;
    static constexpr ::std::size_t kField_m_CurSpeed = 0x84u;
    static constexpr ::std::size_t kField_m_SpeedUpStep = 0x88u;
    static constexpr ::std::size_t kField_m_MovedDistance = 0x8Cu;
    static constexpr ::std::size_t kField_m_TotalDistance = 0x90u;
    static constexpr ::std::size_t kField_m_MoveFinishCallback = 0x98u;
    static constexpr ::std::size_t kField_m_StreamingItem = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF069510u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF064030u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF063720u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF062730u;
    static constexpr ::std::uintptr_t kRva_HDJHDKLHLAM = 0xF066AE0u;
    static constexpr ::std::uintptr_t kRva_ILHMIIBGBCB = 0xF0652F0u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xF064900u;
    static constexpr ::std::uintptr_t kRva_IEBLKLMPKAK = 0xF066820u;
    static constexpr ::std::uintptr_t kRva_CBFPCGALLEP = 0xF0668D0u;
    static constexpr ::std::uintptr_t kRva_PPEANEDLNDF = 0xF066930u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF062DC0u;
    static constexpr ::std::uintptr_t kRva_IAMBACMHHHJ = 0xF068F10u;
    static constexpr ::std::uintptr_t kRva_JJCMGLAGJHE = 0xF0683A0u;
    static constexpr ::std::uintptr_t kRva_JNGOHOONBAK = 0xF069460u;
    static constexpr ::std::uintptr_t kRva_u_u_ReGenerateNoReUse_b_u_11_0 = 0xF0695C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReGenerateNoReUse_b_u_11_1 = 0xF0695D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdjustContainer__ContainerInstance_TypeDefinitionIndex = 82834u;
#pragma pack(push, 1)
class AdjustContainer__ContainerInstance : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Prop::AdjustContainer__ContainerInstance__u_u_c;
    ::UnityEngine::Transform* ContainerRoot; // 0x10
    ::UnityEngine::GameObject* ContainerItem; // 0x18
    ::System::String* ContainerPrefabAssetPath; // 0x20
    ::System::Single ContainerLength; // 0x28
    ::System::Single ContainerMoveLength; // 0x2C
    ::System::Int32 AdjustRange; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::Int32>* ContainerIndexArr; // 0x38
    ::System::Single SpeedUpDistance; // 0x40
    ::System::Single SpeedUpRatio; // 0x44
    ::RPG::Client::Prop::AdjustContainer* OwnerAdjustContainerRef; // 0x48
    ::System::Single CurStep; // 0x50
    ::System::Boolean IsMoveRight; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 CurrentPosIndex; // 0x58
    ::UnityEngine::Vector3 m_UnitOffset; // 0x5C
    ::UnityEngine::Vector3 m_OriginPosition; // 0x68
    ::std::uint8_t m_NextPosition[0x10]; // 0x74 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single m_CurSpeed; // 0x84
    ::System::Single m_SpeedUpStep; // 0x88
    ::System::Single m_MovedDistance; // 0x8C
    ::System::Single m_TotalDistance; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::Action* m_MoveFinishCallback; // 0x98
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* m_StreamingItem; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF069510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF064030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::RPG::Client::Prop::AdjustContainer*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF063720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::RPG::Client::Prop::AdjustContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::AdjustContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF062730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDJHDKLHLAM = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_HDJHDKLHLAM { static constexpr ::std::uintptr_t rva = 0xF066AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJHDKLHLAM"; using Fn = Fn_HDJHDKLHLAM; };
    ::System::Void HDJHDKLHLAM(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HDJHDKLHLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_HDJHDKLHLAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILHMIIBGBCB = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ILHMIIBGBCB { static constexpr ::std::uintptr_t rva = 0xF0652F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHMIIBGBCB"; using Fn = Fn_ILHMIIBGBCB; };
    ::System::Void ILHMIIBGBCB(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_ILHMIIBGBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_ILHMIIBGBCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xF064900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEBLKLMPKAK = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEBLKLMPKAK { static constexpr ::std::uintptr_t rva = 0xF066820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBLKLMPKAK"; using Fn = Fn_IEBLKLMPKAK; };
    ::System::Boolean IEBLKLMPKAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IEBLKLMPKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IEBLKLMPKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBFPCGALLEP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBFPCGALLEP { static constexpr ::std::uintptr_t rva = 0xF0668D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFPCGALLEP"; using Fn = Fn_CBFPCGALLEP; };
    ::System::Int32 CBFPCGALLEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CBFPCGALLEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_CBFPCGALLEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEANEDLNDF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPEANEDLNDF { static constexpr ::std::uintptr_t rva = 0xF066930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEANEDLNDF"; using Fn = Fn_PPEANEDLNDF; };
    ::System::Int32 PPEANEDLNDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PPEANEDLNDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_PPEANEDLNDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF062DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMBACMHHHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAMBACMHHHJ { static constexpr ::std::uintptr_t rva = 0xF068F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMBACMHHHJ"; using Fn = Fn_IAMBACMHHHJ; };
    ::System::Void IAMBACMHHHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IAMBACMHHHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_IAMBACMHHHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJCMGLAGJHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJCMGLAGJHE { static constexpr ::std::uintptr_t rva = 0xF0683A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCMGLAGJHE"; using Fn = Fn_JJCMGLAGJHE; };
    ::System::Void JJCMGLAGJHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JJCMGLAGJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JJCMGLAGJHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNGOHOONBAK = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_JNGOHOONBAK { static constexpr ::std::uintptr_t rva = 0xF069460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGOHOONBAK"; using Fn = Fn_JNGOHOONBAK; };
    ::System::Void JNGOHOONBAK(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JNGOHOONBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_JNGOHOONBAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ReGenerateNoReUse_b_u_11_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReGenerateNoReUse_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xF0695C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReGenerateNoReUse>b__11_0"; using Fn = Fn_u_u_ReGenerateNoReUse_b_u_11_0; };
    ::System::Void u_u_ReGenerateNoReUse_b_u_11_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ReGenerateNoReUse_b_u_11_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReGenerateNoReUse_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xF0695D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReGenerateNoReUse>b__11_1"; using Fn = Fn_u_u_ReGenerateNoReUse_b_u_11_1; };
    ::System::Void u_u_ReGenerateNoReUse_b_u_11_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERINSTANCE_REGENERATENOREUSE_B_11_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdjustContainer__ContainerInstance) == 0xA8, "AdjustContainer__ContainerInstance size mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerRoot) == 0x10, "AdjustContainer__ContainerInstance.ContainerRoot offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerItem) == 0x18, "AdjustContainer__ContainerInstance.ContainerItem offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerPrefabAssetPath) == 0x20, "AdjustContainer__ContainerInstance.ContainerPrefabAssetPath offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerLength) == 0x28, "AdjustContainer__ContainerInstance.ContainerLength offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerMoveLength) == 0x2C, "AdjustContainer__ContainerInstance.ContainerMoveLength offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, AdjustRange) == 0x30, "AdjustContainer__ContainerInstance.AdjustRange offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, ContainerIndexArr) == 0x38, "AdjustContainer__ContainerInstance.ContainerIndexArr offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, SpeedUpDistance) == 0x40, "AdjustContainer__ContainerInstance.SpeedUpDistance offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, SpeedUpRatio) == 0x44, "AdjustContainer__ContainerInstance.SpeedUpRatio offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, OwnerAdjustContainerRef) == 0x48, "AdjustContainer__ContainerInstance.OwnerAdjustContainerRef offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, CurStep) == 0x50, "AdjustContainer__ContainerInstance.CurStep offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, IsMoveRight) == 0x54, "AdjustContainer__ContainerInstance.IsMoveRight offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, CurrentPosIndex) == 0x58, "AdjustContainer__ContainerInstance.CurrentPosIndex offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_UnitOffset) == 0x5C, "AdjustContainer__ContainerInstance.m_UnitOffset offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_OriginPosition) == 0x68, "AdjustContainer__ContainerInstance.m_OriginPosition offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_NextPosition) == 0x74, "AdjustContainer__ContainerInstance.m_NextPosition offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_CurSpeed) == 0x84, "AdjustContainer__ContainerInstance.m_CurSpeed offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_SpeedUpStep) == 0x88, "AdjustContainer__ContainerInstance.m_SpeedUpStep offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_MovedDistance) == 0x8C, "AdjustContainer__ContainerInstance.m_MovedDistance offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_TotalDistance) == 0x90, "AdjustContainer__ContainerInstance.m_TotalDistance offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_MoveFinishCallback) == 0x98, "AdjustContainer__ContainerInstance.m_MoveFinishCallback offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerInstance, m_StreamingItem) == 0xA0, "AdjustContainer__ContainerInstance.m_StreamingItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
