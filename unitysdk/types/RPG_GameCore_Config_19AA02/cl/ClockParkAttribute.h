#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CLOCKPARKATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F688530)
#define RPG_GAMECORE_CLOCKPARKATTRIBUTE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6883C0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11510u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttributeA = 0x10u;
    static constexpr ::std::size_t kField_AttributeC = 0x14u;
    static constexpr ::std::size_t kField_AttributeB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F688530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6883C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkAttribute_TypeDefinitionIndex = 11510u;
#pragma pack(push, 1)
class ClockParkAttribute : public ::Il2CppObject {
public:
    ::System::UInt32 AttributeA; // 0x10
    ::System::UInt32 AttributeC; // 0x14
    ::System::UInt32 AttributeB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F688530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkAttribute**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6883C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkAttribute** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKATTRIBUTE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkAttribute**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKATTRIBUTE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkAttribute) == 0x20, "ClockParkAttribute size mismatch");
static_assert(offsetof(ClockParkAttribute, AttributeA) == 0x10, "ClockParkAttribute.AttributeA offset mismatch");
static_assert(offsetof(ClockParkAttribute, AttributeC) == 0x14, "ClockParkAttribute.AttributeC offset mismatch");
static_assert(offsetof(ClockParkAttribute, AttributeB) == 0x18, "ClockParkAttribute.AttributeB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
