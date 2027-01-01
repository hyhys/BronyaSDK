#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xD663830)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xD666B40)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xD666B50)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD666B60)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD666B70)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD666B80)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xD666B90)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD665100)
#define RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD666BA0)

namespace RPG::Client {
namespace offsets {
struct ActivityHotItemProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64098u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD663830u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xD666B40u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xD666B50u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD666B60u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xD666B70u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xD666B80u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xD666B90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD665100u;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xD666BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotItemProgress_TypeDefinitionIndex = 64098u;
#pragma pack(push, 1)
class ActivityHotItemProgress : public ::Il2CppObject {
public:
    ::System::UInt32 m_Target_k_u_BackingField; // 0x10
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x14
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOMPFHOMMBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD663830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOMPFHOMMBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOMPFHOMMBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xD666B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xD666B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD666B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xD666B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xD666B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::System::UInt32 get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xD666B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD665100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xD666BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTITEMPROGRESS_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotItemProgress) == 0x20, "ActivityHotItemProgress size mismatch");
static_assert(offsetof(ActivityHotItemProgress, m_Target_k_u_BackingField) == 0x10, "ActivityHotItemProgress.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHotItemProgress, m_Progress_k_u_BackingField) == 0x14, "ActivityHotItemProgress.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHotItemProgress, m_ItemID_k_u_BackingField) == 0x18, "ActivityHotItemProgress.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
