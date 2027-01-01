#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXT_CHARACTERSUBSTITUTION_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace TMPro {
namespace offsets {
struct TMP_Text__CharacterSubstitution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46559u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_unicode = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Text__CharacterSubstitution_TypeDefinitionIndex = 46559u;
#pragma pack(push, 1)
struct TMP_Text__CharacterSubstitution {
    ::System::Int32 index; // 0x0
    ::System::UInt32 unicode; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CHARACTERSUBSTITUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CHARACTERSUBSTITUTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Text__CharacterSubstitution) == 0x8, "TMP_Text__CharacterSubstitution size mismatch");
static_assert(offsetof(TMP_Text__CharacterSubstitution, index) == 0x0, "TMP_Text__CharacterSubstitution.index offset mismatch");
static_assert(offsetof(TMP_Text__CharacterSubstitution, unicode) == 0x4, "TMP_Text__CharacterSubstitution.unicode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
