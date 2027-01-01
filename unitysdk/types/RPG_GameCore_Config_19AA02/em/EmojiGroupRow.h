#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmojiGroupTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EMOJIGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F710610)
#define RPG_GAMECORE_EMOJIGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F70FF30)

namespace RPG::GameCore {
namespace offsets {
struct EmojiGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_EmojiGroupID = 0x18u;
    static constexpr ::std::size_t kField_EmojiGroupType = 0x1Cu;
    static constexpr ::std::size_t kField_GroupName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F710610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F70FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiGroupRow_TypeDefinitionIndex = 13662u;
#pragma pack(push, 1)
class EmojiGroupRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::System::UInt32 EmojiGroupID; // 0x18
    ::RPG::GameCore::EmojiGroupTypeEnum EmojiGroupType; // 0x1C
    ::RPG::Client::TextID GroupName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F710610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EMOJIGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EMOJIGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EmojiGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F70FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EmojiGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EMOJIGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EmojiGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EMOJIGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiGroupRow) == 0x30, "EmojiGroupRow size mismatch");
static_assert(offsetof(EmojiGroupRow, ImgPath) == 0x10, "EmojiGroupRow.ImgPath offset mismatch");
static_assert(offsetof(EmojiGroupRow, EmojiGroupID) == 0x18, "EmojiGroupRow.EmojiGroupID offset mismatch");
static_assert(offsetof(EmojiGroupRow, EmojiGroupType) == 0x1C, "EmojiGroupRow.EmojiGroupType offset mismatch");
static_assert(offsetof(EmojiGroupRow, GroupName) == 0x20, "EmojiGroupRow.GroupName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
