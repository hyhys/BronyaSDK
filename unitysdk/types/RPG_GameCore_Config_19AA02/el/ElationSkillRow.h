#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ELATIONSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F706120)
#define RPG_GAMECORE_ELATIONSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F705AA0)

namespace RPG::GameCore {
namespace offsets {
struct ElationSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13659u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElationSkillID = 0x10u;
    static constexpr ::std::size_t kField_PriorityValue = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F706120u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F705AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationSkillRow_TypeDefinitionIndex = 13659u;
#pragma pack(push, 1)
class ElationSkillRow : public ::Il2CppObject {
public:
    ::System::UInt32 ElationSkillID; // 0x10
    ::System::Int32 PriorityValue; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F706120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F705AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationSkillRow) == 0x18, "ElationSkillRow size mismatch");
static_assert(offsetof(ElationSkillRow, ElationSkillID) == 0x10, "ElationSkillRow.ElationSkillID offset mismatch");
static_assert(offsetof(ElationSkillRow, PriorityValue) == 0x14, "ElationSkillRow.PriorityValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
