#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LOOPCGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E2620)
#define RPG_GAMECORE_LOOPCGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8E1C30)

namespace RPG::GameCore {
namespace offsets {
struct LoopCGConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15941u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaptionPath = 0x10u;
    static constexpr ::std::size_t kField_VideoPath = 0x18u;
    static constexpr ::std::size_t kField_VideoID = 0x20u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E2620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8E1C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopCGConfigRow_TypeDefinitionIndex = 15941u;
#pragma pack(push, 1)
class LoopCGConfigRow : public ::Il2CppObject {
public:
    ::System::String* CaptionPath; // 0x10
    ::System::String* VideoPath; // 0x18
    ::System::UInt32 VideoID; // 0x20
    ::System::Boolean IsPlayerInvolved; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPCGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPCGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopCGConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8E1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopCGConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPCGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopCGConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPCGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopCGConfigRow) == 0x28, "LoopCGConfigRow size mismatch");
static_assert(offsetof(LoopCGConfigRow, CaptionPath) == 0x10, "LoopCGConfigRow.CaptionPath offset mismatch");
static_assert(offsetof(LoopCGConfigRow, VideoPath) == 0x18, "LoopCGConfigRow.VideoPath offset mismatch");
static_assert(offsetof(LoopCGConfigRow, VideoID) == 0x20, "LoopCGConfigRow.VideoID offset mismatch");
static_assert(offsetof(LoopCGConfigRow, IsPlayerInvolved) == 0x24, "LoopCGConfigRow.IsPlayerInvolved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
