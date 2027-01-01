#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYQUIZRESULTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F96DD10)
#define RPG_GAMECORE_MONOPOLYQUIZRESULTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F96D640)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyQuizResultRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12485u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerIDList = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_QuizID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F96DD10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F96D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyQuizResultRow_TypeDefinitionIndex = 12485u;
#pragma pack(push, 1)
class MonopolyQuizResultRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PlayerIDList; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 QuizID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F96DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZRESULTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZRESULTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizResultRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F96D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyQuizResultRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYQUIZRESULTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyQuizResultRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYQUIZRESULTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyQuizResultRow) == 0x30, "MonopolyQuizResultRow size mismatch");
static_assert(offsetof(MonopolyQuizResultRow, PlayerIDList) == 0x10, "MonopolyQuizResultRow.PlayerIDList offset mismatch");
static_assert(offsetof(MonopolyQuizResultRow, Desc) == 0x18, "MonopolyQuizResultRow.Desc offset mismatch");
static_assert(offsetof(MonopolyQuizResultRow, ID) == 0x28, "MonopolyQuizResultRow.ID offset mismatch");
static_assert(offsetof(MonopolyQuizResultRow, QuizID) == 0x2C, "MonopolyQuizResultRow.QuizID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
