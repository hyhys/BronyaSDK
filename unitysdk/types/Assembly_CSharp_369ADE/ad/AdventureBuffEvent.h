#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTUREBUFFEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9B9840)
#define RPG_GAMECORE_ADVENTUREBUFFEVENT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9BFCF0)
#define RPG_GAMECORE_ADVENTUREBUFFEVENT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9BFD30)
#define RPG_GAMECORE_ADVENTUREBUFFEVENT_GETBUFFID_OFFSET UNITYSDK_OFFSET(0xF9BFD70)
#define RPG_GAMECORE_ADVENTUREBUFFEVENT_GETISBUFFCREATE_OFFSET UNITYSDK_OFFSET(0xF9BFDB0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureBuffEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsBuffCreate = 0x10u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x14u;
    static constexpr ::std::size_t kField_m_BuffID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9B9840u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9BFCF0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9BFD30u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetBuffID = 0xF9BFD70u;
    static constexpr ::std::uintptr_t kRva_GetIsBuffCreate = 0xF9BFDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureBuffEvent_TypeDefinitionIndex = 58971u;
#pragma pack(push, 1)
class AdventureBuffEvent : public ::Il2CppObject {
public:
    ::System::Boolean m_IsBuffCreate; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_EntityRuntimeID; // 0x14
    ::System::UInt32 m_BuffID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9B9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBUFFEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBUFFEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9BFCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBUFFEVENT_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBUFFEVENT_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9BFD30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBUFFEVENT_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBUFFEVENT_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffID { static constexpr ::std::uintptr_t rva = 0xF9BFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffID"; using Fn = Fn_GetBuffID; };
    ::System::UInt32 GetBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBUFFEVENT_GETBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBUFFEVENT_GETBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsBuffCreate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsBuffCreate { static constexpr ::std::uintptr_t rva = 0xF9BFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsBuffCreate"; using Fn = Fn_GetIsBuffCreate; };
    ::System::Boolean GetIsBuffCreate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBUFFEVENT_GETISBUFFCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBUFFEVENT_GETISBUFFCREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureBuffEvent) == 0x20, "AdventureBuffEvent size mismatch");
static_assert(offsetof(AdventureBuffEvent, m_IsBuffCreate) == 0x10, "AdventureBuffEvent.m_IsBuffCreate offset mismatch");
static_assert(offsetof(AdventureBuffEvent, m_EntityRuntimeID) == 0x14, "AdventureBuffEvent.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AdventureBuffEvent, m_BuffID) == 0x18, "AdventureBuffEvent.m_BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
