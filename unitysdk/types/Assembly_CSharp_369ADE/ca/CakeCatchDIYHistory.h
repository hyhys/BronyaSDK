#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bo/BOMHOLBACKF.h"

#define RPG_CLIENT_CAKECATCHDIYHISTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDB72CF0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB74AA0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_SYNCRECORD_OFFSET UNITYSDK_OFFSET(0xDB73120)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_REBUILDINDEXES_OFFSET UNITYSDK_OFFSET(0xDB7ACA0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREALIST_OFFSET UNITYSDK_OFFSET(0xDB77DA0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREABYSLOTID_OFFSET UNITYSDK_OFFSET(0xDB75CD0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMELIST_OFFSET UNITYSDK_OFFSET(0xDB77C70)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMEBYSLOT_OFFSET UNITYSDK_OFFSET(0xDB776F0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMETYPE_OFFSET UNITYSDK_OFFSET(0xDB77600)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_SETCLIMBINGFRAMETYPE_OFFSET UNITYSDK_OFFSET(0xDB74F90)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOSHELF_OFFSET UNITYSDK_OFFSET(0xDB75210)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOSHELF_OFFSET UNITYSDK_OFFSET(0xDB754E0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARSHELFCAKE_OFFSET UNITYSDK_OFFSET(0xDB76DB0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOGROUND_OFFSET UNITYSDK_OFFSET(0xDB75E30)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_WILLSETGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB7BB40)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOGROUND_OFFSET UNITYSDK_OFFSET(0xDB75F70)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_SWITCHGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76520)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76810)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_TRYRESETGROUNDPOSE_OFFSET UNITYSDK_OFFSET(0xDB76EC0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_CLEAREDITMODE_OFFSET UNITYSDK_OFFSET(0xDB769C0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARALL_OFFSET UNITYSDK_OFFSET(0xDB77130)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_GETCOPYPROTODATA_OFFSET UNITYSDK_OFFSET(0xDB730B0)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_CREATEPROTODATA_OFFSET UNITYSDK_OFFSET(0xDB7BC90)
#define RPG_CLIENT_CAKECATCHDIYHISTORY_ISCAKEKNOWPOSE_OFFSET UNITYSDK_OFFSET(0xDB7C890)

namespace RPG::Client {
namespace offsets {
struct CakeCatchDIYHistory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65603u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProtoData = 0x10u;
    static constexpr ::std::size_t kField_m_FreeRangeAreaDict = 0x18u;
    static constexpr ::std::size_t kField_m_ClimbingFrameBySlotDict = 0x20u;
    static constexpr ::std::size_t kField_m_ClimbingFrameType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB72CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB74AA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncRecord = 0xDB73120u;
    static constexpr ::std::uintptr_t kRva_m_RebuildIndexes = 0xDB7ACA0u;
    static constexpr ::std::uintptr_t kRva_GetFreeRangeAreaList = 0xDB77DA0u;
    static constexpr ::std::uintptr_t kRva_GetFreeRangeAreaBySlotId = 0xDB75CD0u;
    static constexpr ::std::uintptr_t kRva_GetClimbingFrameList = 0xDB77C70u;
    static constexpr ::std::uintptr_t kRva_GetClimbingFrameBySlot = 0xDB776F0u;
    static constexpr ::std::uintptr_t kRva_GetClimbingFrameType = 0xDB77600u;
    static constexpr ::std::uintptr_t kRva_SetClimbingFrameType = 0xDB74F90u;
    static constexpr ::std::uintptr_t kRva_WillAddCakeToShelf = 0xDB75210u;
    static constexpr ::std::uintptr_t kRva_TryAddCakeToShelf = 0xDB754E0u;
    static constexpr ::std::uintptr_t kRva_ClearShelfCake = 0xDB76DB0u;
    static constexpr ::std::uintptr_t kRva_WillAddCakeToGround = 0xDB75E30u;
    static constexpr ::std::uintptr_t kRva_WillSetGroundPose = 0xDB7BB40u;
    static constexpr ::std::uintptr_t kRva_TryAddCakeToGround = 0xDB75F70u;
    static constexpr ::std::uintptr_t kRva_SwitchGroundPose = 0xDB76520u;
    static constexpr ::std::uintptr_t kRva_ClearGroundPose = 0xDB76810u;
    static constexpr ::std::uintptr_t kRva_TryResetGroundPose = 0xDB76EC0u;
    static constexpr ::std::uintptr_t kRva_ClearEditMode = 0xDB769C0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xDB77130u;
    static constexpr ::std::uintptr_t kRva_GetCopyProtoData = 0xDB730B0u;
    static constexpr ::std::uintptr_t kRva_CreateProtoData = 0xDB7BC90u;
    static constexpr ::std::uintptr_t kRva_m_IsCakeKnowPose = 0xDB7C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchDIYHistory_TypeDefinitionIndex = 65603u;
#pragma pack(push, 1)
class CakeCatchDIYHistory : public ::Il2CppObject {
public:
    ::BFAKMCIJFCB* m_ProtoData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeCatchFreeRangeAreaData*>* m_FreeRangeAreaDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeCatchClimbingFrameData*>* m_ClimbingFrameBySlotDict; // 0x20
    ::BOMHOLBACKF m_ClimbingFrameType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB72CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB74AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncRecord = ::System::Void (*)(void*, ::BFAKMCIJFCB*, const ::MethodInfo*);
    struct Hook_SyncRecord { static constexpr ::std::uintptr_t rva = 0xDB73120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecord"; using Fn = Fn_SyncRecord; };
    ::System::Void SyncRecord(::BFAKMCIJFCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_SYNCRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFAKMCIJFCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_SYNCRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildIndexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildIndexes { static constexpr ::std::uintptr_t rva = 0xDB7ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildIndexes"; using Fn = Fn_m_RebuildIndexes; };
    ::System::Void m_RebuildIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_REBUILDINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_REBUILDINDEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFreeRangeAreaList = ::Il2CppList<::RPG::Client::CakeCatchFreeRangeAreaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFreeRangeAreaList { static constexpr ::std::uintptr_t rva = 0xDB77DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFreeRangeAreaList"; using Fn = Fn_GetFreeRangeAreaList; };
    ::Il2CppList<::RPG::Client::CakeCatchFreeRangeAreaData*>* GetFreeRangeAreaList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeCatchFreeRangeAreaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFreeRangeAreaBySlotId = ::RPG::Client::CakeCatchFreeRangeAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFreeRangeAreaBySlotId { static constexpr ::std::uintptr_t rva = 0xDB75CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFreeRangeAreaBySlotId"; using Fn = Fn_GetFreeRangeAreaBySlotId; };
    ::RPG::Client::CakeCatchFreeRangeAreaData* GetFreeRangeAreaBySlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREABYSLOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchFreeRangeAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETFREERANGEAREABYSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClimbingFrameList = ::Il2CppList<::RPG::Client::CakeCatchClimbingFrameData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClimbingFrameList { static constexpr ::std::uintptr_t rva = 0xDB77C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClimbingFrameList"; using Fn = Fn_GetClimbingFrameList; };
    ::Il2CppList<::RPG::Client::CakeCatchClimbingFrameData*>* GetClimbingFrameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeCatchClimbingFrameData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClimbingFrameBySlot = ::RPG::Client::CakeCatchClimbingFrameData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetClimbingFrameBySlot { static constexpr ::std::uintptr_t rva = 0xDB776F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClimbingFrameBySlot"; using Fn = Fn_GetClimbingFrameBySlot; };
    ::RPG::Client::CakeCatchClimbingFrameData* GetClimbingFrameBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMEBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchClimbingFrameData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMEBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClimbingFrameType = ::BOMHOLBACKF (*)(void*, const ::MethodInfo*);
    struct Hook_GetClimbingFrameType { static constexpr ::std::uintptr_t rva = 0xDB77600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClimbingFrameType"; using Fn = Fn_GetClimbingFrameType; };
    ::BOMHOLBACKF GetClimbingFrameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BOMHOLBACKF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETCLIMBINGFRAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetClimbingFrameType = ::System::Void (*)(void*, ::BOMHOLBACKF, const ::MethodInfo*);
    struct Hook_SetClimbingFrameType { static constexpr ::std::uintptr_t rva = 0xDB74F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClimbingFrameType"; using Fn = Fn_SetClimbingFrameType; };
    ::System::Void SetClimbingFrameType(::BOMHOLBACKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_SETCLIMBINGFRAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMHOLBACKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_SETCLIMBINGFRAMETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WillAddCakeToShelf = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WillAddCakeToShelf { static constexpr ::std::uintptr_t rva = 0xDB75210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillAddCakeToShelf"; using Fn = Fn_WillAddCakeToShelf; };
    ::System::Boolean WillAddCakeToShelf(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOSHELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOSHELF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddCakeToShelf = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddCakeToShelf { static constexpr ::std::uintptr_t rva = 0xDB754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCakeToShelf"; using Fn = Fn_TryAddCakeToShelf; };
    ::System::Boolean TryAddCakeToShelf(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOSHELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOSHELF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearShelfCake = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearShelfCake { static constexpr ::std::uintptr_t rva = 0xDB76DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearShelfCake"; using Fn = Fn_ClearShelfCake; };
    ::System::Void ClearShelfCake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARSHELFCAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARSHELFCAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WillAddCakeToGround = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WillAddCakeToGround { static constexpr ::std::uintptr_t rva = 0xDB75E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillAddCakeToGround"; using Fn = Fn_WillAddCakeToGround; };
    ::System::Boolean WillAddCakeToGround(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_WILLADDCAKETOGROUND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WillSetGroundPose = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_WillSetGroundPose { static constexpr ::std::uintptr_t rva = 0xDB7BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillSetGroundPose"; using Fn = Fn_WillSetGroundPose; };
    ::System::Boolean WillSetGroundPose(::System::UInt32 a1, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_WILLSETGROUNDPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_WILLSETGROUNDPOSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddCakeToGround = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddCakeToGround { static constexpr ::std::uintptr_t rva = 0xDB75F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCakeToGround"; using Fn = Fn_TryAddCakeToGround; };
    ::System::Boolean TryAddCakeToGround(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_TRYADDCAKETOGROUND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SwitchGroundPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchGroundPose"; using Fn = Fn_SwitchGroundPose; };
    ::System::Void SwitchGroundPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_SWITCHGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_SWITCHGROUNDPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearGroundPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGroundPose"; using Fn = Fn_ClearGroundPose; };
    ::System::Void ClearGroundPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARGROUNDPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryResetGroundPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryResetGroundPose { static constexpr ::std::uintptr_t rva = 0xDB76EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResetGroundPose"; using Fn = Fn_TryResetGroundPose; };
    ::System::Void TryResetGroundPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_TRYRESETGROUNDPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_TRYRESETGROUNDPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEditMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEditMode { static constexpr ::std::uintptr_t rva = 0xDB769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEditMode"; using Fn = Fn_ClearEditMode; };
    ::System::Void ClearEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CLEAREDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CLEAREDITMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xDB77130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCopyProtoData = ::BFAKMCIJFCB* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCopyProtoData { static constexpr ::std::uintptr_t rva = 0xDB730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopyProtoData"; using Fn = Fn_GetCopyProtoData; };
    ::BFAKMCIJFCB* GetCopyProtoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_GETCOPYPROTODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFAKMCIJFCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_GETCOPYPROTODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateProtoData = ::BFAKMCIJFCB* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateProtoData { static constexpr ::std::uintptr_t rva = 0xDB7BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateProtoData"; using Fn = Fn_CreateProtoData; };
    ::BFAKMCIJFCB* CreateProtoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_CREATEPROTODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFAKMCIJFCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_CREATEPROTODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCakeKnowPose = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_m_IsCakeKnowPose { static constexpr ::std::uintptr_t rva = 0xDB7C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCakeKnowPose"; using Fn = Fn_m_IsCakeKnowPose; };
    ::System::Boolean m_IsCakeKnowPose(::System::UInt32 a1, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHDIYHISTORY_ISCAKEKNOWPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHDIYHISTORY_ISCAKEKNOWPOSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchDIYHistory) == 0x30, "CakeCatchDIYHistory size mismatch");
static_assert(offsetof(CakeCatchDIYHistory, m_ProtoData) == 0x10, "CakeCatchDIYHistory.m_ProtoData offset mismatch");
static_assert(offsetof(CakeCatchDIYHistory, m_FreeRangeAreaDict) == 0x18, "CakeCatchDIYHistory.m_FreeRangeAreaDict offset mismatch");
static_assert(offsetof(CakeCatchDIYHistory, m_ClimbingFrameBySlotDict) == 0x20, "CakeCatchDIYHistory.m_ClimbingFrameBySlotDict offset mismatch");
static_assert(offsetof(CakeCatchDIYHistory, m_ClimbingFrameType) == 0x28, "CakeCatchDIYHistory.m_ClimbingFrameType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
