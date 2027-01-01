#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define ECHKHMJDHAK_CTOR_OFFSET UNITYSDK_OFFSET(0x15228900)
#define ECHKHMJDHAK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x152287F0)
#define ECHKHMJDHAK_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x15228860)
#define ECHKHMJDHAK_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x152288B0)

namespace offsets {
struct ECHKHMJDHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56378u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x18u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x20u;
    static constexpr ::std::size_t kField_BPBNAOEHNFP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15228900u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x152287F0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x15228860u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x152288B0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECHKHMJDHAK_TypeDefinitionIndex = 56378u;
#pragma pack(push, 1)
class ECHKHMJDHAK : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x18
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x20
    ::System::Boolean BPBNAOEHNFP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15228900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHKHMJDHAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHKHMJDHAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::ECHKHMJDHAK* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x152287F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::ECHKHMJDHAK* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHKHMJDHAK_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECHKHMJDHAK* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHKHMJDHAK_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x15228860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHKHMJDHAK_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHKHMJDHAK_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x152288B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHKHMJDHAK_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHKHMJDHAK_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECHKHMJDHAK) == 0x30, "ECHKHMJDHAK size mismatch");
static_assert(offsetof(ECHKHMJDHAK, EOBLJJBOBIN) == 0x18, "ECHKHMJDHAK.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(ECHKHMJDHAK, MCLLALGABAB) == 0x20, "ECHKHMJDHAK.MCLLALGABAB offset mismatch");
static_assert(offsetof(ECHKHMJDHAK, BPBNAOEHNFP) == 0x28, "ECHKHMJDHAK.BPBNAOEHNFP offset mismatch");
UNITYSDK_DIAG_POP
