#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F96CDC0)
#define RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F96C6A0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyQuizPlayerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12483u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_QuizPlayerID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F96CDC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F96C6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyQuizPlayerConfigRow_TypeDefinitionIndex = 12483u;
#pragma pack(push, 1)
class MonopolyQuizPlayerConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 QuizPlayerID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F96CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizPlayerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F96C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyQuizPlayerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizPlayerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZPLAYERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyQuizPlayerConfigRow) == 0x40, "MonopolyQuizPlayerConfigRow size mismatch");
static_assert(offsetof(MonopolyQuizPlayerConfigRow, IconPath) == 0x10, "MonopolyQuizPlayerConfigRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyQuizPlayerConfigRow, Desc) == 0x18, "MonopolyQuizPlayerConfigRow.Desc offset mismatch");
static_assert(offsetof(MonopolyQuizPlayerConfigRow, Name) == 0x28, "MonopolyQuizPlayerConfigRow.Name offset mismatch");
static_assert(offsetof(MonopolyQuizPlayerConfigRow, QuizPlayerID) == 0x38, "MonopolyQuizPlayerConfigRow.QuizPlayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
