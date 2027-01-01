#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmojiGenderEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EMOJICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70F6B0)
#define RPG_GAMECORE_EMOJICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F70E2B0)

namespace RPG::GameCore {
namespace offsets {
struct EmojiConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13665u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_EmojiID = 0x18u;
    static constexpr ::std::size_t kField_Gender = 0x1Cu;
    static constexpr ::std::size_t kField_GenderLink = 0x20u;
    static constexpr ::std::size_t kField_SameGroupOrder = 0x24u;
    static constexpr ::std::size_t kField_KeyWords = 0x28u;
    static constexpr ::std::size_t kField_EmojiGroupID = 0x38u;
    static constexpr ::std::size_t kField_IsTrainMembers = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70F6B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F70E2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiConfigRow_TypeDefinitionIndex = 13665u;
#pragma pack(push, 1)
class EmojiConfigRow : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::System::UInt32 EmojiID; // 0x18
    ::RPG::GameCore::EmojiGenderEnum Gender; // 0x1C
    ::System::UInt32 GenderLink; // 0x20
    ::System::UInt32 SameGroupOrder; // 0x24
    ::RPG::Client::TextID KeyWords; // 0x28
    ::System::UInt32 EmojiGroupID; // 0x38
    ::System::Boolean IsTrainMembers; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EMOJICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EMOJICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EmojiConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F70E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EmojiConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EMOJICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EmojiConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EMOJICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiConfigRow) == 0x40, "EmojiConfigRow size mismatch");
static_assert(offsetof(EmojiConfigRow, EmojiPath) == 0x10, "EmojiConfigRow.EmojiPath offset mismatch");
static_assert(offsetof(EmojiConfigRow, EmojiID) == 0x18, "EmojiConfigRow.EmojiID offset mismatch");
static_assert(offsetof(EmojiConfigRow, Gender) == 0x1C, "EmojiConfigRow.Gender offset mismatch");
static_assert(offsetof(EmojiConfigRow, GenderLink) == 0x20, "EmojiConfigRow.GenderLink offset mismatch");
static_assert(offsetof(EmojiConfigRow, SameGroupOrder) == 0x24, "EmojiConfigRow.SameGroupOrder offset mismatch");
static_assert(offsetof(EmojiConfigRow, KeyWords) == 0x28, "EmojiConfigRow.KeyWords offset mismatch");
static_assert(offsetof(EmojiConfigRow, EmojiGroupID) == 0x38, "EmojiConfigRow.EmojiGroupID offset mismatch");
static_assert(offsetof(EmojiConfigRow, IsTrainMembers) == 0x3C, "EmojiConfigRow.IsTrainMembers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
