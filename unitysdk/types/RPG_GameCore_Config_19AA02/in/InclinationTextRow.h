#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_INCLINATIONTEXTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F872D40)
#define RPG_GAMECORE_INCLINATIONTEXTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F872B90)

namespace RPG::GameCore {
namespace offsets {
struct InclinationTextRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14328u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InclinationAddValueList = 0x10u;
    static constexpr ::std::size_t kField_InclinationTypeList = 0x18u;
    static constexpr ::std::size_t kField_InclinationType = 0x20u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F872D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F872B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InclinationTextRow_TypeDefinitionIndex = 14328u;
#pragma pack(push, 1)
class InclinationTextRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* InclinationAddValueList; // 0x10
    ::Il2CppArray<::System::UInt32>* InclinationTypeList; // 0x18
    ::System::UInt32 InclinationType; // 0x20
    ::System::UInt32 TalkSentenceID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F872D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLINATIONTEXTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLINATIONTEXTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InclinationTextRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F872B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InclinationTextRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLINATIONTEXTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InclinationTextRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLINATIONTEXTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InclinationTextRow) == 0x28, "InclinationTextRow size mismatch");
static_assert(offsetof(InclinationTextRow, InclinationAddValueList) == 0x10, "InclinationTextRow.InclinationAddValueList offset mismatch");
static_assert(offsetof(InclinationTextRow, InclinationTypeList) == 0x18, "InclinationTextRow.InclinationTypeList offset mismatch");
static_assert(offsetof(InclinationTextRow, InclinationType) == 0x20, "InclinationTextRow.InclinationType offset mismatch");
static_assert(offsetof(InclinationTextRow, TalkSentenceID) == 0x24, "InclinationTextRow.TalkSentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
