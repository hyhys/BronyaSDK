#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXTRAEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F736A70)
#define RPG_GAMECORE_EXTRAEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7362D0)

namespace RPG::GameCore {
namespace offsets {
struct ExtraEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13705u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectIconPath = 0x10u;
    static constexpr ::std::size_t kField_DescParamList = 0x18u;
    static constexpr ::std::size_t kField_ExtraEffectType = 0x20u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x24u;
    static constexpr ::std::size_t kField_ExtraEffectDesc = 0x28u;
    static constexpr ::std::size_t kField_ExtraEffectName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F736A70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7362D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtraEffectRow_TypeDefinitionIndex = 13705u;
#pragma pack(push, 1)
class ExtraEffectRow : public ::Il2CppObject {
public:
    ::System::String* ExtraEffectIconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParamList; // 0x18
    ::System::UInt32 ExtraEffectType; // 0x20
    ::System::UInt32 ExtraEffectID; // 0x24
    ::RPG::Client::TextID ExtraEffectDesc; // 0x28
    ::RPG::Client::TextID ExtraEffectName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F736A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXTRAEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXTRAEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExtraEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7362D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExtraEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXTRAEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExtraEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXTRAEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtraEffectRow) == 0x48, "ExtraEffectRow size mismatch");
static_assert(offsetof(ExtraEffectRow, ExtraEffectIconPath) == 0x10, "ExtraEffectRow.ExtraEffectIconPath offset mismatch");
static_assert(offsetof(ExtraEffectRow, DescParamList) == 0x18, "ExtraEffectRow.DescParamList offset mismatch");
static_assert(offsetof(ExtraEffectRow, ExtraEffectType) == 0x20, "ExtraEffectRow.ExtraEffectType offset mismatch");
static_assert(offsetof(ExtraEffectRow, ExtraEffectID) == 0x24, "ExtraEffectRow.ExtraEffectID offset mismatch");
static_assert(offsetof(ExtraEffectRow, ExtraEffectDesc) == 0x28, "ExtraEffectRow.ExtraEffectDesc offset mismatch");
static_assert(offsetof(ExtraEffectRow, ExtraEffectName) == 0x38, "ExtraEffectRow.ExtraEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
