#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGJPNDDADEH_LDPDMBHCOEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC36EF00)
#define KGJPNDDADEH_LDPDMBHCOEP_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC370B10)
#define KGJPNDDADEH_LDPDMBHCOEP_EBHEOEKGGCD_OFFSET UNITYSDK_OFFSET(0xC36F0F0)
#define KGJPNDDADEH_LDPDMBHCOEP_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC371AD0)
#define KGJPNDDADEH_LDPDMBHCOEP_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC371B30)
#define KGJPNDDADEH_LDPDMBHCOEP_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xC371B90)
#define KGJPNDDADEH_LDPDMBHCOEP_UNSAFEGETSTATUS_OFFSET UNITYSDK_OFFSET(0xC371C80)
#define KGJPNDDADEH_LDPDMBHCOEP_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xC371D10)

namespace offsets {
struct KGJPNDDADEH__LDPDMBHCOEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81071u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDICMININNG = 0x10u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC36EF00u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xC370B10u;
    static constexpr ::std::uintptr_t kRva_EBHEOEKGGCD = 0xC36F0F0u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0xC371AD0u;
    static constexpr int kSlot_GetResult = 4;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 0xC371B30u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = 7;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0xC371B90u;
    static constexpr int kSlot_GetStatus = 5;
    static constexpr ::std::uintptr_t kRva_UnsafeGetStatus = 0xC371C80u;
    static constexpr int kSlot_UnsafeGetStatus = 8;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0xC371D10u;
    static constexpr int kSlot_OnCompleted = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGJPNDDADEH__LDPDMBHCOEP_TypeDefinitionIndex = 81071u;
#pragma pack(push, 1)
class KGJPNDDADEH__LDPDMBHCOEP : public ::Il2CppObject {
public:
    ::std::uint8_t KDICMININNG[0x20]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTaskCompletionSourceCore<System.Boolean>)
    ::System::Boolean HNALEMBOBFE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC36EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xC370B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::Il2CppObject* FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_FHLALJENMHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_FHLALJENMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBHEOEKGGCD = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBHEOEKGGCD { static constexpr ::std::uintptr_t rva = 0xC36F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHEOEKGGCD"; using Fn = Fn_EBHEOEKGGCD; };
    ::System::Boolean EBHEOEKGGCD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_EBHEOEKGGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_EBHEOEKGGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResult = ::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0xC371AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Boolean GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_GETRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_GETRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IUniTaskSource_GetResult { static constexpr ::std::uintptr_t rva = 0xC371B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IUniTaskSource.GetResult"; using Fn = Fn_Cysharp_Threading_Tasks_IUniTaskSource_GetResult; };
    ::System::Void Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_CYSHARP_THREADING_TASKS_IUNITASKSOURCE_GETRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Cysharp_Threading_Tasks_IUniTaskSource_GetResult(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0xC371B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus GetStatus(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_GETSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_GetStatus(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UnsafeGetStatus = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_UnsafeGetStatus { static constexpr ::std::uintptr_t rva = 0xC371C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UnsafeGetStatus"; using Fn = Fn_UnsafeGetStatus; };
    ::Cysharp::Threading::Tasks::UniTaskStatus UnsafeGetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_UNSAFEGETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_UNSAFEGETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTaskStatus CallVirtual_UnsafeGetStatus() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTaskStatus>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0xC371D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_LDPDMBHCOEP_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_LDPDMBHCOEP_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int16 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGJPNDDADEH__LDPDMBHCOEP) == 0x38, "KGJPNDDADEH__LDPDMBHCOEP size mismatch");
static_assert(offsetof(KGJPNDDADEH__LDPDMBHCOEP, KDICMININNG) == 0x10, "KGJPNDDADEH__LDPDMBHCOEP.KDICMININNG offset mismatch");
static_assert(offsetof(KGJPNDDADEH__LDPDMBHCOEP, HNALEMBOBFE) == 0x30, "KGJPNDDADEH__LDPDMBHCOEP.HNALEMBOBFE offset mismatch");
UNITYSDK_DIAG_POP
