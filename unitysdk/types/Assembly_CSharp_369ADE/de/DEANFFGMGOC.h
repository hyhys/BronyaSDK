#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMFOPIJNNDI.h"

#define DEANFFGMGOC_CTOR_OFFSET UNITYSDK_OFFSET(0xFB82840)
#define DEANFFGMGOC_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFB82850)
#define DEANFFGMGOC_GET_TRACKINDEX_OFFSET UNITYSDK_OFFSET(0xFB828A0)

namespace offsets {
struct DEANFFGMGOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB82840u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFB82850u;
    static constexpr int kSlot_GetEventType = 6;
    static constexpr ::std::uintptr_t kRva_get_TrackIndex = 0xFB828A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEANFFGMGOC_TypeDefinitionIndex = 58995u;
#pragma pack(push, 1)
class DEANFFGMGOC : public ::HMFOPIJNNDI {
public:
    ::System::Int32 m_TrackIndex_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB82840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEANFFGMGOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEANFFGMGOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFB82850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEANFFGMGOC_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEANFFGMGOC_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TrackIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIndex { static constexpr ::std::uintptr_t rva = 0xFB828A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIndex"; using Fn = Fn_get_TrackIndex; };
    ::System::Int32 get_TrackIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEANFFGMGOC_GET_TRACKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEANFFGMGOC_GET_TRACKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEANFFGMGOC) == 0x20, "DEANFFGMGOC size mismatch");
static_assert(offsetof(DEANFFGMGOC, m_TrackIndex_k_u_BackingField) == 0x18, "DEANFFGMGOC.m_TrackIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
