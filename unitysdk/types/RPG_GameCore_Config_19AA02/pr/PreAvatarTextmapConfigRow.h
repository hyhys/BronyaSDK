#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2F540)
#define RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2F3C0)

namespace RPG::GameCore {
namespace offsets {
struct PreAvatarTextmapConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreAvatarID = 0x10u;
    static constexpr ::std::size_t kField_PreAvatarName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2F540u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2F3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreAvatarTextmapConfigRow_TypeDefinitionIndex = 15081u;
#pragma pack(push, 1)
class PreAvatarTextmapConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 PreAvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID PreAvatarName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarTextmapConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreAvatarTextmapConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarTextmapConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARTEXTMAPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreAvatarTextmapConfigRow) == 0x28, "PreAvatarTextmapConfigRow size mismatch");
static_assert(offsetof(PreAvatarTextmapConfigRow, PreAvatarID) == 0x10, "PreAvatarTextmapConfigRow.PreAvatarID offset mismatch");
static_assert(offsetof(PreAvatarTextmapConfigRow, PreAvatarName) == 0x18, "PreAvatarTextmapConfigRow.PreAvatarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
