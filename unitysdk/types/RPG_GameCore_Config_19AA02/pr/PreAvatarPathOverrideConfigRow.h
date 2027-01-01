#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2F3B0)
#define RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2F1E0)

namespace RPG::GameCore {
namespace offsets {
struct PreAvatarPathOverrideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15083u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PathIconPath = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_PathName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2F3B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2F1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreAvatarPathOverrideConfigRow_TypeDefinitionIndex = 15083u;
#pragma pack(push, 1)
class PreAvatarPathOverrideConfigRow : public ::Il2CppObject {
public:
    ::System::String* PathIconPath; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID PathName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarPathOverrideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreAvatarPathOverrideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarPathOverrideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreAvatarPathOverrideConfigRow) == 0x30, "PreAvatarPathOverrideConfigRow size mismatch");
static_assert(offsetof(PreAvatarPathOverrideConfigRow, PathIconPath) == 0x10, "PreAvatarPathOverrideConfigRow.PathIconPath offset mismatch");
static_assert(offsetof(PreAvatarPathOverrideConfigRow, AvatarID) == 0x18, "PreAvatarPathOverrideConfigRow.AvatarID offset mismatch");
static_assert(offsetof(PreAvatarPathOverrideConfigRow, PathName) == 0x20, "PreAvatarPathOverrideConfigRow.PathName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
