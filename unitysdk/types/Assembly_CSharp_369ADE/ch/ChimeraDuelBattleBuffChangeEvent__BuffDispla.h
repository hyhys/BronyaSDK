#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_BUFFDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8A60)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBattleBuffChangeEvent__BuffDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82911u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParams = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleBuffChangeEvent__BuffDisplayData_TypeDefinitionIndex = 82911u;
#pragma pack(push, 1)
class ChimeraDuelBattleBuffChangeEvent__BuffDisplayData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* DescParams; // 0x10
    ::System::String* UniqueName; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::Client::TextID Name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_BUFFDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBATTLEBUFFCHANGEEVENT_BUFFDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleBuffChangeEvent__BuffDisplayData) == 0x40, "ChimeraDuelBattleBuffChangeEvent__BuffDisplayData size mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent__BuffDisplayData, DescParams) == 0x10, "ChimeraDuelBattleBuffChangeEvent__BuffDisplayData.DescParams offset mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent__BuffDisplayData, UniqueName) == 0x18, "ChimeraDuelBattleBuffChangeEvent__BuffDisplayData.UniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent__BuffDisplayData, Desc) == 0x20, "ChimeraDuelBattleBuffChangeEvent__BuffDisplayData.Desc offset mismatch");
static_assert(offsetof(ChimeraDuelBattleBuffChangeEvent__BuffDisplayData, Name) == 0x30, "ChimeraDuelBattleBuffChangeEvent__BuffDisplayData.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
