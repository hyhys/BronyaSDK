#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA33D0)
#define RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA3210)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingExamCommentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12884u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_CommentID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA33D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA3210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingExamCommentRow_TypeDefinitionIndex = 12884u;
#pragma pack(push, 1)
class SwordTrainingExamCommentRow : public ::Il2CppObject {
public:
    ::System::String* ImgPath; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 CommentID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingExamCommentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingExamCommentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingExamCommentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEXAMCOMMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingExamCommentRow) == 0x30, "SwordTrainingExamCommentRow size mismatch");
static_assert(offsetof(SwordTrainingExamCommentRow, ImgPath) == 0x10, "SwordTrainingExamCommentRow.ImgPath offset mismatch");
static_assert(offsetof(SwordTrainingExamCommentRow, Desc) == 0x18, "SwordTrainingExamCommentRow.Desc offset mismatch");
static_assert(offsetof(SwordTrainingExamCommentRow, CommentID) == 0x28, "SwordTrainingExamCommentRow.CommentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
