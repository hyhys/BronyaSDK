#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB7AB10)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xDB7AB20)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB7AB80)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SETCAKEID_OFFSET UNITYSDK_OFFSET(0xDB7ABC0)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_CAKEID_OFFSET UNITYSDK_OFFSET(0xDB7AC10)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_CAKEID_OFFSET UNITYSDK_OFFSET(0xDB7AC20)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xDB7AC30)
#define RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_SLOT_OFFSET UNITYSDK_OFFSET(0xDB7AC40)

namespace RPG::Client {
namespace offsets {
struct CakeCatchClimbingFrameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65602u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CakeId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB7AB10u;
    static constexpr ::std::uintptr_t kRva_SyncFromProto = 0xDB7AB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB7AB80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetCakeId = 0xDB7ABC0u;
    static constexpr ::std::uintptr_t kRva_get_CakeId = 0xDB7AC10u;
    static constexpr ::std::uintptr_t kRva_set_CakeId = 0xDB7AC20u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0xDB7AC30u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0xDB7AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchClimbingFrameData_TypeDefinitionIndex = 65602u;
#pragma pack(push, 1)
class CakeCatchClimbingFrameData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CakeId_k_u_BackingField; // 0x10
    ::System::UInt32 m_Slot_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB7AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFromProto = ::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*);
    struct Hook_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xDB7AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFromProto"; using Fn = Fn_SyncFromProto; };
    ::System::Void SyncFromProto(::HJACHMJFEAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJACHMJFEAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB7AB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetCakeId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCakeId { static constexpr ::std::uintptr_t rva = 0xDB7ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCakeId"; using Fn = Fn_SetCakeId; };
    ::System::Void SetCakeId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SETCAKEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SETCAKEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CakeId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CakeId { static constexpr ::std::uintptr_t rva = 0xDB7AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeId"; using Fn = Fn_get_CakeId; };
    ::System::UInt32 get_CakeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_CAKEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_CAKEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CakeId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CakeId { static constexpr ::std::uintptr_t rva = 0xDB7AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CakeId"; using Fn = Fn_set_CakeId; };
    ::System::Void set_CakeId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_CAKEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_CAKEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Slot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0xDB7AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::UInt32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0xDB7AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCLIMBINGFRAMEDATA_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchClimbingFrameData) == 0x18, "CakeCatchClimbingFrameData size mismatch");
static_assert(offsetof(CakeCatchClimbingFrameData, m_CakeId_k_u_BackingField) == 0x10, "CakeCatchClimbingFrameData.m_CakeId_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchClimbingFrameData, m_Slot_k_u_BackingField) == 0x14, "CakeCatchClimbingFrameData.m_Slot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
