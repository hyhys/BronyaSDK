#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelJumpTextType.h"

#define RPG_CLIENT_PROP_CHIMERADUELJUMPTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B3A70)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelJumpText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82913u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitialValue = 0x10u;
    static constexpr ::std::size_t kField_ExpectedValue = 0x14u;
    static constexpr ::std::size_t kField_UniqueID = 0x18u;
    static constexpr ::std::size_t kField_ActualValue = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelJumpText_TypeDefinitionIndex = 82913u;
#pragma pack(push, 1)
class ChimeraDuelJumpText : public ::Il2CppObject {
public:
    ::System::Int32 InitialValue; // 0x10
    ::System::Int32 ExpectedValue; // 0x14
    ::System::Int32 UniqueID; // 0x18
    ::System::Int32 ActualValue; // 0x1C
    ::RPG::Client::Prop::ChimeraDuelJumpTextType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::ChimeraDuelJumpTextType, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::Prop::ChimeraDuelJumpTextType a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELJUMPTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::Prop::ChimeraDuelJumpTextType, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELJUMPTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelJumpText) == 0x28, "ChimeraDuelJumpText size mismatch");
static_assert(offsetof(ChimeraDuelJumpText, InitialValue) == 0x10, "ChimeraDuelJumpText.InitialValue offset mismatch");
static_assert(offsetof(ChimeraDuelJumpText, ExpectedValue) == 0x14, "ChimeraDuelJumpText.ExpectedValue offset mismatch");
static_assert(offsetof(ChimeraDuelJumpText, UniqueID) == 0x18, "ChimeraDuelJumpText.UniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelJumpText, ActualValue) == 0x1C, "ChimeraDuelJumpText.ActualValue offset mismatch");
static_assert(offsetof(ChimeraDuelJumpText, Type) == 0x20, "ChimeraDuelJumpText.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
