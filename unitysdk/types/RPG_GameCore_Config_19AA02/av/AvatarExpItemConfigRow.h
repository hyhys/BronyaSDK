#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATAREXPITEMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D0C50)
#define RPG_GAMECORE_AVATAREXPITEMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4D06B0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarExpItemConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13182u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Exp = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D0C50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4D06B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExpItemConfigRow_TypeDefinitionIndex = 13182u;
#pragma pack(push, 1)
class AvatarExpItemConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Exp; // 0x10
    ::System::UInt32 ItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATAREXPITEMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATAREXPITEMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarExpItemConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4D06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarExpItemConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATAREXPITEMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarExpItemConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATAREXPITEMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExpItemConfigRow) == 0x18, "AvatarExpItemConfigRow size mismatch");
static_assert(offsetof(AvatarExpItemConfigRow, Exp) == 0x10, "AvatarExpItemConfigRow.Exp offset mismatch");
static_assert(offsetof(AvatarExpItemConfigRow, ItemID) == 0x14, "AvatarExpItemConfigRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
