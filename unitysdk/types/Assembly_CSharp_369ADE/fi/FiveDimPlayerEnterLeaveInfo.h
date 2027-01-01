#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3307C0)
#define RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xE3442E0)

namespace RPG::Client {
namespace offsets {
struct FiveDimPlayerEnterLeaveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62833u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Container = 0x10u;
    static constexpr ::std::size_t kField_ExitSourceEntityID = 0x18u;
    static constexpr ::std::size_t kField_EnterSourceEntityID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3307C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE3442E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerEnterLeaveInfo_TypeDefinitionIndex = 62833u;
#pragma pack(push, 1)
class FiveDimPlayerEnterLeaveInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Container; // 0x10
    ::System::UInt32 ExitSourceEntityID; // 0x18
    ::System::UInt32 EnterSourceEntityID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3307C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE3442E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMPLAYERENTERLEAVEINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerEnterLeaveInfo) == 0x20, "FiveDimPlayerEnterLeaveInfo size mismatch");
static_assert(offsetof(FiveDimPlayerEnterLeaveInfo, Container) == 0x10, "FiveDimPlayerEnterLeaveInfo.Container offset mismatch");
static_assert(offsetof(FiveDimPlayerEnterLeaveInfo, ExitSourceEntityID) == 0x18, "FiveDimPlayerEnterLeaveInfo.ExitSourceEntityID offset mismatch");
static_assert(offsetof(FiveDimPlayerEnterLeaveInfo, EnterSourceEntityID) == 0x1C, "FiveDimPlayerEnterLeaveInfo.EnterSourceEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
