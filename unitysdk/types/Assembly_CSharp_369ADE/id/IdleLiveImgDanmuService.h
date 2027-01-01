#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6BB990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_GETIMAGEDANMU_OFFSET UNITYSDK_OFFSET(0xD6BBE60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6BC0C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARCREATEDTRIGGERS_OFFSET UNITYSDK_OFFSET(0xD6BC260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_INITUNLOCKIDMAPPING_OFFSET UNITYSDK_OFFSET(0xD6BBB10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONUNLOCKIDUPDATED_OFFSET UNITYSDK_OFFSET(0xD6BC4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ADDIMAGEDANMU_OFFSET UNITYSDK_OFFSET(0xD6BC6B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONSETDANMUENABLE_OFFSET UNITYSDK_OFFSET(0xD6BC960)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARENDEDIMAGEDANMUS_OFFSET UNITYSDK_OFFSET(0xD6BBF60)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveImgDanmuService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78921u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreatedTriggers = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockIdToImgDanmuIds = 0x18u;
    static constexpr ::std::size_t kField_m_ActiveImageDanmus = 0x20u;
    static constexpr ::std::size_t kField_m_IsEnable = 0x28u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6BB990u;
    static constexpr ::std::uintptr_t kRva_GetImageDanmu = 0xD6BBE60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6BC0C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_ClearCreatedTriggers = 0xD6BC260u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockIdMapping = 0xD6BBB10u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockIdUpdated = 0xD6BC4E0u;
    static constexpr ::std::uintptr_t kRva_m_AddImageDanmu = 0xD6BC6B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetDanmuEnable = 0xD6BC960u;
    static constexpr ::std::uintptr_t kRva_m_ClearEndedImageDanmus = 0xD6BBF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveImgDanmuService_TypeDefinitionIndex = 78921u;
#pragma pack(push, 1)
class IdleLiveImgDanmuService : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::PBHBHNNFDCM*>* m_CreatedTriggers; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_UnlockIdToImgDanmuIds; // 0x18
    ::Il2CppList<::NLPDPEMHNOA*>* m_ActiveImageDanmus; // 0x20
    ::System::Boolean m_IsEnable; // 0x28
    ::System::Boolean m_IsDisposed; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6BB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetImageDanmu = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImageDanmu { static constexpr ::std::uintptr_t rva = 0xD6BBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImageDanmu"; using Fn = Fn_GetImageDanmu; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* GetImageDanmu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_GETIMAGEDANMU_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_GETIMAGEDANMU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6BC0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_ClearCreatedTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCreatedTriggers { static constexpr ::std::uintptr_t rva = 0xD6BC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCreatedTriggers"; using Fn = Fn_m_ClearCreatedTriggers; };
    ::System::Void m_ClearCreatedTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARCREATEDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARCREATEDTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnlockIdMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockIdMapping { static constexpr ::std::uintptr_t rva = 0xD6BBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockIdMapping"; using Fn = Fn_m_InitUnlockIdMapping; };
    ::System::Void m_InitUnlockIdMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_INITUNLOCKIDMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_INITUNLOCKIDMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUnlockIdUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockIdUpdated { static constexpr ::std::uintptr_t rva = 0xD6BC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockIdUpdated"; using Fn = Fn_m_OnUnlockIdUpdated; };
    ::System::Void m_OnUnlockIdUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONUNLOCKIDUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONUNLOCKIDUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddImageDanmu = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddImageDanmu { static constexpr ::std::uintptr_t rva = 0xD6BC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddImageDanmu"; using Fn = Fn_m_AddImageDanmu; };
    ::System::Void m_AddImageDanmu(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ADDIMAGEDANMU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ADDIMAGEDANMU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetDanmuEnable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetDanmuEnable { static constexpr ::std::uintptr_t rva = 0xD6BC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetDanmuEnable"; using Fn = Fn_m_OnSetDanmuEnable; };
    ::System::Void m_OnSetDanmuEnable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONSETDANMUENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_ONSETDANMUENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearEndedImageDanmus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearEndedImageDanmus { static constexpr ::std::uintptr_t rva = 0xD6BBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearEndedImageDanmus"; using Fn = Fn_m_ClearEndedImageDanmus; };
    ::System::Void m_ClearEndedImageDanmus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARENDEDIMAGEDANMUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_CLEARENDEDIMAGEDANMUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveImgDanmuService) == 0x30, "IdleLiveImgDanmuService size mismatch");
static_assert(offsetof(IdleLiveImgDanmuService, m_CreatedTriggers) == 0x10, "IdleLiveImgDanmuService.m_CreatedTriggers offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService, m_UnlockIdToImgDanmuIds) == 0x18, "IdleLiveImgDanmuService.m_UnlockIdToImgDanmuIds offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService, m_ActiveImageDanmus) == 0x20, "IdleLiveImgDanmuService.m_ActiveImageDanmus offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService, m_IsEnable) == 0x28, "IdleLiveImgDanmuService.m_IsEnable offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService, m_IsDisposed) == 0x29, "IdleLiveImgDanmuService.m_IsDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
