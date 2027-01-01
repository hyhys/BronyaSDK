#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_THREADPROFILEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D3CD40)
#define RPG_THREADPROFILEMANAGER_GETPROFILELIST_OFFSET UNITYSDK_OFFSET(0x20D3BB40)
#define RPG_THREADPROFILEMANAGER_ADDPROFILER_OFFSET UNITYSDK_OFFSET(0x20D3BCE0)
#define RPG_THREADPROFILEMANAGER_COLLECTINFOS_OFFSET UNITYSDK_OFFSET(0x20D3BD70)
#define RPG_THREADPROFILEMANAGER_DISPATCHTOMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x20D382F0)
#define RPG_THREADPROFILEMANAGER_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20D3BD80)
#define RPG_THREADPROFILEMANAGER_GETMARKERNAMESSTR_OFFSET UNITYSDK_OFFSET(0x20D3BF30)
#define RPG_THREADPROFILEMANAGER_EXPORTTHREADTIMESAMPLES_OFFSET UNITYSDK_OFFSET(0x20D3C160)

namespace RPG {
namespace offsets {
struct ThreadProfileManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MainThreadCmdQueue = 0x950u;
    static constexpr ::std::uint32_t kStatic_ProfileListTemp = 0x958u;
    static constexpr ::std::uint32_t kStatic_AllProfilers = 0x960u;
    static constexpr ::std::uint32_t kStatic_bEnableProfile = 0x570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D3CD40u;
    static constexpr ::std::uintptr_t kRva_GetProfileList = 0x20D3BB40u;
    static constexpr ::std::uintptr_t kRva_AddProfiler = 0x20D3BCE0u;
    static constexpr ::std::uintptr_t kRva_CollectInfos = 0x20D3BD70u;
    static constexpr ::std::uintptr_t kRva_DispatchToMainThread = 0x20D382F0u;
    static constexpr ::std::uintptr_t kRva_OnLateUpdate = 0x20D3BD80u;
    static constexpr ::std::uintptr_t kRva_GetMarkerNamesStr = 0x20D3BF30u;
    static constexpr ::std::uintptr_t kRva_ExportThreadTimeSamples = 0x20D3C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadProfileManager_TypeDefinitionIndex = 36841u;
#pragma pack(push, 1)
class ThreadProfileManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MainThreadCmdQueue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileManager_TypeDefinitionIndex, 0x950u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::ThreadStatProfiler*>** StaticGet_ProfileListTemp() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::ThreadStatProfiler*>**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileManager_TypeDefinitionIndex, 0x958u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_AllProfilers() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileManager_TypeDefinitionIndex, 0x960u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_bEnableProfile() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadProfileManager_TypeDefinitionIndex, 0x570u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D3CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetProfileList = ::Il2CppArray<::RPG::ThreadStatProfiler*>* (*)(const ::MethodInfo*);
    struct Hook_GetProfileList { static constexpr ::std::uintptr_t rva = 0x20D3BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProfileList"; using Fn = Fn_GetProfileList; };
    static ::Il2CppArray<::RPG::ThreadStatProfiler*>* GetProfileList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_GETPROFILELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::ThreadStatProfiler*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_GETPROFILELIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddProfiler = ::System::Void (*)(::RPG::ThreadStatProfiler*, const ::MethodInfo*);
    struct Hook_AddProfiler { static constexpr ::std::uintptr_t rva = 0x20D3BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProfiler"; using Fn = Fn_AddProfiler; };
    static ::System::Void AddProfiler(::RPG::ThreadStatProfiler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_ADDPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::ThreadStatProfiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_ADDPROFILER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CollectInfos = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CollectInfos { static constexpr ::std::uintptr_t rva = 0x20D3BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectInfos"; using Fn = Fn_CollectInfos; };
    static ::System::Void CollectInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_COLLECTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_COLLECTINFOS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DispatchToMainThread = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_DispatchToMainThread { static constexpr ::std::uintptr_t rva = 0x20D382F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchToMainThread"; using Fn = Fn_DispatchToMainThread; };
    static ::System::Void DispatchToMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_DISPATCHTOMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_DISPATCHTOMAINTHREAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnLateUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLateUpdate { static constexpr ::std::uintptr_t rva = 0x20D3BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLateUpdate"; using Fn = Fn_OnLateUpdate; };
    static ::System::Void OnLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_ONLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_ONLATEUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMarkerNamesStr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetMarkerNamesStr { static constexpr ::std::uintptr_t rva = 0x20D3BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkerNamesStr"; using Fn = Fn_GetMarkerNamesStr; };
    static ::System::String* GetMarkerNamesStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_GETMARKERNAMESSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_GETMARKERNAMESSTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExportThreadTimeSamples = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExportThreadTimeSamples { static constexpr ::std::uintptr_t rva = 0x20D3C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportThreadTimeSamples"; using Fn = Fn_ExportThreadTimeSamples; };
    static ::System::Void ExportThreadTimeSamples(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_THREADPROFILEMANAGER_EXPORTTHREADTIMESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_THREADPROFILEMANAGER_EXPORTTHREADTIMESAMPLES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadProfileManager) == 0x10, "ThreadProfileManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
