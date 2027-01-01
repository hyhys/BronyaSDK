#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GENERALAUDIOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CA8E0)
#define RPG_CLIENT_GENERALAUDIOITEM_GET_PLAYINGEVENTID_OFFSET UNITYSDK_OFFSET(0xE3CA8C0)
#define RPG_CLIENT_GENERALAUDIOITEM_SET_PLAYINGEVENTID_OFFSET UNITYSDK_OFFSET(0xE3CA8D0)

namespace RPG::Client {
namespace offsets {
struct GeneralAudioItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71578u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::size_t kField_DelayTime = 0x18u;
    static constexpr ::std::size_t kField_UseDefaultPlayer = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerCD = 0x20u;
    static constexpr ::std::size_t kField_m_PlayingEventID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CA8E0u;
    static constexpr ::std::uintptr_t kRva_get_PlayingEventID = 0xE3CA8C0u;
    static constexpr ::std::uintptr_t kRva_set_PlayingEventID = 0xE3CA8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneralAudioItem_TypeDefinitionIndex = 71578u;
#pragma pack(push, 1)
class GeneralAudioItem : public ::Il2CppObject {
public:
    ::System::String* EventName; // 0x10
    ::System::Single DelayTime; // 0x18
    ::System::Boolean UseDefaultPlayer; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single TriggerCD; // 0x20
    ::System::UInt32 m_PlayingEventID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GENERALAUDIOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GENERALAUDIOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayingEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayingEventID { static constexpr ::std::uintptr_t rva = 0xE3CA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayingEventID"; using Fn = Fn_get_PlayingEventID; };
    ::System::UInt32 get_PlayingEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GENERALAUDIOITEM_GET_PLAYINGEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GENERALAUDIOITEM_GET_PLAYINGEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayingEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayingEventID { static constexpr ::std::uintptr_t rva = 0xE3CA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayingEventID"; using Fn = Fn_set_PlayingEventID; };
    ::System::Void set_PlayingEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GENERALAUDIOITEM_SET_PLAYINGEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GENERALAUDIOITEM_SET_PLAYINGEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneralAudioItem) == 0x28, "GeneralAudioItem size mismatch");
static_assert(offsetof(GeneralAudioItem, EventName) == 0x10, "GeneralAudioItem.EventName offset mismatch");
static_assert(offsetof(GeneralAudioItem, DelayTime) == 0x18, "GeneralAudioItem.DelayTime offset mismatch");
static_assert(offsetof(GeneralAudioItem, UseDefaultPlayer) == 0x1C, "GeneralAudioItem.UseDefaultPlayer offset mismatch");
static_assert(offsetof(GeneralAudioItem, TriggerCD) == 0x20, "GeneralAudioItem.TriggerCD offset mismatch");
static_assert(offsetof(GeneralAudioItem, m_PlayingEventID_k_u_BackingField) == 0x24, "GeneralAudioItem.m_PlayingEventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
