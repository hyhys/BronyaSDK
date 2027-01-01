#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F96EC20)
#define RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F96E590)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyQuizTaskConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12481u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PriorityPlayerIDList = 0x10u;
    static constexpr ::std::size_t kField_QuizTaskID = 0x18u;
    static constexpr ::std::size_t kField_TaskDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F96EC20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F96E590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyQuizTaskConfigRow_TypeDefinitionIndex = 12481u;
#pragma pack(push, 1)
class MonopolyQuizTaskConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PriorityPlayerIDList; // 0x10
    ::System::UInt32 QuizTaskID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TaskDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F96EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizTaskConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F96E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyQuizTaskConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizTaskConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZTASKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyQuizTaskConfigRow) == 0x30, "MonopolyQuizTaskConfigRow size mismatch");
static_assert(offsetof(MonopolyQuizTaskConfigRow, PriorityPlayerIDList) == 0x10, "MonopolyQuizTaskConfigRow.PriorityPlayerIDList offset mismatch");
static_assert(offsetof(MonopolyQuizTaskConfigRow, QuizTaskID) == 0x18, "MonopolyQuizTaskConfigRow.QuizTaskID offset mismatch");
static_assert(offsetof(MonopolyQuizTaskConfigRow, TaskDesc) == 0x20, "MonopolyQuizTaskConfigRow.TaskDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
