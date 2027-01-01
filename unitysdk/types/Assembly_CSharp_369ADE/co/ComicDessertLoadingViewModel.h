#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE40A20)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONREADY_OFFSET UNITYSDK_OFFSET(0xDE40A30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xDE40A90)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDE40BD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_FLUSHCLOSE_OFFSET UNITYSDK_OFFSET(0xDE40C70)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CLOSEIFREADY_OFFSET UNITYSDK_OFFSET(0xDE40B50)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertLoadingViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78362u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TryClose = 0x10u;
    static constexpr ::std::size_t kField_m_EntranceCovered = 0x18u;
    static constexpr ::std::size_t kField_m_ReadyRequested = 0x20u;
    static constexpr ::std::size_t kField_m_CloseRequested = 0x28u;
    static constexpr ::std::size_t kField_m_Closed = 0x29u;
    static constexpr ::std::size_t kField_m_EntranceAnimEnded = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE40A20u;
    static constexpr ::std::uintptr_t kRva_OnReady = 0xDE40A30u;
    static constexpr ::std::uintptr_t kRva_OnEntranceAnimEnd = 0xDE40A90u;
    static constexpr ::std::uintptr_t kRva_RequestClose = 0xDE40BD0u;
    static constexpr ::std::uintptr_t kRva_FlushClose = 0xDE40C70u;
    static constexpr ::std::uintptr_t kRva_m_CloseIfReady = 0xDE40B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLoadingViewModel_TypeDefinitionIndex = 78362u;
#pragma pack(push, 1)
class ComicDessertLoadingViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TryClose; // 0x10
    ::System::Action* m_EntranceCovered; // 0x18
    ::System::Action* m_ReadyRequested; // 0x20
    ::System::Boolean m_CloseRequested; // 0x28
    ::System::Boolean m_Closed; // 0x29
    ::System::Boolean m_EntranceAnimEnded; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE40A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReady { static constexpr ::std::uintptr_t rva = 0xDE40A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReady"; using Fn = Fn_OnReady; };
    ::System::Void OnReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xDE40A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntranceAnimEnd"; using Fn = Fn_OnEntranceAnimEnd; };
    ::System::Void OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestClose { static constexpr ::std::uintptr_t rva = 0xDE40BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestClose"; using Fn = Fn_RequestClose; };
    ::System::Void RequestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_REQUESTCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlushClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushClose { static constexpr ::std::uintptr_t rva = 0xDE40C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushClose"; using Fn = Fn_FlushClose; };
    ::System::Void FlushClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_FLUSHCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_FLUSHCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CloseIfReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseIfReady { static constexpr ::std::uintptr_t rva = 0xDE40B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseIfReady"; using Fn = Fn_m_CloseIfReady; };
    ::System::Void m_CloseIfReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CLOSEIFREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTLOADINGVIEWMODEL_CLOSEIFREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLoadingViewModel) == 0x30, "ComicDessertLoadingViewModel size mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_TryClose) == 0x10, "ComicDessertLoadingViewModel.m_TryClose offset mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_EntranceCovered) == 0x18, "ComicDessertLoadingViewModel.m_EntranceCovered offset mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_ReadyRequested) == 0x20, "ComicDessertLoadingViewModel.m_ReadyRequested offset mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_CloseRequested) == 0x28, "ComicDessertLoadingViewModel.m_CloseRequested offset mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_Closed) == 0x29, "ComicDessertLoadingViewModel.m_Closed offset mismatch");
static_assert(offsetof(ComicDessertLoadingViewModel, m_EntranceAnimEnded) == 0x2A, "ComicDessertLoadingViewModel.m_EntranceAnimEnded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
