#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingHPChangeFormatType.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_HPCHANGEFORMATTYPEPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FF3A0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingJumpTextView__HPChangeFormatTypePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPChangeFormatType = 0x10u;
    static constexpr ::std::size_t kField_IconTransform = 0x18u;
    static constexpr ::std::size_t kField_TextTransform = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FF3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingJumpTextView__HPChangeFormatTypePair_TypeDefinitionIndex = 82290u;
#pragma pack(push, 1)
class ChenLingJumpTextView__HPChangeFormatTypePair : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType HPChangeFormatType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Transform* IconTransform; // 0x18
    ::UnityEngine::Transform* TextTransform; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_HPCHANGEFORMATTYPEPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_HPCHANGEFORMATTYPEPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingJumpTextView__HPChangeFormatTypePair) == 0x28, "ChenLingJumpTextView__HPChangeFormatTypePair size mismatch");
static_assert(offsetof(ChenLingJumpTextView__HPChangeFormatTypePair, HPChangeFormatType) == 0x10, "ChenLingJumpTextView__HPChangeFormatTypePair.HPChangeFormatType offset mismatch");
static_assert(offsetof(ChenLingJumpTextView__HPChangeFormatTypePair, IconTransform) == 0x18, "ChenLingJumpTextView__HPChangeFormatTypePair.IconTransform offset mismatch");
static_assert(offsetof(ChenLingJumpTextView__HPChangeFormatTypePair, TextTransform) == 0x20, "ChenLingJumpTextView__HPChangeFormatTypePair.TextTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
