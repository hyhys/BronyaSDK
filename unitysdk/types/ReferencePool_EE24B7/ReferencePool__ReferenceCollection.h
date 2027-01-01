#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F1510)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_GET_REFERENCETYPE_OFFSET UNITYSDK_OFFSET(0x1E3F1A20)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_ACQUIRE_OFFSET_2 UNITYSDK_OFFSET(0x1E3F0D90)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_RELEASE_OFFSET UNITYSDK_OFFSET(0x1E3F0800)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1E3F1A30)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1E3F1250)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E3F1440)
#define RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x1E3F09E0)

namespace RPG {
namespace offsets {
struct ReferencePool__ReferenceCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5642u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_References = 0x10u;
    static constexpr ::std::size_t kField_m_ReferenceType = 0x18u;
    static constexpr ::std::size_t kField_m_UnusedReferenceCount = 0x20u;
    static constexpr ::std::size_t kField_m_IsReferenceCount = 0x24u;
    static constexpr ::std::size_t kField_m_IsReferenceEx = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F1510u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceType = 0x1E3F1A20u;
    static constexpr ::std::uintptr_t kRva_Acquire_2 = 0x1E3F0D90u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1E3F0800u;
    static constexpr ::std::uintptr_t kRva_Recycle = 0x1E3F1A30u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1E3F1250u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E3F1440u;
    static constexpr ::std::uintptr_t kRva_RemoveAll = 0x1E3F09E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePool__ReferenceCollection_TypeDefinitionIndex = 5642u;
#pragma pack(push, 1)
class ReferencePool__ReferenceCollection : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::IReference*>* m_References; // 0x10
    ::System::Type* m_ReferenceType; // 0x18
    ::System::Int32 m_UnusedReferenceCount; // 0x20
    ::System::Boolean m_IsReferenceCount; // 0x24
    ::System::Boolean m_IsReferenceEx; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReferenceType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceType { static constexpr ::std::uintptr_t rva = 0x1E3F1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferenceType"; using Fn = Fn_get_ReferenceType; };
    ::System::Type* get_ReferenceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_GET_REFERENCETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_GET_REFERENCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Acquire_2 = ::RPG::IReference* (*)(void*, const ::MethodInfo*);
    struct Hook_Acquire_2 { static constexpr ::std::uintptr_t rva = 0x1E3F0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire_2; };
    ::RPG::IReference* Acquire_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_ACQUIRE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::IReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_ACQUIRE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::RPG::IReference*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1E3F0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::RPG::IReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::IReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Recycle = ::System::Void (*)(void*, ::RPG::IReference*, const ::MethodInfo*);
    struct Hook_Recycle { static constexpr ::std::uintptr_t rva = 0x1E3F1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recycle"; using Fn = Fn_Recycle; };
    ::System::Void Recycle(::RPG::IReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_RECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::IReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_RECYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1E3F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E3F1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAll { static constexpr ::std::uintptr_t rva = 0x1E3F09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAll"; using Fn = Fn_RemoveAll; };
    ::System::Void RemoveAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_REFERENCECOLLECTION_REMOVEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePool__ReferenceCollection) == 0x28, "ReferencePool__ReferenceCollection size mismatch");
static_assert(offsetof(ReferencePool__ReferenceCollection, m_References) == 0x10, "ReferencePool__ReferenceCollection.m_References offset mismatch");
static_assert(offsetof(ReferencePool__ReferenceCollection, m_ReferenceType) == 0x18, "ReferencePool__ReferenceCollection.m_ReferenceType offset mismatch");
static_assert(offsetof(ReferencePool__ReferenceCollection, m_UnusedReferenceCount) == 0x20, "ReferencePool__ReferenceCollection.m_UnusedReferenceCount offset mismatch");
static_assert(offsetof(ReferencePool__ReferenceCollection, m_IsReferenceCount) == 0x24, "ReferencePool__ReferenceCollection.m_IsReferenceCount offset mismatch");
static_assert(offsetof(ReferencePool__ReferenceCollection, m_IsReferenceEx) == 0x25, "ReferencePool__ReferenceCollection.m_IsReferenceEx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
