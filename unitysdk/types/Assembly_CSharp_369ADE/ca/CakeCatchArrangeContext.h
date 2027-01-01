#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB72B50)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xDB72DD0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB74830)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETCAKECATCHSHELF_OFFSET UNITYSDK_OFFSET(0xDB74EE0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOSHELF_OFFSET UNITYSDK_OFFSET(0xDB750C0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOGROUND_OFFSET UNITYSDK_OFFSET(0xDB75A00)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SWITCHGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76490)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76780)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEAREDITMODE_OFFSET UNITYSDK_OFFSET(0xDB768F0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSHELFCAKE_OFFSET UNITYSDK_OFFSET(0xDB76CC0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYRESETGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76E40)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARALL_OFFSET UNITYSDK_OFFSET(0xDB770B0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETSHELFCAKESELECTED_OFFSET UNITYSDK_OFFSET(0xDB77220)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETGROUNDCAKESELECTED_OFFSET UNITYSDK_OFFSET(0xDB77290)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSELECTEDCAT_OFFSET UNITYSDK_OFFSET(0xDB77300)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETGROUNDAREAPOSE_OFFSET UNITYSDK_OFFSET(0xDB77360)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETFREERANGEAREASINGLECAKEID_OFFSET UNITYSDK_OFFSET(0xDB77440)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISSHELFUSING_OFFSET UNITYSDK_OFFSET(0xDB77570)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xDB76C70)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERASIDE_OFFSET UNITYSDK_OFFSET(0xDB77640)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEGROUNDCAMERA_OFFSET UNITYSDK_OFFSET(0xDB77690)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMETYPE_OFFSET UNITYSDK_OFFSET(0xDB74FE0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMECAT_OFFSET UNITYSDK_OFFSET(0xDB75700)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDTYPE_OFFSET UNITYSDK_OFFSET(0xDB762A0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDCAT_OFFSET UNITYSDK_OFFSET(0xDB73BE0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_INITIALIZEARRANGESTATUS_OFFSET UNITYSDK_OFFSET(0xDB73170)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_UPDATEARRANGESTATUS_OFFSET UNITYSDK_OFFSET(0xDB735C0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISCAKEKNOWPOSE_OFFSET UNITYSDK_OFFSET(0xDB75D60)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_LOADCAMERA_OFFSET UNITYSDK_OFFSET(0xDB74380)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETPLAYERVISIBLE_OFFSET UNITYSDK_OFFSET(0xDB74590)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETARRANGESTATUS_OFFSET UNITYSDK_OFFSET(0xDB78010)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETTOTALUSEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDB752F0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_GET_ARRANGEHISTORY_OFFSET UNITYSDK_OFFSET(0xDB783D0)
#define RPG_CLIENT_CAKECATCHARRANGECONTEXT_SET_ARRANGEHISTORY_OFFSET UNITYSDK_OFFSET(0xDB783E0)

namespace RPG::Client {
namespace offsets {
struct CakeCatchArrangeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65600u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraPrefab = 0x10u;
    static constexpr ::std::size_t kField_m_ExhibitController = 0x18u;
    static constexpr ::std::size_t kField_m_ArrangeStatusDict = 0x20u;
    static constexpr ::std::size_t kField_m_CameraManager = 0x28u;
    static constexpr ::std::size_t kField_m_ArrangeHistory_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CameraRoot = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB72B50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB72DD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB74830u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetCakeCatchShelf = 0xDB74EE0u;
    static constexpr ::std::uintptr_t kRva_TryAddCakeToShelf = 0xDB750C0u;
    static constexpr ::std::uintptr_t kRva_TryAddCakeToGround = 0xDB75A00u;
    static constexpr ::std::uintptr_t kRva_SwitchGroundPose = 0xDB76490u;
    static constexpr ::std::uintptr_t kRva_ClearGroundPose = 0xDB76780u;
    static constexpr ::std::uintptr_t kRva_ClearEditMode = 0xDB768F0u;
    static constexpr ::std::uintptr_t kRva_ClearShelfCake = 0xDB76CC0u;
    static constexpr ::std::uintptr_t kRva_TryResetGroundPose = 0xDB76E40u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xDB770B0u;
    static constexpr ::std::uintptr_t kRva_SetShelfCakeSelected = 0xDB77220u;
    static constexpr ::std::uintptr_t kRva_SetGroundCakeSelected = 0xDB77290u;
    static constexpr ::std::uintptr_t kRva_ClearSelectedCat = 0xDB77300u;
    static constexpr ::std::uintptr_t kRva_GetGroundAreaPose = 0xDB77360u;
    static constexpr ::std::uintptr_t kRva_GetFreeRangeAreaSingleCakeId = 0xDB77440u;
    static constexpr ::std::uintptr_t kRva_IsShelfUsing = 0xDB77570u;
    static constexpr ::std::uintptr_t kRva_ActiveEntranceCamera = 0xDB76C70u;
    static constexpr ::std::uintptr_t kRva_ActiveEntranceCameraSide = 0xDB77640u;
    static constexpr ::std::uintptr_t kRva_ActiveGroundCamera = 0xDB77690u;
    static constexpr ::std::uintptr_t kRva_m_SyncFrameType = 0xDB74FE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncFrameCat = 0xDB75700u;
    static constexpr ::std::uintptr_t kRva_m_SyncGroundType = 0xDB762A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGroundCat = 0xDB73BE0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeArrangeStatus = 0xDB73170u;
    static constexpr ::std::uintptr_t kRva_m_UpdateArrangeStatus = 0xDB735C0u;
    static constexpr ::std::uintptr_t kRva_m_IsCakeKnowPose = 0xDB75D60u;
    static constexpr ::std::uintptr_t kRva_m_LoadCamera = 0xDB74380u;
    static constexpr ::std::uintptr_t kRva_m_SetPlayerVisible = 0xDB74590u;
    static constexpr ::std::uintptr_t kRva_GetArrangeStatus = 0xDB78010u;
    static constexpr ::std::uintptr_t kRva_GetTotalUsedCount = 0xDB752F0u;
    static constexpr ::std::uintptr_t kRva_get_ArrangeHistory = 0xDB783D0u;
    static constexpr ::std::uintptr_t kRva_set_ArrangeHistory = 0xDB783E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchArrangeContext_TypeDefinitionIndex = 65600u;
#pragma pack(push, 1)
class CakeCatchArrangeContext : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_CameraPrefab; // 0x10
    ::RPG::Client::TrainCakeCatchExhibitController* m_ExhibitController; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeCatchArrangeStatus*>* m_ArrangeStatusDict; // 0x20
    ::RPG::Client::CakeCatchArrangeCameraManager* m_CameraManager; // 0x28
    ::RPG::Client::CakeCatchDIYHistory* m_ArrangeHistory_k_u_BackingField; // 0x30
    ::UnityEngine::Transform* m_CameraRoot; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB72B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB72DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB74830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetCakeCatchShelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCakeCatchShelf { static constexpr ::std::uintptr_t rva = 0xDB74EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCakeCatchShelf"; using Fn = Fn_SetCakeCatchShelf; };
    ::System::Void SetCakeCatchShelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETCAKECATCHSHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETCAKECATCHSHELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddCakeToShelf = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddCakeToShelf { static constexpr ::std::uintptr_t rva = 0xDB750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCakeToShelf"; using Fn = Fn_TryAddCakeToShelf; };
    ::System::Void TryAddCakeToShelf(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOSHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOSHELF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddCakeToGround = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddCakeToGround { static constexpr ::std::uintptr_t rva = 0xDB75A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCakeToGround"; using Fn = Fn_TryAddCakeToGround; };
    ::System::Void TryAddCakeToGround(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYADDCAKETOGROUND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SwitchGroundPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchGroundPose"; using Fn = Fn_SwitchGroundPose; };
    ::System::Void SwitchGroundPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SWITCHGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SWITCHGROUNDPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearGroundPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGroundPose"; using Fn = Fn_ClearGroundPose; };
    ::System::Void ClearGroundPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARGROUNDPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEditMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearEditMode { static constexpr ::std::uintptr_t rva = 0xDB768F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEditMode"; using Fn = Fn_ClearEditMode; };
    ::System::Void ClearEditMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEAREDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEAREDITMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearShelfCake = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearShelfCake { static constexpr ::std::uintptr_t rva = 0xDB76CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearShelfCake"; using Fn = Fn_ClearShelfCake; };
    ::System::Void ClearShelfCake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSHELFCAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSHELFCAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryResetGroundPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryResetGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResetGroundPose"; using Fn = Fn_TryResetGroundPose; };
    ::System::Void TryResetGroundPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYRESETGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_TRYRESETGROUNDPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xDB770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShelfCakeSelected = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetShelfCakeSelected { static constexpr ::std::uintptr_t rva = 0xDB77220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShelfCakeSelected"; using Fn = Fn_SetShelfCakeSelected; };
    ::System::Void SetShelfCakeSelected(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETSHELFCAKESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETSHELFCAKESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGroundCakeSelected = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGroundCakeSelected { static constexpr ::std::uintptr_t rva = 0xDB77290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroundCakeSelected"; using Fn = Fn_SetGroundCakeSelected; };
    ::System::Void SetGroundCakeSelected(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETGROUNDCAKESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETGROUNDCAKESELECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearSelectedCat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelectedCat { static constexpr ::std::uintptr_t rva = 0xDB77300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelectedCat"; using Fn = Fn_ClearSelectedCat; };
    ::System::Void ClearSelectedCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSELECTEDCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_CLEARSELECTEDCAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroundAreaPose = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroundAreaPose { static constexpr ::std::uintptr_t rva = 0xDB77360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroundAreaPose"; using Fn = Fn_GetGroundAreaPose; };
    ::System::UInt32 GetGroundAreaPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETGROUNDAREAPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETGROUNDAREAPOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFreeRangeAreaSingleCakeId = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFreeRangeAreaSingleCakeId { static constexpr ::std::uintptr_t rva = 0xDB77440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFreeRangeAreaSingleCakeId"; using Fn = Fn_GetFreeRangeAreaSingleCakeId; };
    ::System::UInt32 GetFreeRangeAreaSingleCakeId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETFREERANGEAREASINGLECAKEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETFREERANGEAREASINGLECAKEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShelfUsing = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsShelfUsing { static constexpr ::std::uintptr_t rva = 0xDB77570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShelfUsing"; using Fn = Fn_IsShelfUsing; };
    ::System::Boolean IsShelfUsing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISSHELFUSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISSHELFUSING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveEntranceCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveEntranceCamera { static constexpr ::std::uintptr_t rva = 0xDB76C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEntranceCamera"; using Fn = Fn_ActiveEntranceCamera; };
    ::System::Void ActiveEntranceCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveEntranceCameraSide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveEntranceCameraSide { static constexpr ::std::uintptr_t rva = 0xDB77640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEntranceCameraSide"; using Fn = Fn_ActiveEntranceCameraSide; };
    ::System::Void ActiveEntranceCameraSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERASIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEENTRANCECAMERASIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveGroundCamera = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActiveGroundCamera { static constexpr ::std::uintptr_t rva = 0xDB77690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveGroundCamera"; using Fn = Fn_ActiveGroundCamera; };
    ::System::Void ActiveGroundCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEGROUNDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_ACTIVEGROUNDCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFrameType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncFrameType { static constexpr ::std::uintptr_t rva = 0xDB74FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFrameType"; using Fn = Fn_m_SyncFrameType; };
    ::System::Void m_SyncFrameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncFrameCat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncFrameCat { static constexpr ::std::uintptr_t rva = 0xDB75700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFrameCat"; using Fn = Fn_m_SyncFrameCat; };
    ::System::Void m_SyncFrameCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMECAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCFRAMECAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncGroundType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncGroundType { static constexpr ::std::uintptr_t rva = 0xDB762A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGroundType"; using Fn = Fn_m_SyncGroundType; };
    ::System::Void m_SyncGroundType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncGroundCat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncGroundCat { static constexpr ::std::uintptr_t rva = 0xDB73BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGroundCat"; using Fn = Fn_m_SyncGroundCat; };
    ::System::Void m_SyncGroundCat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SYNCGROUNDCAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeArrangeStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeArrangeStatus { static constexpr ::std::uintptr_t rva = 0xDB73170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeArrangeStatus"; using Fn = Fn_m_InitializeArrangeStatus; };
    ::System::Void m_InitializeArrangeStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_INITIALIZEARRANGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_INITIALIZEARRANGESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateArrangeStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateArrangeStatus { static constexpr ::std::uintptr_t rva = 0xDB735C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateArrangeStatus"; using Fn = Fn_m_UpdateArrangeStatus; };
    ::System::Void m_UpdateArrangeStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_UPDATEARRANGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_UPDATEARRANGESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCakeKnowPose = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_m_IsCakeKnowPose { static constexpr ::std::uintptr_t rva = 0xDB75D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCakeKnowPose"; using Fn = Fn_m_IsCakeKnowPose; };
    ::System::Boolean m_IsCakeKnowPose(::System::UInt32 a1, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISCAKEKNOWPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_ISCAKEKNOWPOSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadCamera { static constexpr ::std::uintptr_t rva = 0xDB74380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCamera"; using Fn = Fn_m_LoadCamera; };
    ::System::Void m_LoadCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_LOADCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_LOADCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPlayerVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPlayerVisible { static constexpr ::std::uintptr_t rva = 0xDB74590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPlayerVisible"; using Fn = Fn_m_SetPlayerVisible; };
    ::System::Void m_SetPlayerVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETPLAYERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SETPLAYERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArrangeStatus = ::RPG::Client::CakeCatchArrangeStatus* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetArrangeStatus { static constexpr ::std::uintptr_t rva = 0xDB78010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrangeStatus"; using Fn = Fn_GetArrangeStatus; };
    ::RPG::Client::CakeCatchArrangeStatus* GetArrangeStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETARRANGESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchArrangeStatus* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETARRANGESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalUsedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalUsedCount { static constexpr ::std::uintptr_t rva = 0xDB752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalUsedCount"; using Fn = Fn_GetTotalUsedCount; };
    ::System::UInt32 GetTotalUsedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETTOTALUSEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_GETTOTALUSEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrangeHistory = ::RPG::Client::CakeCatchDIYHistory* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangeHistory { static constexpr ::std::uintptr_t rva = 0xDB783D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangeHistory"; using Fn = Fn_get_ArrangeHistory; };
    ::RPG::Client::CakeCatchDIYHistory* get_ArrangeHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_GET_ARRANGEHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchDIYHistory* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_GET_ARRANGEHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangeHistory = ::System::Void (*)(void*, ::RPG::Client::CakeCatchDIYHistory*, const ::MethodInfo*);
    struct Hook_set_ArrangeHistory { static constexpr ::std::uintptr_t rva = 0xDB783E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangeHistory"; using Fn = Fn_set_ArrangeHistory; };
    ::System::Void set_ArrangeHistory(::RPG::Client::CakeCatchDIYHistory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGECONTEXT_SET_ARRANGEHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeCatchDIYHistory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGECONTEXT_SET_ARRANGEHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchArrangeContext) == 0x40, "CakeCatchArrangeContext size mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_CameraPrefab) == 0x10, "CakeCatchArrangeContext.m_CameraPrefab offset mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_ExhibitController) == 0x18, "CakeCatchArrangeContext.m_ExhibitController offset mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_ArrangeStatusDict) == 0x20, "CakeCatchArrangeContext.m_ArrangeStatusDict offset mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_CameraManager) == 0x28, "CakeCatchArrangeContext.m_CameraManager offset mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_ArrangeHistory_k_u_BackingField) == 0x30, "CakeCatchArrangeContext.m_ArrangeHistory_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchArrangeContext, m_CameraRoot) == 0x38, "CakeCatchArrangeContext.m_CameraRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
