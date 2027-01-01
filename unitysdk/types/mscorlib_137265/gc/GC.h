#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D4340)
#define SYSTEM_GC_GETCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1D3F90)
#define SYSTEM_GC_GETMAXGENERATION_OFFSET UNITYSDK_OFFSET(0x1E1D3FA0)
#define SYSTEM_GC_INTERNALCOLLECT_OFFSET UNITYSDK_OFFSET(0x1E1D3FB0)
#define SYSTEM_GC_REGISTER_EPHEMERON_ARRAY_OFFSET UNITYSDK_OFFSET(0x1E1D3FE0)
#define SYSTEM_GC_GET_EPHEMERON_TOMBSTONE_OFFSET UNITYSDK_OFFSET(0x1E1D3FF0)
#define SYSTEM_GC_COLLECT_OFFSET UNITYSDK_OFFSET(0x1E1D4000)
#define SYSTEM_GC_COLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1D4060)
#define SYSTEM_GC_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x1E1D40D0)
#define SYSTEM_GC_GET_MAXGENERATION_OFFSET UNITYSDK_OFFSET(0x1E1D40E0)
#define SYSTEM_GC_WAITFORPENDINGFINALIZERS_OFFSET UNITYSDK_OFFSET(0x1E1D4110)
#define SYSTEM_GC_SUPPRESSFINALIZE_OFFSET UNITYSDK_OFFSET(0x1E1D4120)
#define SYSTEM_GC_SUPPRESSFINALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D4170)
#define SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET UNITYSDK_OFFSET(0x1E1D4200)
#define SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D4250)
#define SYSTEM_GC_GETTOTALMEMORY_OFFSET UNITYSDK_OFFSET(0x1E1D4300)

namespace System {
namespace offsets {
struct GC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EPHEMERON_TOMBSTONE = 0xE910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D4340u;
    static constexpr ::std::uintptr_t kRva_GetCollectionCount = 0x1E1D3F90u;
    static constexpr ::std::uintptr_t kRva_GetMaxGeneration = 0x1E1D3FA0u;
    static constexpr ::std::uintptr_t kRva_InternalCollect = 0x1E1D3FB0u;
    static constexpr ::std::uintptr_t kRva_register_ephemeron_array = 0x1E1D3FE0u;
    static constexpr ::std::uintptr_t kRva_get_ephemeron_tombstone = 0x1E1D3FF0u;
    static constexpr ::std::uintptr_t kRva_Collect = 0x1E1D4000u;
    static constexpr ::std::uintptr_t kRva_CollectionCount = 0x1E1D4060u;
    static constexpr ::std::uintptr_t kRva_KeepAlive = 0x1E1D40D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxGeneration = 0x1E1D40E0u;
    static constexpr ::std::uintptr_t kRva_WaitForPendingFinalizers = 0x1E1D4110u;
    static constexpr ::std::uintptr_t kRva_m_SuppressFinalize = 0x1E1D4120u;
    static constexpr ::std::uintptr_t kRva_SuppressFinalize = 0x1E1D4170u;
    static constexpr ::std::uintptr_t kRva_m_ReRegisterForFinalize = 0x1E1D4200u;
    static constexpr ::std::uintptr_t kRva_ReRegisterForFinalize = 0x1E1D4250u;
    static constexpr ::std::uintptr_t kRva_GetTotalMemory = 0x1E1D4300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GC_TypeDefinitionIndex = 250u;
#pragma pack(push, 1)
class GC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EPHEMERON_TOMBSTONE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GC_TypeDefinitionIndex, 0xE910u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCollectionCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCollectionCount { static constexpr ::std::uintptr_t rva = 0x1E1D3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionCount"; using Fn = Fn_GetCollectionCount; };
    static ::System::Int32 GetCollectionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_GETCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_GETCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxGeneration = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxGeneration { static constexpr ::std::uintptr_t rva = 0x1E1D3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxGeneration"; using Fn = Fn_GetMaxGeneration; };
    static ::System::Int32 GetMaxGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_GETMAXGENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_GETMAXGENERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalCollect = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalCollect { static constexpr ::std::uintptr_t rva = 0x1E1D3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCollect"; using Fn = Fn_InternalCollect; };
    static ::System::Void InternalCollect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_INTERNALCOLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_INTERNALCOLLECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_ephemeron_array = ::System::Void (*)(::Il2CppArray<::System::Runtime::CompilerServices::Ephemeron>*, const ::MethodInfo*);
    struct Hook_register_ephemeron_array { static constexpr ::std::uintptr_t rva = 0x1E1D3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_ephemeron_array"; using Fn = Fn_register_ephemeron_array; };
    static ::System::Void register_ephemeron_array(::Il2CppArray<::System::Runtime::CompilerServices::Ephemeron>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_REGISTER_EPHEMERON_ARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Runtime::CompilerServices::Ephemeron>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_REGISTER_EPHEMERON_ARRAY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ephemeron_tombstone = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_ephemeron_tombstone { static constexpr ::std::uintptr_t rva = 0x1E1D3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ephemeron_tombstone"; using Fn = Fn_get_ephemeron_tombstone; };
    static ::Il2CppObject* get_ephemeron_tombstone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_GET_EPHEMERON_TOMBSTONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_GET_EPHEMERON_TOMBSTONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0x1E1D4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    static ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_COLLECT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CollectionCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CollectionCount { static constexpr ::std::uintptr_t rva = 0x1E1D4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectionCount"; using Fn = Fn_CollectionCount; };
    static ::System::Int32 CollectionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_COLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_COLLECTIONCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KeepAlive = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KeepAlive { static constexpr ::std::uintptr_t rva = 0x1E1D40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeepAlive"; using Fn = Fn_KeepAlive; };
    static ::System::Void KeepAlive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_KEEPALIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_KEEPALIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaxGeneration = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxGeneration { static constexpr ::std::uintptr_t rva = 0x1E1D40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxGeneration"; using Fn = Fn_get_MaxGeneration; };
    static ::System::Int32 get_MaxGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_GET_MAXGENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_GET_MAXGENERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WaitForPendingFinalizers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WaitForPendingFinalizers { static constexpr ::std::uintptr_t rva = 0x1E1D4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForPendingFinalizers"; using Fn = Fn_WaitForPendingFinalizers; };
    static ::System::Void WaitForPendingFinalizers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_WAITFORPENDINGFINALIZERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_WAITFORPENDINGFINALIZERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SuppressFinalize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SuppressFinalize { static constexpr ::std::uintptr_t rva = 0x1E1D4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SuppressFinalize"; using Fn = Fn_m_SuppressFinalize; };
    static ::System::Void m_SuppressFinalize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_SUPPRESSFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_SUPPRESSFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SuppressFinalize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SuppressFinalize { static constexpr ::std::uintptr_t rva = 0x1E1D4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuppressFinalize"; using Fn = Fn_SuppressFinalize; };
    static ::System::Void SuppressFinalize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_SUPPRESSFINALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_SUPPRESSFINALIZE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ReRegisterForFinalize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ReRegisterForFinalize { static constexpr ::std::uintptr_t rva = 0x1E1D4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReRegisterForFinalize"; using Fn = Fn_m_ReRegisterForFinalize; };
    static ::System::Void m_ReRegisterForFinalize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReRegisterForFinalize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReRegisterForFinalize { static constexpr ::std::uintptr_t rva = 0x1E1D4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReRegisterForFinalize"; using Fn = Fn_ReRegisterForFinalize; };
    static ::System::Void ReRegisterForFinalize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTotalMemory = ::System::Int64 (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTotalMemory { static constexpr ::std::uintptr_t rva = 0x1E1D4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalMemory"; using Fn = Fn_GetTotalMemory; };
    static ::System::Int64 GetTotalMemory(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GC_GETTOTALMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GC_GETTOTALMEMORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GC) == 0x10, "GC size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
