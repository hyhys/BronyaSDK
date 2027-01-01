#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PillarPuzzleBoard.h"

#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_CTOR_OFFSET UNITYSDK_OFFSET(0xF17BE90)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_INITPILLARPROPS_OFFSET UNITYSDK_OFFSET(0xF17BBE0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_ONPILLARHIT_OFFSET UNITYSDK_OFFSET(0xF17BD50)

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleBoardAllHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83647u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF17BE90u;
    static constexpr ::std::uintptr_t kRva_InitPillarProps = 0xF17BBE0u;
    static constexpr int kSlot_InitPillarProps = 19;
    static constexpr ::std::uintptr_t kRva_OnPillarHit = 0xF17BD50u;
    static constexpr int kSlot_OnPillarHit = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PillarPuzzleBoardAllHit_TypeDefinitionIndex = 83647u;
#pragma pack(push, 1)
class PillarPuzzleBoardAllHit : public ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoard {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF17BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPillarProps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitPillarProps { static constexpr ::std::uintptr_t rva = 0xF17BBE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitPillarProps"; using Fn = Fn_InitPillarProps; };
    ::System::Boolean InitPillarProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_INITPILLARPROPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_INITPILLARPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InitPillarProps() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnPillarHit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnPillarHit { static constexpr ::std::uintptr_t rva = 0xF17BD50u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnPillarHit"; using Fn = Fn_OnPillarHit; };
    ::System::Void OnPillarHit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_ONPILLARHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDALLHIT_ONPILLARHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPillarHit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PillarPuzzleBoardAllHit) == 0x78, "PillarPuzzleBoardAllHit size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::PillarPuzzle
