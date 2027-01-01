#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC02C0)
#define RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC0220)
#define RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC0270)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnAvatarChangeNewAvatarPrepare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59071u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAvatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC02C0u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC0220u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC0270u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnAvatarChangeNewAvatarPrepare_TypeDefinitionIndex = 59071u;
#pragma pack(push, 1)
class LevelTurnAvatarChangeNewAvatarPrepare : public ::Il2CppObject {
public:
    ::System::UInt32 TargetAvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC0220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC0270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNAVATARCHANGENEWAVATARPREPARE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnAvatarChangeNewAvatarPrepare) == 0x18, "LevelTurnAvatarChangeNewAvatarPrepare size mismatch");
static_assert(offsetof(LevelTurnAvatarChangeNewAvatarPrepare, TargetAvatarID) == 0x10, "LevelTurnAvatarChangeNewAvatarPrepare.TargetAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
