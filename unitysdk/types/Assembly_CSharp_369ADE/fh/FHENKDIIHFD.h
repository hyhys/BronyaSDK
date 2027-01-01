#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMFOPIJNNDI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qt/QteCatchGhostNotify.h"

#define FHENKDIIHFD_CTOR_OFFSET UNITYSDK_OFFSET(0x171CA5A0)
#define FHENKDIIHFD_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x171CA5B0)
#define FHENKDIIHFD_GET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0x171CA600)
#define FHENKDIIHFD_SET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0x171CA610)

namespace offsets {
struct FHENKDIIHFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58998u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NotifyType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CA5A0u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x171CA5B0u;
    static constexpr int kSlot_GetEventType = 6;
    static constexpr ::std::uintptr_t kRva_get_NotifyType = 0x171CA600u;
    static constexpr ::std::uintptr_t kRva_set_NotifyType = 0x171CA610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHENKDIIHFD_TypeDefinitionIndex = 58998u;
#pragma pack(push, 1)
class FHENKDIIHFD : public ::HMFOPIJNNDI {
public:
    ::RPG::GameCore::QteCatchGhostNotify m_NotifyType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::QteCatchGhostNotify, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::QteCatchGhostNotify a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENKDIIHFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::QteCatchGhostNotify, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENKDIIHFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x171CA5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENKDIIHFD_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENKDIIHFD_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_NotifyType = ::RPG::GameCore::QteCatchGhostNotify (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyType { static constexpr ::std::uintptr_t rva = 0x171CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotifyType"; using Fn = Fn_get_NotifyType; };
    ::RPG::GameCore::QteCatchGhostNotify get_NotifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENKDIIHFD_GET_NOTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::QteCatchGhostNotify (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENKDIIHFD_GET_NOTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotifyType = ::System::Void (*)(void*, ::RPG::GameCore::QteCatchGhostNotify, const ::MethodInfo*);
    struct Hook_set_NotifyType { static constexpr ::std::uintptr_t rva = 0x171CA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotifyType"; using Fn = Fn_set_NotifyType; };
    ::System::Void set_NotifyType(::RPG::GameCore::QteCatchGhostNotify a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHENKDIIHFD_SET_NOTIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::QteCatchGhostNotify, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHENKDIIHFD_SET_NOTIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHENKDIIHFD) == 0x20, "FHENKDIIHFD size mismatch");
static_assert(offsetof(FHENKDIIHFD, m_NotifyType_k_u_BackingField) == 0x18, "FHENKDIIHFD.m_NotifyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
