#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TITANATLASVOICEPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE3950)
#define RPG_GAMECORE_TITANATLASVOICEPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE37C0)

namespace RPG::GameCore {
namespace offsets {
struct TitanAtlasVoicePoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudioEvent = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_TitanVoiceID = 0x1Cu;
    static constexpr ::std::size_t kField_TitanVoicePoolID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE3950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE37C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasVoicePoolRow_TypeDefinitionIndex = 15825u;
#pragma pack(push, 1)
class TitanAtlasVoicePoolRow : public ::Il2CppObject {
public:
    ::System::String* AudioEvent; // 0x10
    ::System::UInt32 Weight; // 0x18
    ::System::UInt32 TitanVoiceID; // 0x1C
    ::System::UInt32 TitanVoicePoolID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASVOICEPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASVOICEPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasVoicePoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TitanAtlasVoicePoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASVOICEPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasVoicePoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASVOICEPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasVoicePoolRow) == 0x28, "TitanAtlasVoicePoolRow size mismatch");
static_assert(offsetof(TitanAtlasVoicePoolRow, AudioEvent) == 0x10, "TitanAtlasVoicePoolRow.AudioEvent offset mismatch");
static_assert(offsetof(TitanAtlasVoicePoolRow, Weight) == 0x18, "TitanAtlasVoicePoolRow.Weight offset mismatch");
static_assert(offsetof(TitanAtlasVoicePoolRow, TitanVoiceID) == 0x1C, "TitanAtlasVoicePoolRow.TitanVoiceID offset mismatch");
static_assert(offsetof(TitanAtlasVoicePoolRow, TitanVoicePoolID) == 0x20, "TitanAtlasVoicePoolRow.TitanVoicePoolID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
