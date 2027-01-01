#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxingClubLevelInstance.h"

#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB60CB0)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEREQ_OFFSET UNITYSDK_OFFSET(0xDB60CC0)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEOPTIONALBUFFREQ_OFFSET UNITYSDK_OFFSET(0xDB60D80)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SYNCRESONANCE_OFFSET UNITYSDK_OFFSET(0xDB60E40)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET UNITYSDK_OFFSET(0xDB60E90)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_STARTBOXINGCLUBRESONANCE_OFFSET UNITYSDK_OFFSET(0xDB61570)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GETOPTIONALBUFFID_OFFSET UNITYSDK_OFFSET(0xDB619B0)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDB61C10)
#define RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDB61D70)

namespace RPG::Client {
namespace offsets {
struct BoxingClubResonanceLevelInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65576u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB60CB0u;
    static constexpr ::std::uintptr_t kRva_SendChooseBoxingClubResonanceReq = 0xDB60CC0u;
    static constexpr ::std::uintptr_t kRva_SendChooseBoxingClubResonanceOptionalBuffReq = 0xDB60D80u;
    static constexpr ::std::uintptr_t kRva_SyncResonance = 0xDB60E40u;
    static constexpr ::std::uintptr_t kRva_TryShowNextRoundInfoPage = 0xDB60E90u;
    static constexpr int kSlot_TryShowNextRoundInfoPage = 8;
    static constexpr ::std::uintptr_t kRva_StartBoxingClubResonance = 0xDB61570u;
    static constexpr ::std::uintptr_t kRva_GetOptionalBuffID = 0xDB619B0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDB61C10u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xDB61D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubResonanceLevelInstance_TypeDefinitionIndex = 65576u;
#pragma pack(push, 1)
class BoxingClubResonanceLevelInstance : public ::RPG::Client::BoxingClubLevelInstance {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB60CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendChooseBoxingClubResonanceReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendChooseBoxingClubResonanceReq { static constexpr ::std::uintptr_t rva = 0xDB60CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChooseBoxingClubResonanceReq"; using Fn = Fn_SendChooseBoxingClubResonanceReq; };
    ::System::Void SendChooseBoxingClubResonanceReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendChooseBoxingClubResonanceOptionalBuffReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendChooseBoxingClubResonanceOptionalBuffReq { static constexpr ::std::uintptr_t rva = 0xDB60D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChooseBoxingClubResonanceOptionalBuffReq"; using Fn = Fn_SendChooseBoxingClubResonanceOptionalBuffReq; };
    ::System::Void SendChooseBoxingClubResonanceOptionalBuffReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEOPTIONALBUFFREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SENDCHOOSEBOXINGCLUBRESONANCEOPTIONALBUFFREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncResonance = ::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*);
    struct Hook_SyncResonance { static constexpr ::std::uintptr_t rva = 0xDB60E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncResonance"; using Fn = Fn_SyncResonance; };
    ::System::Void SyncResonance(::CIEEKOEECHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SYNCRESONANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_SYNCRESONANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowNextRoundInfoPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowNextRoundInfoPage { static constexpr ::std::uintptr_t rva = 0xDB60E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryShowNextRoundInfoPage"; using Fn = Fn_TryShowNextRoundInfoPage; };
    ::System::Void TryShowNextRoundInfoPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TryShowNextRoundInfoPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_StartBoxingClubResonance = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartBoxingClubResonance { static constexpr ::std::uintptr_t rva = 0xDB61570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBoxingClubResonance"; using Fn = Fn_StartBoxingClubResonance; };
    ::System::Void StartBoxingClubResonance(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_STARTBOXINGCLUBRESONANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_STARTBOXINGCLUBRESONANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOptionalBuffID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOptionalBuffID { static constexpr ::std::uintptr_t rva = 0xDB619B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionalBuffID"; using Fn = Fn_GetOptionalBuffID; };
    ::Il2CppList<::System::UInt32>* GetOptionalBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GETOPTIONALBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GETOPTIONALBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDB61C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xDB61D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRESONANCELEVELINSTANCE_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubResonanceLevelInstance) == 0x48, "BoxingClubResonanceLevelInstance size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
