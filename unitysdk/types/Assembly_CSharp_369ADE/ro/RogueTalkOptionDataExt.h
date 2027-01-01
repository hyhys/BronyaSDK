#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETALKOPTIONDATAEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E1620)

namespace RPG::Client {
namespace offsets {
struct RogueTalkOptionDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71190u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextParam = 0x10u;
    static constexpr ::std::size_t kField_DynamicDisplay2 = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_HasEffectNousValueChange = 0x28u;
    static constexpr ::std::size_t kField_SpecialOptionID = 0x2Cu;
    static constexpr ::std::size_t kField_RogueOptionID = 0x30u;
    static constexpr ::std::size_t kField_DescRatioParam = 0x34u;
    static constexpr ::std::size_t kField_DescParam4 = 0x38u;
    static constexpr ::std::size_t kField_DescIntParam = 0x3Cu;
    static constexpr ::std::size_t kField_EffectNousValueChangeDelta = 0x40u;
    static constexpr ::std::size_t kField_DescCostParam = 0x44u;
    static constexpr ::std::size_t kField_DisplayID = 0x48u;
    static constexpr ::std::size_t kField_DescParam3 = 0x4Cu;
    static constexpr ::std::size_t kField_DescParam2 = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E1620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalkOptionDataExt_TypeDefinitionIndex = 71190u;
#pragma pack(push, 1)
class RogueTalkOptionDataExt : public ::Il2CppObject {
public:
    ::System::String* TextParam; // 0x10
    ::System::String* DynamicDisplay2; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::Boolean HasEffectNousValueChange; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 SpecialOptionID; // 0x2C
    ::System::UInt32 RogueOptionID; // 0x30
    ::System::Single DescRatioParam; // 0x34
    ::System::Int32 DescParam4; // 0x38
    ::System::Int32 DescIntParam; // 0x3C
    ::System::Int32 EffectNousValueChangeDelta; // 0x40
    ::System::Int32 DescCostParam; // 0x44
    ::System::UInt32 DisplayID; // 0x48
    ::System::Int32 DescParam3; // 0x4C
    ::System::Int32 DescParam2; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALKOPTIONDATAEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALKOPTIONDATAEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalkOptionDataExt) == 0x58, "RogueTalkOptionDataExt size mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, TextParam) == 0x10, "RogueTalkOptionDataExt.TextParam offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DynamicDisplay2) == 0x18, "RogueTalkOptionDataExt.DynamicDisplay2 offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, ParamList) == 0x20, "RogueTalkOptionDataExt.ParamList offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, HasEffectNousValueChange) == 0x28, "RogueTalkOptionDataExt.HasEffectNousValueChange offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, SpecialOptionID) == 0x2C, "RogueTalkOptionDataExt.SpecialOptionID offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, RogueOptionID) == 0x30, "RogueTalkOptionDataExt.RogueOptionID offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescRatioParam) == 0x34, "RogueTalkOptionDataExt.DescRatioParam offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescParam4) == 0x38, "RogueTalkOptionDataExt.DescParam4 offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescIntParam) == 0x3C, "RogueTalkOptionDataExt.DescIntParam offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, EffectNousValueChangeDelta) == 0x40, "RogueTalkOptionDataExt.EffectNousValueChangeDelta offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescCostParam) == 0x44, "RogueTalkOptionDataExt.DescCostParam offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DisplayID) == 0x48, "RogueTalkOptionDataExt.DisplayID offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescParam3) == 0x4C, "RogueTalkOptionDataExt.DescParam3 offset mismatch");
static_assert(offsetof(RogueTalkOptionDataExt, DescParam2) == 0x50, "RogueTalkOptionDataExt.DescParam2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
