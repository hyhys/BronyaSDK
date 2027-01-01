#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMFOPIJNNDI.h"

#define KPKDOJOAIDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC582C80)
#define KPKDOJOAIDJ_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC582C90)
#define KPKDOJOAIDJ_GET_TRACKINDEX_OFFSET UNITYSDK_OFFSET(0xC582CE0)

namespace offsets {
struct KPKDOJOAIDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC582C80u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC582C90u;
    static constexpr int kSlot_GetEventType = 6;
    static constexpr ::std::uintptr_t kRva_get_TrackIndex = 0xC582CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPKDOJOAIDJ_TypeDefinitionIndex = 58996u;
#pragma pack(push, 1)
class KPKDOJOAIDJ : public ::HMFOPIJNNDI {
public:
    ::System::Int32 m_TrackIndex_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC582C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKDOJOAIDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKDOJOAIDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC582C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKDOJOAIDJ_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKDOJOAIDJ_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TrackIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIndex { static constexpr ::std::uintptr_t rva = 0xC582CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIndex"; using Fn = Fn_get_TrackIndex; };
    ::System::Int32 get_TrackIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPKDOJOAIDJ_GET_TRACKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPKDOJOAIDJ_GET_TRACKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPKDOJOAIDJ) == 0x20, "KPKDOJOAIDJ size mismatch");
static_assert(offsetof(KPKDOJOAIDJ, m_TrackIndex_k_u_BackingField) == 0x18, "KPKDOJOAIDJ.m_TrackIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
