#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLHJAPOKJH_CTOR_OFFSET UNITYSDK_OFFSET(0x16EE77C0)
#define EJLHJAPOKJH_GETLEVELHIERARCHY_OFFSET UNITYSDK_OFFSET(0x16EE7BE0)
#define EJLHJAPOKJH_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0x16EE7C50)
#define EJLHJAPOKJH_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x16EE7D60)
#define EJLHJAPOKJH_GETCUSTOMLOADSOURCE_OFFSET UNITYSDK_OFFSET(0x16EE7DC0)
#define EJLHJAPOKJH_ISDYINGENTITYREADYTODESTROY_OFFSET UNITYSDK_OFFSET(0x16EE7E10)
#define EJLHJAPOKJH_ONENTITYREMOVING_OFFSET UNITYSDK_OFFSET(0x16EE81D0)
#define EJLHJAPOKJH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16EE8240)
#define EJLHJAPOKJH_ONTEARDOWN_OFFSET UNITYSDK_OFFSET(0x16EE87A0)
#define EJLHJAPOKJH_NPHHNPFJDAK_OFFSET UNITYSDK_OFFSET(0x16EE82C0)

namespace offsets {
struct EJLHJAPOKJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80499u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x58u;
    static constexpr ::std::size_t kField_DDILPFIPNCP = 0x60u;
    static constexpr ::std::size_t kField_MJEMDIDAEOH = 0x68u;
    static constexpr ::std::size_t kField_KIHGCGEFJHJ = 0x70u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EE77C0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelHierarchy = 0x16EE7BE0u;
    static constexpr int kSlot_m_GetLevelHierarchy = 7;
    static constexpr ::std::uintptr_t kRva_m_CreateEntity = 0x16EE7C50u;
    static constexpr int kSlot_m_CreateEntity = 8;
    static constexpr ::std::uintptr_t kRva_m_DestroyEntity = 0x16EE7D60u;
    static constexpr int kSlot_m_DestroyEntity = 9;
    static constexpr ::std::uintptr_t kRva_m_GetCustomLoadSource = 0x16EE7DC0u;
    static constexpr int kSlot_m_GetCustomLoadSource = 10;
    static constexpr ::std::uintptr_t kRva_m_IsDyingEntityReadyToDestroy = 0x16EE7E10u;
    static constexpr int kSlot_m_IsDyingEntityReadyToDestroy = 11;
    static constexpr ::std::uintptr_t kRva_m_OnEntityRemoving = 0x16EE81D0u;
    static constexpr int kSlot_m_OnEntityRemoving = 13;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16EE8240u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_m_OnTearDown = 0x16EE87A0u;
    static constexpr int kSlot_m_OnTearDown = 14;
    static constexpr ::std::uintptr_t kRva_NPHHNPFJDAK = 0x16EE82C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLHJAPOKJH_TypeDefinitionIndex = 80499u;
#pragma pack(push, 1)
class EJLHJAPOKJH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x48];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x58
    ::Il2CppObject* DDILPFIPNCP; // 0x60
    ::Il2CppObject* MJEMDIDAEOH; // 0x68
    ::Il2CppObject* KIHGCGEFJHJ; // 0x70
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EE77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetLevelHierarchy = ::HPNAKDOGIAD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLevelHierarchy { static constexpr ::std::uintptr_t rva = 0x16EE7BE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_GetLevelHierarchy"; using Fn = Fn_m_GetLevelHierarchy; };
    ::HPNAKDOGIAD* m_GetLevelHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_GETLEVELHIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPNAKDOGIAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_GETLEVELHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPNAKDOGIAD* CallVirtual_m_GetLevelHierarchy() {
        return ::unitysdk::invoke_virtual<::HPNAKDOGIAD*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_CreateEntity = ::HIOEAKHGILF* (*)(void*, ::CKOLIMBFFBD*, const ::MethodInfo*);
    struct Hook_m_CreateEntity { static constexpr ::std::uintptr_t rva = 0x16EE7C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CreateEntity"; using Fn = Fn_m_CreateEntity; };
    ::HIOEAKHGILF* m_CreateEntity(::CKOLIMBFFBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_CREATEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::CKOLIMBFFBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_CREATEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_m_CreateEntity(::CKOLIMBFFBD* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_DestroyEntity = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_DestroyEntity { static constexpr ::std::uintptr_t rva = 0x16EE7D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_DestroyEntity"; using Fn = Fn_m_DestroyEntity; };
    ::System::Void m_DestroyEntity(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_DESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DestroyEntity(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_GetCustomLoadSource = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCustomLoadSource { static constexpr ::std::uintptr_t rva = 0x16EE7DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_GetCustomLoadSource"; using Fn = Fn_m_GetCustomLoadSource; };
    ::System::UInt32 m_GetCustomLoadSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_GETCUSTOMLOADSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_GETCUSTOMLOADSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_m_GetCustomLoadSource() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_IsDyingEntityReadyToDestroy = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::CKOLIMBFFBD*, const ::MethodInfo*);
    struct Hook_m_IsDyingEntityReadyToDestroy { static constexpr ::std::uintptr_t rva = 0x16EE7E10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_IsDyingEntityReadyToDestroy"; using Fn = Fn_m_IsDyingEntityReadyToDestroy; };
    ::System::Boolean m_IsDyingEntityReadyToDestroy(::HIOEAKHGILF* a1, ::CKOLIMBFFBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_ISDYINGENTITYREADYTODESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::CKOLIMBFFBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_ISDYINGENTITYREADYTODESTROY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsDyingEntityReadyToDestroy(::HIOEAKHGILF* a1, ::CKOLIMBFFBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_m_OnEntityRemoving = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::CKOLIMBFFBD*, const ::MethodInfo*);
    struct Hook_m_OnEntityRemoving { static constexpr ::std::uintptr_t rva = 0x16EE81D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnEntityRemoving"; using Fn = Fn_m_OnEntityRemoving; };
    ::System::Void m_OnEntityRemoving(::HIOEAKHGILF* a1, ::CKOLIMBFFBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_ONENTITYREMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::CKOLIMBFFBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_ONENTITYREMOVING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntityRemoving(::HIOEAKHGILF* a1, ::CKOLIMBFFBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16EE8240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnTearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTearDown { static constexpr ::std::uintptr_t rva = 0x16EE87A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTearDown"; using Fn = Fn_m_OnTearDown; };
    ::System::Void m_OnTearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_ONTEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_ONTEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NPHHNPFJDAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHHNPFJDAK { static constexpr ::std::uintptr_t rva = 0x16EE82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHHNPFJDAK"; using Fn = Fn_NPHHNPFJDAK; };
    ::System::Void NPHHNPFJDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJAPOKJH_NPHHNPFJDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJAPOKJH_NPHHNPFJDAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLHJAPOKJH) == 0x80, "EJLHJAPOKJH size mismatch");
static_assert(offsetof(EJLHJAPOKJH, PDENFEFCAGN) == 0x58, "EJLHJAPOKJH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EJLHJAPOKJH, DDILPFIPNCP) == 0x60, "EJLHJAPOKJH.DDILPFIPNCP offset mismatch");
static_assert(offsetof(EJLHJAPOKJH, MJEMDIDAEOH) == 0x68, "EJLHJAPOKJH.MJEMDIDAEOH offset mismatch");
static_assert(offsetof(EJLHJAPOKJH, KIHGCGEFJHJ) == 0x70, "EJLHJAPOKJH.KIHGCGEFJHJ offset mismatch");
static_assert(offsetof(EJLHJAPOKJH, FKINCGODJEP) == 0x78, "EJLHJAPOKJH.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
