#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F96BE20)
#define RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F96B6C0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyQuizConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12479u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuizTaskIDList = 0x10u;
    static constexpr ::std::size_t kField_QuizName = 0x18u;
    static constexpr ::std::size_t kField_QuizID = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_QuizDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F96BE20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F96B6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyQuizConfigRow_TypeDefinitionIndex = 12479u;
#pragma pack(push, 1)
class MonopolyQuizConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuizTaskIDList; // 0x10
    ::RPG::Client::TextID QuizName; // 0x18
    ::System::UInt32 QuizID; // 0x28
    ::System::UInt32 Duration; // 0x2C
    ::RPG::Client::TextID QuizDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F96BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F96B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyQuizConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyQuizConfigRow) == 0x40, "MonopolyQuizConfigRow size mismatch");
static_assert(offsetof(MonopolyQuizConfigRow, QuizTaskIDList) == 0x10, "MonopolyQuizConfigRow.QuizTaskIDList offset mismatch");
static_assert(offsetof(MonopolyQuizConfigRow, QuizName) == 0x18, "MonopolyQuizConfigRow.QuizName offset mismatch");
static_assert(offsetof(MonopolyQuizConfigRow, QuizID) == 0x28, "MonopolyQuizConfigRow.QuizID offset mismatch");
static_assert(offsetof(MonopolyQuizConfigRow, Duration) == 0x2C, "MonopolyQuizConfigRow.Duration offset mismatch");
static_assert(offsetof(MonopolyQuizConfigRow, QuizDesc) == 0x30, "MonopolyQuizConfigRow.QuizDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
