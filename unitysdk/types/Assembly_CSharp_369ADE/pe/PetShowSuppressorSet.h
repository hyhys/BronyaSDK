#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CTOR_OFFSET UNITYSDK_OFFSET(0xEECFD40)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CREATE_OFFSET UNITYSDK_OFFSET(0xEEC8AD0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEC8E60)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xEEC9FF0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_RELEASE_OFFSET UNITYSDK_OFFSET(0xEECFE80)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_ISSUPPRESSED_OFFSET UNITYSDK_OFFSET(0xEECDC10)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_SHOULDTRIGGERUNLOADEFFECT_OFFSET UNITYSDK_OFFSET(0xEECDCF0)

namespace RPG::Client::Pet {
namespace offsets {
struct PetShowSuppressorSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79277u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveSuppressors = 0x10u;
    static constexpr ::std::size_t kField_m_OnChanged = 0x18u;
    static constexpr ::std::size_t kField_m_SkipUnloadEffectSuppressorCount = 0x20u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECFD40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEC8AD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEC8E60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Acquire = 0xEEC9FF0u;
    static constexpr ::std::uintptr_t kRva_m_Release = 0xEECFE80u;
    static constexpr ::std::uintptr_t kRva_get_IsSuppressed = 0xEECDC10u;
    static constexpr ::std::uintptr_t kRva_get_ShouldTriggerUnloadEffect = 0xEECDCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetShowSuppressorSet_TypeDefinitionIndex = 79277u;
#pragma pack(push, 1)
class PetShowSuppressorSet : public ::Il2CppObject {
public:
    using Suppressor = ::RPG::Client::Pet::PetShowSuppressorSet__Suppressor;
    using SuppressorInfo = ::RPG::Client::Pet::PetShowSuppressorSet__SuppressorInfo;
    ::Il2CppDictionary<::System::Guid, ::RPG::Client::Pet::PetShowSuppressorSet__SuppressorInfo>* m_ActiveSuppressors; // 0x10
    ::Il2CppObject* m_OnChanged; // 0x18
    ::System::Int32 m_SkipUnloadEffectSuppressorCount; // 0x20
    ::System::Boolean m_IsDisposed; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Pet::PetShowSuppressorSet* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEC8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Pet::PetShowSuppressorSet* Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetShowSuppressorSet* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEC8E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Acquire = ::System::IDisposable* (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Acquire { static constexpr ::std::uintptr_t rva = 0xEEC9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire; };
    ::System::IDisposable* Acquire(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_ACQUIRE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_ACQUIRE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Release = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_m_Release { static constexpr ::std::uintptr_t rva = 0xEECFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Release"; using Fn = Fn_m_Release; };
    ::System::Void m_Release(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSuppressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuppressed { static constexpr ::std::uintptr_t rva = 0xEECDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuppressed"; using Fn = Fn_get_IsSuppressed; };
    ::System::Boolean get_IsSuppressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_ISSUPPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_ISSUPPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldTriggerUnloadEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldTriggerUnloadEffect { static constexpr ::std::uintptr_t rva = 0xEECDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldTriggerUnloadEffect"; using Fn = Fn_get_ShouldTriggerUnloadEffect; };
    ::System::Boolean get_ShouldTriggerUnloadEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_SHOULDTRIGGERUNLOADEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_SHOULDTRIGGERUNLOADEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetShowSuppressorSet) == 0x28, "PetShowSuppressorSet size mismatch");
static_assert(offsetof(PetShowSuppressorSet, m_ActiveSuppressors) == 0x10, "PetShowSuppressorSet.m_ActiveSuppressors offset mismatch");
static_assert(offsetof(PetShowSuppressorSet, m_OnChanged) == 0x18, "PetShowSuppressorSet.m_OnChanged offset mismatch");
static_assert(offsetof(PetShowSuppressorSet, m_SkipUnloadEffectSuppressorCount) == 0x20, "PetShowSuppressorSet.m_SkipUnloadEffectSuppressorCount offset mismatch");
static_assert(offsetof(PetShowSuppressorSet, m_IsDisposed) == 0x24, "PetShowSuppressorSet.m_IsDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
