#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/CaretPosition.h"

#define TMPRO_CARETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace TMPro {
namespace offsets {
struct CaretInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46573u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_position = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaretInfo_TypeDefinitionIndex = 46573u;
#pragma pack(push, 1)
struct CaretInfo {
    ::System::Int32 index; // 0x0
    ::TMPro::CaretPosition position; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::TMPro::CaretPosition, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::TMPro::CaretPosition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_CARETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::TMPro::CaretPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_CARETINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaretInfo) == 0x8, "CaretInfo size mismatch");
static_assert(offsetof(CaretInfo, index) == 0x0, "CaretInfo.index offset mismatch");
static_assert(offsetof(CaretInfo, position) == 0x4, "CaretInfo.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
