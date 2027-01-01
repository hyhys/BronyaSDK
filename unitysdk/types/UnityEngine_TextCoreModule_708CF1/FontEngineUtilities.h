#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINEUTILITIES_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x2164C800)

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct FontEngineUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5872u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MaxValue = 0x2164C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontEngineUtilities_TypeDefinitionIndex = 5872u;
#pragma pack(push, 1)
struct FontEngineUtilities {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MaxValue = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MaxValue { static constexpr ::std::uintptr_t rva = 0x2164C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxValue"; using Fn = Fn_MaxValue; };
    static ::System::Int32 MaxValue(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINEUTILITIES_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINEUTILITIES_MAXVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontEngineUtilities) == 0x1, "FontEngineUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::TextCore::LowLevel
