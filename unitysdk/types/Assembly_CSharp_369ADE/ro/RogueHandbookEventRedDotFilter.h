#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF37EE40)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xF37E6C0)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF37E7D0)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xF37E8B0)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLEIDS_OFFSET UNITYSDK_OFFSET(0xF37EE00)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLEIDS_OFFSET UNITYSDK_OFFSET(0xF37EE10)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLETABIDS_OFFSET UNITYSDK_OFFSET(0xF37EE20)
#define RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLETABIDS_OFFSET UNITYSDK_OFFSET(0xF37EE30)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookEventRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69986u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UniqueEventRewardAvailableTabIDs = 0x10u;
    static constexpr ::std::size_t kField_m_EventRewardAvailableTabIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EventRewardAvailableIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37EE40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF37E6C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF37E7D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xF37E8B0u;
    static constexpr ::std::uintptr_t kRva_get_EventRewardAvailableIDs = 0xF37EE00u;
    static constexpr ::std::uintptr_t kRva_set_EventRewardAvailableIDs = 0xF37EE10u;
    static constexpr ::std::uintptr_t kRva_get_EventRewardAvailableTabIDs = 0xF37EE20u;
    static constexpr ::std::uintptr_t kRva_set_EventRewardAvailableTabIDs = 0xF37EE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookEventRedDotFilter_TypeDefinitionIndex = 69986u;
#pragma pack(push, 1)
class RogueHandbookEventRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppObject* m_UniqueEventRewardAvailableTabIDs; // 0x10
    ::Il2CppList<::System::UInt32>* m_EventRewardAvailableTabIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_EventRewardAvailableIDs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF37E6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF37E7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xF37E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventRewardAvailableIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventRewardAvailableIDs { static constexpr ::std::uintptr_t rva = 0xF37EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventRewardAvailableIDs"; using Fn = Fn_get_EventRewardAvailableIDs; };
    ::Il2CppList<::System::UInt32>* get_EventRewardAvailableIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventRewardAvailableIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EventRewardAvailableIDs { static constexpr ::std::uintptr_t rva = 0xF37EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventRewardAvailableIDs"; using Fn = Fn_set_EventRewardAvailableIDs; };
    ::System::Void set_EventRewardAvailableIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventRewardAvailableTabIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventRewardAvailableTabIDs { static constexpr ::std::uintptr_t rva = 0xF37EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventRewardAvailableTabIDs"; using Fn = Fn_get_EventRewardAvailableTabIDs; };
    ::Il2CppList<::System::UInt32>* get_EventRewardAvailableTabIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLETABIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_GET_EVENTREWARDAVAILABLETABIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventRewardAvailableTabIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EventRewardAvailableTabIDs { static constexpr ::std::uintptr_t rva = 0xF37EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventRewardAvailableTabIDs"; using Fn = Fn_set_EventRewardAvailableTabIDs; };
    ::System::Void set_EventRewardAvailableTabIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLETABIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKEVENTREDDOTFILTER_SET_EVENTREWARDAVAILABLETABIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookEventRedDotFilter) == 0x28, "RogueHandbookEventRedDotFilter size mismatch");
static_assert(offsetof(RogueHandbookEventRedDotFilter, m_UniqueEventRewardAvailableTabIDs) == 0x10, "RogueHandbookEventRedDotFilter.m_UniqueEventRewardAvailableTabIDs offset mismatch");
static_assert(offsetof(RogueHandbookEventRedDotFilter, m_EventRewardAvailableTabIDs_k_u_BackingField) == 0x18, "RogueHandbookEventRedDotFilter.m_EventRewardAvailableTabIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookEventRedDotFilter, m_EventRewardAvailableIDs_k_u_BackingField) == 0x20, "RogueHandbookEventRedDotFilter.m_EventRewardAvailableIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
