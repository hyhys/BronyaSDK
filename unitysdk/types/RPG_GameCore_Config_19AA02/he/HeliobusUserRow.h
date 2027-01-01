#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSUSERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F854C70)
#define RPG_GAMECORE_HELIOBUSUSERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8545E0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusUserRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14264u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserIconPath = 0x10u;
    static constexpr ::std::size_t kField_HeliobusUserName = 0x18u;
    static constexpr ::std::size_t kField_HeliobusUserID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F854C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8545E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusUserRow_TypeDefinitionIndex = 14264u;
#pragma pack(push, 1)
class HeliobusUserRow : public ::Il2CppObject {
public:
    ::System::String* UserIconPath; // 0x10
    ::RPG::Client::TextID HeliobusUserName; // 0x18
    ::System::UInt32 HeliobusUserID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F854C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSUSERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSUSERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusUserRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8545E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusUserRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSUSERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusUserRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSUSERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusUserRow) == 0x30, "HeliobusUserRow size mismatch");
static_assert(offsetof(HeliobusUserRow, UserIconPath) == 0x10, "HeliobusUserRow.UserIconPath offset mismatch");
static_assert(offsetof(HeliobusUserRow, HeliobusUserName) == 0x18, "HeliobusUserRow.HeliobusUserName offset mismatch");
static_assert(offsetof(HeliobusUserRow, HeliobusUserID) == 0x28, "HeliobusUserRow.HeliobusUserID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
