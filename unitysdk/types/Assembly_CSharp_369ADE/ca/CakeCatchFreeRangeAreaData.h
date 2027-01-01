#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB7BA50)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xDB7BAB0)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB7AC50)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SETPOSE_OFFSET UNITYSDK_OFFSET(0xDB7BC40)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xDB7C9D0)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xDB7C9E0)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_POSE_OFFSET UNITYSDK_OFFSET(0xDB7C9F0)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_POSE_OFFSET UNITYSDK_OFFSET(0xDB7CA00)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_CAKEIDLIST_OFFSET UNITYSDK_OFFSET(0xDB7CA10)
#define RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_CAKEIDLIST_OFFSET UNITYSDK_OFFSET(0xDB7CA20)

namespace RPG::Client {
namespace offsets {
struct CakeCatchFreeRangeAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65601u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CakeIdList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Pose_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB7BA50u;
    static constexpr ::std::uintptr_t kRva_SyncFromProto = 0xDB7BAB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB7AC50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetPose = 0xDB7BC40u;
    static constexpr ::std::uintptr_t kRva_get_SlotId = 0xDB7C9D0u;
    static constexpr ::std::uintptr_t kRva_set_SlotId = 0xDB7C9E0u;
    static constexpr ::std::uintptr_t kRva_get_Pose = 0xDB7C9F0u;
    static constexpr ::std::uintptr_t kRva_set_Pose = 0xDB7CA00u;
    static constexpr ::std::uintptr_t kRva_get_CakeIdList = 0xDB7CA10u;
    static constexpr ::std::uintptr_t kRva_set_CakeIdList = 0xDB7CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchFreeRangeAreaData_TypeDefinitionIndex = 65601u;
#pragma pack(push, 1)
class CakeCatchFreeRangeAreaData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_CakeIdList_k_u_BackingField; // 0x10
    ::System::UInt32 m_SlotId_k_u_BackingField; // 0x18
    ::System::UInt32 m_Pose_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB7BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFromProto = ::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*);
    struct Hook_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xDB7BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFromProto"; using Fn = Fn_SyncFromProto; };
    ::System::Void SyncFromProto(::IIONNFELFEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB7AC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetPose = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*);
    struct Hook_SetPose { static constexpr ::std::uintptr_t rva = 0xDB7BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPose"; using Fn = Fn_SetPose; };
    ::System::Void SetPose(::RPG::Client::TrainCakeCatchExhibitController__CatGroundType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SETPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatGroundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SETPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotId { static constexpr ::std::uintptr_t rva = 0xDB7C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotId"; using Fn = Fn_get_SlotId; };
    ::System::UInt32 get_SlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotId { static constexpr ::std::uintptr_t rva = 0xDB7C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotId"; using Fn = Fn_set_SlotId; };
    ::System::Void set_SlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pose = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pose { static constexpr ::std::uintptr_t rva = 0xDB7C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pose"; using Fn = Fn_get_Pose; };
    ::System::UInt32 get_Pose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_POSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_POSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Pose { static constexpr ::std::uintptr_t rva = 0xDB7CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pose"; using Fn = Fn_set_Pose; };
    ::System::Void set_Pose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_POSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_POSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CakeIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CakeIdList { static constexpr ::std::uintptr_t rva = 0xDB7CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeIdList"; using Fn = Fn_get_CakeIdList; };
    ::Il2CppList<::System::UInt32>* get_CakeIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_CAKEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_GET_CAKEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CakeIdList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CakeIdList { static constexpr ::std::uintptr_t rva = 0xDB7CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CakeIdList"; using Fn = Fn_set_CakeIdList; };
    ::System::Void set_CakeIdList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_CAKEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHFREERANGEAREADATA_SET_CAKEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchFreeRangeAreaData) == 0x20, "CakeCatchFreeRangeAreaData size mismatch");
static_assert(offsetof(CakeCatchFreeRangeAreaData, m_CakeIdList_k_u_BackingField) == 0x10, "CakeCatchFreeRangeAreaData.m_CakeIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchFreeRangeAreaData, m_SlotId_k_u_BackingField) == 0x18, "CakeCatchFreeRangeAreaData.m_SlotId_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchFreeRangeAreaData, m_Pose_k_u_BackingField) == 0x1C, "CakeCatchFreeRangeAreaData.m_Pose_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
