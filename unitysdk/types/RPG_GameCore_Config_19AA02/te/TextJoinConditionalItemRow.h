#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDB0C0)
#define RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCDAF00)

namespace RPG::GameCore {
namespace offsets {
struct TextJoinConditionalItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15811u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextJoinItemID = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::size_t kField_TextJoinText = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDB0C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCDAF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextJoinConditionalItemRow_TypeDefinitionIndex = 15811u;
#pragma pack(push, 1)
class TextJoinConditionalItemRow : public ::Il2CppObject {
public:
    ::System::UInt32 TextJoinItemID; // 0x10
    ::System::UInt32 UnlockID; // 0x14
    ::RPG::Client::TextID TextJoinText; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TextJoinConditionalItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCDAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TextJoinConditionalItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TextJoinConditionalItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTJOINCONDITIONALITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextJoinConditionalItemRow) == 0x28, "TextJoinConditionalItemRow size mismatch");
static_assert(offsetof(TextJoinConditionalItemRow, TextJoinItemID) == 0x10, "TextJoinConditionalItemRow.TextJoinItemID offset mismatch");
static_assert(offsetof(TextJoinConditionalItemRow, UnlockID) == 0x14, "TextJoinConditionalItemRow.UnlockID offset mismatch");
static_assert(offsetof(TextJoinConditionalItemRow, TextJoinText) == 0x18, "TextJoinConditionalItemRow.TextJoinText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
