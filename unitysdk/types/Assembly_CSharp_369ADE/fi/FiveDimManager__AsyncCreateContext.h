#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE338EC0)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xE331240)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONCREATEFINISH_OFFSET UNITYSDK_OFFSET(0xE3315B0)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_BUILDCREATELIST_OFFSET UNITYSDK_OFFSET(0xE338B70)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xE338D80)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONALLOC_OFFSET UNITYSDK_OFFSET(0xE338E10)
#define RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xE338E80)

namespace RPG::Client {
namespace offsets {
struct FiveDimManager__AsyncCreateContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62982u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnCreateFinishAction = 0x10u;
    static constexpr ::std::size_t kField_PendingCreateNodes = 0x18u;
    static constexpr ::std::size_t kField_Services = 0x20u;
    static constexpr ::std::size_t kField_GameInstance = 0x28u;
    static constexpr ::std::size_t kField_CreateIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE338EC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE331240u;
    static constexpr ::std::uintptr_t kRva_OnCreateFinish = 0xE3315B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildCreateList = 0xE338B70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE338D80u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xE338E10u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xE338E80u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager__AsyncCreateContext_TypeDefinitionIndex = 62982u;
#pragma pack(push, 1)
class FiveDimManager__AsyncCreateContext : public ::Il2CppObject {
public:
    ::System::Action* OnCreateFinishAction; // 0x10
    ::Il2CppObject* PendingCreateNodes; // 0x18
    ::PEEDLCHFAFL* Services; // 0x20
    ::RPG::Client::FiveDimGameInstance* GameInstance; // 0x28
    ::System::Int32 CreateIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE338EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::PEEDLCHFAFL*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE331240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::FiveDimGameInstance* a1, ::PEEDLCHFAFL* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::PEEDLCHFAFL*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCreateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateFinish { static constexpr ::std::uintptr_t rva = 0xE3315B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateFinish"; using Fn = Fn_OnCreateFinish; };
    ::System::Void OnCreateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONCREATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONCREATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildCreateList = ::System::Void (*)(void*, ::System::UInt32, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_m_BuildCreateList { static constexpr ::std::uintptr_t rva = 0xE338B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildCreateList"; using Fn = Fn_m_BuildCreateList; };
    ::System::Void m_BuildCreateList(::System::UInt32 a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_BUILDCREATELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_BUILDCREATELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE338D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xE338E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xE338E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ASYNCCREATECONTEXT_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager__AsyncCreateContext) == 0x38, "FiveDimManager__AsyncCreateContext size mismatch");
static_assert(offsetof(FiveDimManager__AsyncCreateContext, OnCreateFinishAction) == 0x10, "FiveDimManager__AsyncCreateContext.OnCreateFinishAction offset mismatch");
static_assert(offsetof(FiveDimManager__AsyncCreateContext, PendingCreateNodes) == 0x18, "FiveDimManager__AsyncCreateContext.PendingCreateNodes offset mismatch");
static_assert(offsetof(FiveDimManager__AsyncCreateContext, Services) == 0x20, "FiveDimManager__AsyncCreateContext.Services offset mismatch");
static_assert(offsetof(FiveDimManager__AsyncCreateContext, GameInstance) == 0x28, "FiveDimManager__AsyncCreateContext.GameInstance offset mismatch");
static_assert(offsetof(FiveDimManager__AsyncCreateContext, CreateIndex) == 0x30, "FiveDimManager__AsyncCreateContext.CreateIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
