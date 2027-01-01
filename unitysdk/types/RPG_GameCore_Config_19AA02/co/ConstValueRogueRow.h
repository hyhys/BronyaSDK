#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONSTVALUEROGUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6AC8B0)
#define RPG_GAMECORE_CONSTVALUEROGUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6AC250)

namespace RPG::GameCore {
namespace offsets {
struct ConstValueRogueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConstValue = 0x10u;
    static constexpr ::std::size_t kField_ConstRogueName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6AC8B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6AC250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstValueRogueRow_TypeDefinitionIndex = 15243u;
#pragma pack(push, 1)
class ConstValueRogueRow : public ::Il2CppObject {
public:
    ::System::String* ConstValue; // 0x10
    ::System::String* ConstRogueName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUEROGUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUEROGUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueRogueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6AC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConstValueRogueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUEROGUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueRogueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUEROGUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstValueRogueRow) == 0x20, "ConstValueRogueRow size mismatch");
static_assert(offsetof(ConstValueRogueRow, ConstValue) == 0x10, "ConstValueRogueRow.ConstValue offset mismatch");
static_assert(offsetof(ConstValueRogueRow, ConstRogueName) == 0x18, "ConstValueRogueRow.ConstRogueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
