#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERATALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66EC00)
#define RPG_GAMECORE_CHIMERATALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66E570)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13478u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EvPath = 0x10u;
    static constexpr ::std::size_t kField_TalkContent = 0x18u;
    static constexpr ::std::size_t kField_TalkID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66EC00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTalkRow_TypeDefinitionIndex = 13478u;
#pragma pack(push, 1)
class ChimeraTalkRow : public ::Il2CppObject {
public:
    ::System::String* EvPath; // 0x10
    ::RPG::Client::TextID TalkContent; // 0x18
    ::System::UInt32 TalkID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTalkRow) == 0x30, "ChimeraTalkRow size mismatch");
static_assert(offsetof(ChimeraTalkRow, EvPath) == 0x10, "ChimeraTalkRow.EvPath offset mismatch");
static_assert(offsetof(ChimeraTalkRow, TalkContent) == 0x18, "ChimeraTalkRow.TalkContent offset mismatch");
static_assert(offsetof(ChimeraTalkRow, TalkID) == 0x28, "ChimeraTalkRow.TalkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
