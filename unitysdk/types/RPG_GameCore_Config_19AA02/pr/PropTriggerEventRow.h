#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PROPTRIGGEREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4BAE0)
#define RPG_GAMECORE_PROPTRIGGEREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4B940)

namespace RPG::GameCore {
namespace offsets {
struct PropTriggerEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15089u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ExitJsonPath = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4BAE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4B940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropTriggerEventRow_TypeDefinitionIndex = 15089u;
#pragma pack(push, 1)
class PropTriggerEventRow : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* ExitJsonPath; // 0x18
    ::System::String* JsonPath; // 0x20
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTRIGGEREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTRIGGEREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTriggerEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropTriggerEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTRIGGEREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTriggerEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTRIGGEREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropTriggerEventRow) == 0x30, "PropTriggerEventRow size mismatch");
static_assert(offsetof(PropTriggerEventRow, Name) == 0x10, "PropTriggerEventRow.Name offset mismatch");
static_assert(offsetof(PropTriggerEventRow, ExitJsonPath) == 0x18, "PropTriggerEventRow.ExitJsonPath offset mismatch");
static_assert(offsetof(PropTriggerEventRow, JsonPath) == 0x20, "PropTriggerEventRow.JsonPath offset mismatch");
static_assert(offsetof(PropTriggerEventRow, ID) == 0x28, "PropTriggerEventRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
