#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEWORLDTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86EDD0)
#define RPG_GAMECORE_IDLELIVEWORLDTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86EC30)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveWorldTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12194u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_WorldTag = 0x18u;
    static constexpr ::std::size_t kField_WorldTagID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86EDD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86EC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveWorldTagRow_TypeDefinitionIndex = 12194u;
#pragma pack(push, 1)
class IdleLiveWorldTagRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::Client::TextID WorldTag; // 0x18
    ::System::UInt32 WorldTagID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEWORLDTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEWORLDTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveWorldTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveWorldTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEWORLDTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveWorldTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEWORLDTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveWorldTagRow) == 0x30, "IdleLiveWorldTagRow size mismatch");
static_assert(offsetof(IdleLiveWorldTagRow, Icon) == 0x10, "IdleLiveWorldTagRow.Icon offset mismatch");
static_assert(offsetof(IdleLiveWorldTagRow, WorldTag) == 0x18, "IdleLiveWorldTagRow.WorldTag offset mismatch");
static_assert(offsetof(IdleLiveWorldTagRow, WorldTagID) == 0x28, "IdleLiveWorldTagRow.WorldTagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
