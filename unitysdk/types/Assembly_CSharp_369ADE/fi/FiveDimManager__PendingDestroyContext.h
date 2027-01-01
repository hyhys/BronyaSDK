#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE339430)
#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xE331860)
#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_BUILDDESTROYLISTANDHIDECOLLIDER_OFFSET UNITYSDK_OFFSET(0xE338F80)
#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xE339320)
#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONALLOC_OFFSET UNITYSDK_OFFSET(0xE339390)
#define RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xE3393F0)

namespace RPG::Client {
namespace offsets {
struct FiveDimManager__PendingDestroyContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62983u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceEntity = 0x10u;
    static constexpr ::std::size_t kField_Services = 0x18u;
    static constexpr ::std::size_t kField_Entities = 0x20u;
    static constexpr ::std::size_t kField_Context = 0x28u;
    static constexpr ::std::size_t kField_CurrentDestroyIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE339430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE331860u;
    static constexpr ::std::uintptr_t kRva_m_BuildDestroyListAndHideCollider = 0xE338F80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE339320u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xE339390u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xE3393F0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager__PendingDestroyContext_TypeDefinitionIndex = 62983u;
#pragma pack(push, 1)
class FiveDimManager__PendingDestroyContext : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* InstanceEntity; // 0x10
    ::PEEDLCHFAFL* Services; // 0x18
    ::Il2CppObject* Entities; // 0x20
    ::NDDFLGNNMDK* Context; // 0x28
    ::System::Int32 CurrentDestroyIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE339430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE331860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::PEEDLCHFAFL* a1, ::NDDFLGNNMDK* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_BuildDestroyListAndHideCollider = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_BuildDestroyListAndHideCollider { static constexpr ::std::uintptr_t rva = 0xE338F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildDestroyListAndHideCollider"; using Fn = Fn_m_BuildDestroyListAndHideCollider; };
    ::System::Void m_BuildDestroyListAndHideCollider(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_BUILDDESTROYLISTANDHIDECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_BUILDDESTROYLISTANDHIDECOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE339320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xE339390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xE3393F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PENDINGDESTROYCONTEXT_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager__PendingDestroyContext) == 0x38, "FiveDimManager__PendingDestroyContext size mismatch");
static_assert(offsetof(FiveDimManager__PendingDestroyContext, InstanceEntity) == 0x10, "FiveDimManager__PendingDestroyContext.InstanceEntity offset mismatch");
static_assert(offsetof(FiveDimManager__PendingDestroyContext, Services) == 0x18, "FiveDimManager__PendingDestroyContext.Services offset mismatch");
static_assert(offsetof(FiveDimManager__PendingDestroyContext, Entities) == 0x20, "FiveDimManager__PendingDestroyContext.Entities offset mismatch");
static_assert(offsetof(FiveDimManager__PendingDestroyContext, Context) == 0x28, "FiveDimManager__PendingDestroyContext.Context offset mismatch");
static_assert(offsetof(FiveDimManager__PendingDestroyContext, CurrentDestroyIndex) == 0x30, "FiveDimManager__PendingDestroyContext.CurrentDestroyIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
