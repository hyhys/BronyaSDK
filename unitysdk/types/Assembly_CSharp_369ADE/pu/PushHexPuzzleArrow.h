#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleItemBase.h"

#define RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_CTOR_OFFSET UNITYSDK_OFFSET(0xF1978D0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_INIT_OFFSET UNITYSDK_OFFSET(0xF197660)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_REFRESHDIRECTION_OFFSET UNITYSDK_OFFSET(0xF1976E0)

namespace RPG::Client::Prop {
namespace offsets {
struct PushHexPuzzleArrow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83257u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dir = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1978D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF197660u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_RefreshDirection = 0xF1976E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PushHexPuzzleArrow_TypeDefinitionIndex = 83257u;
#pragma pack(push, 1)
class PushHexPuzzleArrow : public ::RPG::Client::Prop::HexPuzzleItemBase {
public:
    ::RPG::Client::Prop::HexDirection Dir; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1978D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF197660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshDirection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDirection { static constexpr ::std::uintptr_t rva = 0xF1976E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDirection"; using Fn = Fn_RefreshDirection; };
    ::System::Void RefreshDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_REFRESHDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEARROW_REFRESHDIRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PushHexPuzzleArrow) == 0x38, "PushHexPuzzleArrow size mismatch");
static_assert(offsetof(PushHexPuzzleArrow, Dir) == 0x30, "PushHexPuzzleArrow.Dir offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
