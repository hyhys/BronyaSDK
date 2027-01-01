#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialOrderFinishTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A7C60)
#define RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A7A00)

namespace RPG::GameCore {
namespace offsets {
struct AlleySpecialOrderFinishRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialOrderFinishType = 0x10u;
    static constexpr ::std::size_t kField_SpecialOrderFinishID = 0x14u;
    static constexpr ::std::size_t kField_Param3 = 0x18u;
    static constexpr ::std::size_t kField_Param2 = 0x1Cu;
    static constexpr ::std::size_t kField_Param1 = 0x20u;
    static constexpr ::std::size_t kField_SpecialOrderFinishDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A7C60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleySpecialOrderFinishRow_TypeDefinitionIndex = 13058u;
#pragma pack(push, 1)
class AlleySpecialOrderFinishRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialOrderFinishTypeEnum SpecialOrderFinishType; // 0x10
    ::System::UInt32 SpecialOrderFinishID; // 0x14
    ::System::UInt32 Param3; // 0x18
    ::System::UInt32 Param2; // 0x1C
    ::System::UInt32 Param1; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID SpecialOrderFinishDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleySpecialOrderFinishRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleySpecialOrderFinishRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleySpecialOrderFinishRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleySpecialOrderFinishRow) == 0x38, "AlleySpecialOrderFinishRow size mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, SpecialOrderFinishType) == 0x10, "AlleySpecialOrderFinishRow.SpecialOrderFinishType offset mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, SpecialOrderFinishID) == 0x14, "AlleySpecialOrderFinishRow.SpecialOrderFinishID offset mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, Param3) == 0x18, "AlleySpecialOrderFinishRow.Param3 offset mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, Param2) == 0x1C, "AlleySpecialOrderFinishRow.Param2 offset mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, Param1) == 0x20, "AlleySpecialOrderFinishRow.Param1 offset mismatch");
static_assert(offsetof(AlleySpecialOrderFinishRow, SpecialOrderFinishDesc) == 0x28, "AlleySpecialOrderFinishRow.SpecialOrderFinishDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
