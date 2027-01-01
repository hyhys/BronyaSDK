#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_REFERENCEPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3F16D0)
#define RPG_REFERENCEPOOL_RELEASEALLAUTORELEASEREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3F0470)
#define RPG_REFERENCEPOOL_GET_ENABLESTRICTCHECK_OFFSET UNITYSDK_OFFSET(0x1E3F0860)
#define RPG_REFERENCEPOOL_SET_ENABLESTRICTCHECK_OFFSET UNITYSDK_OFFSET(0x1E3F0870)
#define RPG_REFERENCEPOOL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E3F0880)
#define RPG_REFERENCEPOOL_CLEARALL_OFFSET UNITYSDK_OFFSET(0x1E3F08B0)
#define RPG_REFERENCEPOOL_ACQUIRE_OFFSET_2 UNITYSDK_OFFSET(0x1E3F0A30)
#define RPG_REFERENCEPOOL_ACQUIRESTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x1E3F1110)
#define RPG_REFERENCEPOOL_RELEASE_OFFSET_2 UNITYSDK_OFFSET(0x1E3F1170)
#define RPG_REFERENCEPOOL_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1E3F1210)
#define RPG_REFERENCEPOOL_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1E3F13B0)
#define RPG_REFERENCEPOOL_REMOVEALL_OFFSET_2 UNITYSDK_OFFSET(0x1E3F14A0)
#define RPG_REFERENCEPOOL_INTERNALCHECKREFERENCETYPE_OFFSET UNITYSDK_OFFSET(0x1E3F0A60)
#define RPG_REFERENCEPOOL_GETREFERENCECOLLECTION_OFFSET UNITYSDK_OFFSET(0x1E3F0CB0)

namespace RPG {
namespace offsets {
struct ReferencePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AutoReleaseRefrenceDataList = 0x2D0u;
    static constexpr ::std::uint32_t kStatic_s_ReferenceCollections = 0x2D8u;
    static constexpr ::std::uint32_t kStatic_m_EnableStrictCheck = 0x1F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3F16D0u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllAutoReleaseReference = 0x1E3F0470u;
    static constexpr ::std::uintptr_t kRva_get_EnableStrictCheck = 0x1E3F0860u;
    static constexpr ::std::uintptr_t kRva_set_EnableStrictCheck = 0x1E3F0870u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E3F0880u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0x1E3F08B0u;
    static constexpr ::std::uintptr_t kRva_Acquire_2 = 0x1E3F0A30u;
    static constexpr ::std::uintptr_t kRva_AcquireStringBuilder = 0x1E3F1110u;
    static constexpr ::std::uintptr_t kRva_Release_2 = 0x1E3F1170u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1E3F1210u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1E3F13B0u;
    static constexpr ::std::uintptr_t kRva_RemoveAll_2 = 0x1E3F14A0u;
    static constexpr ::std::uintptr_t kRva_InternalCheckReferenceType = 0x1E3F0A60u;
    static constexpr ::std::uintptr_t kRva_GetReferenceCollection = 0x1E3F0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePool_TypeDefinitionIndex = 5638u;
#pragma pack(push, 1)
class ReferencePool : public ::Il2CppObject {
public:
    using AutoReleaseReferenceObjectDatas = ::RPG::ReferencePool__AutoReleaseReferenceObjectDatas;
    using AutoReleaseReferenceObjectCollector_1 = ::RPG::ReferencePool__AutoReleaseReferenceObjectCollector_1;
    using AutoReleaseReferenceObjectCollectorRegistry = ::RPG::ReferencePool__AutoReleaseReferenceObjectCollectorRegistry;
    using ReferenceCollection = ::RPG::ReferencePool__ReferenceCollection;
    using ReferenceCollectionAccessor_1 = ::RPG::ReferencePool__ReferenceCollectionAccessor_1;
    using RuntimeTypeHandleComparer = ::RPG::ReferencePool__RuntimeTypeHandleComparer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::ReferencePool__AutoReleaseReferenceObjectDatas>** StaticGet_m_AutoReleaseRefrenceDataList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::ReferencePool__AutoReleaseReferenceObjectDatas>**>(::Il2CppClass::GetStaticFieldFromIndex(ReferencePool_TypeDefinitionIndex, 0x2D0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::RPG::ReferencePool__ReferenceCollection*>** StaticGet_s_ReferenceCollections() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::RPG::ReferencePool__ReferenceCollection*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReferencePool_TypeDefinitionIndex, 0x2D8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableStrictCheck() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ReferencePool_TypeDefinitionIndex, 0x1F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3F16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseAllAutoReleaseReference = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseAllAutoReleaseReference { static constexpr ::std::uintptr_t rva = 0x1E3F0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllAutoReleaseReference"; using Fn = Fn_ReleaseAllAutoReleaseReference; };
    static ::System::Void ReleaseAllAutoReleaseReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RELEASEALLAUTORELEASEREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RELEASEALLAUTORELEASEREFERENCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EnableStrictCheck = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableStrictCheck { static constexpr ::std::uintptr_t rva = 0x1E3F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableStrictCheck"; using Fn = Fn_get_EnableStrictCheck; };
    static ::System::Boolean get_EnableStrictCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_GET_ENABLESTRICTCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_GET_ENABLESTRICTCHECK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableStrictCheck = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableStrictCheck { static constexpr ::std::uintptr_t rva = 0x1E3F0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableStrictCheck"; using Fn = Fn_set_EnableStrictCheck; };
    static ::System::Void set_EnableStrictCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_SET_ENABLESTRICTCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_SET_ENABLESTRICTCHECK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E3F0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    static ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_GET_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0x1E3F08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    static ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_CLEARALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Acquire_2 = ::RPG::IReference* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Acquire_2 { static constexpr ::std::uintptr_t rva = 0x1E3F0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire_2; };
    static ::RPG::IReference* Acquire_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_ACQUIRE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::IReference* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_ACQUIRE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AcquireStringBuilder = ::CCPEGENJFIH* (*)(const ::MethodInfo*);
    struct Hook_AcquireStringBuilder { static constexpr ::std::uintptr_t rva = 0x1E3F1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireStringBuilder"; using Fn = Fn_AcquireStringBuilder; };
    static ::CCPEGENJFIH* AcquireStringBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_ACQUIRESTRINGBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPEGENJFIH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_ACQUIRESTRINGBUILDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Release_2 = ::System::Void (*)(::RPG::IReference*, const ::MethodInfo*);
    struct Hook_Release_2 { static constexpr ::std::uintptr_t rva = 0x1E3F1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release_2; };
    static ::System::Void Release_2(::RPG::IReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_RELEASE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::IReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_RELEASE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(::System::RuntimeTypeHandle, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1E3F1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    static ::System::Void Add_2(::System::RuntimeTypeHandle a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_ADD_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(::System::RuntimeTypeHandle, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1E3F13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    static ::System::Void Remove_2(::System::RuntimeTypeHandle a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REMOVE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveAll_2 = ::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_RemoveAll_2 { static constexpr ::std::uintptr_t rva = 0x1E3F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAll"; using Fn = Fn_RemoveAll_2; };
    static ::System::Void RemoveAll_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REMOVEALL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REMOVEALL_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalCheckReferenceType = ::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_InternalCheckReferenceType { static constexpr ::std::uintptr_t rva = 0x1E3F0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCheckReferenceType"; using Fn = Fn_InternalCheckReferenceType; };
    static ::System::Void InternalCheckReferenceType(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_INTERNALCHECKREFERENCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_INTERNALCHECKREFERENCETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReferenceCollection = ::RPG::ReferencePool__ReferenceCollection* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetReferenceCollection { static constexpr ::std::uintptr_t rva = 0x1E3F0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceCollection"; using Fn = Fn_GetReferenceCollection; };
    static ::RPG::ReferencePool__ReferenceCollection* GetReferenceCollection(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_GETREFERENCECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ReferencePool__ReferenceCollection* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_GETREFERENCECOLLECTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePool) == 0x10, "ReferencePool size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
