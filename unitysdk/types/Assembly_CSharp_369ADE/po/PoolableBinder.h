#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_POOLABLEBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0581C0)
#define RPG_CLIENT_POOLABLEBINDER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF058240)
#define RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET UNITYSDK_OFFSET(0xF0572B0)
#define RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET_2 UNITYSDK_OFFSET(0xF0574D0)
#define RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET UNITYSDK_OFFSET(0xF0576F0)
#define RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET_2 UNITYSDK_OFFSET(0xF057980)
#define RPG_CLIENT_POOLABLEBINDER_ENAHBOHCHHI_OFFSET UNITYSDK_OFFSET(0xF0577C0)
#define RPG_CLIENT_POOLABLEBINDER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF057A80)
#define RPG_CLIENT_POOLABLEBINDER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF057FD0)
#define RPG_CLIENT_POOLABLEBINDER_MMODMEPNEFD_OFFSET UNITYSDK_OFFSET(0xF058050)
#define RPG_CLIENT_POOLABLEBINDER_PPINDFCOEDP_OFFSET UNITYSDK_OFFSET(0xF057AD0)
#define RPG_CLIENT_POOLABLEBINDER_ISPOOLABLE_OFFSET UNITYSDK_OFFSET(0xF058130)

namespace RPG::Client {
namespace offsets {
struct PoolableBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75924u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECJCJHOPEIJ = 0x18u;
    static constexpr ::std::size_t kField_m_poolPropertyRecord = 0x20u;
    static constexpr ::std::size_t kField_DHEHOKKAFKK = 0x28u;
    static constexpr ::std::size_t kField_NBOMCGPFIAE = 0x30u;
    static constexpr ::std::uint32_t kStatic_UnPoolTag = 0x1D440u;
    static constexpr ::std::uint32_t kStatic_PoolTag = 0x1D448u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0581C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF058240u;
    static constexpr ::std::uintptr_t kRva_RecordBeforePropertySet = 0xF0572B0u;
    static constexpr ::std::uintptr_t kRva_RecordBeforePropertySet_2 = 0xF0574D0u;
    static constexpr ::std::uintptr_t kRva_TryRecord = 0xF0576F0u;
    static constexpr ::std::uintptr_t kRva_TryRecord_2 = 0xF057980u;
    static constexpr ::std::uintptr_t kRva_ENAHBOHCHHI = 0xF0577C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF057A80u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF057FD0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_MMODMEPNEFD = 0xF058050u;
    static constexpr ::std::uintptr_t kRva_PPINDFCOEDP = 0xF057AD0u;
    static constexpr ::std::uintptr_t kRva_IsPoolable = 0xF058130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolableBinder_TypeDefinitionIndex = 75924u;
#pragma pack(push, 1)
class PoolableBinder : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppDictionary<::System::Int32, ::KOAIODKBPJG*>* ECJCJHOPEIJ; // 0x18
    ::RPG::Client::PoolPropertyScriptableObject* m_poolPropertyRecord; // 0x20
    ::System::Boolean DHEHOKKAFKK; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::BinderIndex* NBOMCGPFIAE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_UnPoolTag() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PoolableBinder_TypeDefinitionIndex, 0x1D440u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PoolTag() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PoolableBinder_TypeDefinitionIndex, 0x1D448u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF058240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RecordBeforePropertySet = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*);
    struct Hook_RecordBeforePropertySet { static constexpr ::std::uintptr_t rva = 0xF0572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordBeforePropertySet"; using Fn = Fn_RecordBeforePropertySet; };
    ::System::Void RecordBeforePropertySet(::UnityEngine::GameObject* a1, ::RPG::Client::RecordPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordBeforePropertySet_2 = ::System::Void (*)(void*, ::UnityEngine::Behaviour*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*);
    struct Hook_RecordBeforePropertySet_2 { static constexpr ::std::uintptr_t rva = 0xF0574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordBeforePropertySet"; using Fn = Fn_RecordBeforePropertySet_2; };
    ::System::Void RecordBeforePropertySet_2(::UnityEngine::Behaviour* a1, ::RPG::Client::RecordPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Behaviour*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_RECORDBEFOREPROPERTYSET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRecord = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*);
    struct Hook_TryRecord { static constexpr ::std::uintptr_t rva = 0xF0576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecord"; using Fn = Fn_TryRecord; };
    static ::System::Void TryRecord(::UnityEngine::GameObject* a1, ::RPG::Client::RecordPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryRecord_2 = ::System::Void (*)(::UnityEngine::Behaviour*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*);
    struct Hook_TryRecord_2 { static constexpr ::std::uintptr_t rva = 0xF057980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecord"; using Fn = Fn_TryRecord_2; };
    static ::System::Void TryRecord_2(::UnityEngine::Behaviour* a1, ::RPG::Client::RecordPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Behaviour*, ::RPG::Client::RecordPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_TRYRECORD_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ENAHBOHCHHI = ::RPG::Client::PoolableBinder* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ENAHBOHCHHI { static constexpr ::std::uintptr_t rva = 0xF0577C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAHBOHCHHI"; using Fn = Fn_ENAHBOHCHHI; };
    static ::RPG::Client::PoolableBinder* ENAHBOHCHHI(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_ENAHBOHCHHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PoolableBinder* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_ENAHBOHCHHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF057A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF057FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMODMEPNEFD = ::RPG::Client::BinderIndex* (*)(void*, const ::MethodInfo*);
    struct Hook_MMODMEPNEFD { static constexpr ::std::uintptr_t rva = 0xF058050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMODMEPNEFD"; using Fn = Fn_MMODMEPNEFD; };
    ::RPG::Client::BinderIndex* MMODMEPNEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_MMODMEPNEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BinderIndex* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_MMODMEPNEFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPINDFCOEDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPINDFCOEDP { static constexpr ::std::uintptr_t rva = 0xF057AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPINDFCOEDP"; using Fn = Fn_PPINDFCOEDP; };
    ::System::Void PPINDFCOEDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_PPINDFCOEDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_PPINDFCOEDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPoolable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPoolable { static constexpr ::std::uintptr_t rva = 0xF058130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPoolable"; using Fn = Fn_IsPoolable; };
    ::System::Boolean IsPoolable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLABLEBINDER_ISPOOLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLABLEBINDER_ISPOOLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolableBinder) == 0x38, "PoolableBinder size mismatch");
static_assert(offsetof(PoolableBinder, ECJCJHOPEIJ) == 0x18, "PoolableBinder.ECJCJHOPEIJ offset mismatch");
static_assert(offsetof(PoolableBinder, m_poolPropertyRecord) == 0x20, "PoolableBinder.m_poolPropertyRecord offset mismatch");
static_assert(offsetof(PoolableBinder, DHEHOKKAFKK) == 0x28, "PoolableBinder.DHEHOKKAFKK offset mismatch");
static_assert(offsetof(PoolableBinder, NBOMCGPFIAE) == 0x30, "PoolableBinder.NBOMCGPFIAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
