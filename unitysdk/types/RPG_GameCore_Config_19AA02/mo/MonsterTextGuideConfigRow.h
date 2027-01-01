#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F981060)
#define RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F980980)

namespace RPG::GameCore {
namespace offsets {
struct MonsterTextGuideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14733u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterList = 0x10u;
    static constexpr ::std::size_t kField_TextGuideDescription = 0x18u;
    static constexpr ::std::size_t kField_SkillID = 0x28u;
    static constexpr ::std::size_t kField_TextGuideID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F981060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F980980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterTextGuideConfigRow_TypeDefinitionIndex = 14733u;
#pragma pack(push, 1)
class MonsterTextGuideConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ParameterList; // 0x10
    ::RPG::Client::TextID TextGuideDescription; // 0x18
    ::System::UInt32 SkillID; // 0x28
    ::System::UInt32 TextGuideID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F981060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterTextGuideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F980980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterTextGuideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterTextGuideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERTEXTGUIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterTextGuideConfigRow) == 0x30, "MonsterTextGuideConfigRow size mismatch");
static_assert(offsetof(MonsterTextGuideConfigRow, ParameterList) == 0x10, "MonsterTextGuideConfigRow.ParameterList offset mismatch");
static_assert(offsetof(MonsterTextGuideConfigRow, TextGuideDescription) == 0x18, "MonsterTextGuideConfigRow.TextGuideDescription offset mismatch");
static_assert(offsetof(MonsterTextGuideConfigRow, SkillID) == 0x28, "MonsterTextGuideConfigRow.SkillID offset mismatch");
static_assert(offsetof(MonsterTextGuideConfigRow, TextGuideID) == 0x2C, "MonsterTextGuideConfigRow.TextGuideID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
