#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMFOPIJNNDI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/is/IsometricViewPuzzleEvent.h"

#define LLPOJMOFPPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7831E0)
#define LLPOJMOFPPP_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC7831F0)
#define LLPOJMOFPPP_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC783240)
#define LLPOJMOFPPP_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC783250)
#define LLPOJMOFPPP_GET_ANCHORKEY_OFFSET UNITYSDK_OFFSET(0xC783260)
#define LLPOJMOFPPP_SET_ANCHORKEY_OFFSET UNITYSDK_OFFSET(0xC783270)

namespace offsets {
struct LLPOJMOFPPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorKey_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7831E0u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC7831F0u;
    static constexpr int kSlot_GetEventType = 6;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0xC783240u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0xC783250u;
    static constexpr ::std::uintptr_t kRva_get_AnchorKey = 0xC783260u;
    static constexpr ::std::uintptr_t kRva_set_AnchorKey = 0xC783270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPOJMOFPPP_TypeDefinitionIndex = 58997u;
#pragma pack(push, 1)
class LLPOJMOFPPP : public ::HMFOPIJNNDI {
public:
    ::System::String* m_AnchorKey_k_u_BackingField; // 0x18
    ::RPG::Client::IsometricViewPuzzleEvent m_EventId_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::IsometricViewPuzzleEvent, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::Client::IsometricViewPuzzleEvent a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::IsometricViewPuzzleEvent, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC7831F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EventId = ::RPG::Client::IsometricViewPuzzleEvent (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0xC783240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::RPG::Client::IsometricViewPuzzleEvent get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IsometricViewPuzzleEvent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::RPG::Client::IsometricViewPuzzleEvent, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0xC783250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::RPG::Client::IsometricViewPuzzleEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IsometricViewPuzzleEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorKey { static constexpr ::std::uintptr_t rva = 0xC783260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorKey"; using Fn = Fn_get_AnchorKey; };
    ::System::String* get_AnchorKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_GET_ANCHORKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_GET_ANCHORKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AnchorKey { static constexpr ::std::uintptr_t rva = 0xC783270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorKey"; using Fn = Fn_set_AnchorKey; };
    ::System::Void set_AnchorKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPOJMOFPPP_SET_ANCHORKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPOJMOFPPP_SET_ANCHORKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPOJMOFPPP) == 0x28, "LLPOJMOFPPP size mismatch");
static_assert(offsetof(LLPOJMOFPPP, m_AnchorKey_k_u_BackingField) == 0x18, "LLPOJMOFPPP.m_AnchorKey_k_u_BackingField offset mismatch");
static_assert(offsetof(LLPOJMOFPPP, m_EventId_k_u_BackingField) == 0x20, "LLPOJMOFPPP.m_EventId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
