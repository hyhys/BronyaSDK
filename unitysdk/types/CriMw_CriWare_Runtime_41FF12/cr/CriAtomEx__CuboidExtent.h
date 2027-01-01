#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_CUBOIDEXTENT_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E0F480)

namespace CriWare {
namespace offsets {
struct CriAtomEx__CuboidExtent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41602u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x0u;
    static constexpr ::std::size_t kField_height = 0x4u;
    static constexpr ::std::size_t kField_depth = 0x8u;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E0F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__CuboidExtent_TypeDefinitionIndex = 41602u;
#pragma pack(push, 1)
struct CriAtomEx__CuboidExtent {
    ::System::Single width; // 0x0
    ::System::Single height; // 0x4
    ::System::Single depth; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomEx__CuboidExtent (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E0F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomEx__CuboidExtent Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CUBOIDEXTENT_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx__CuboidExtent (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CUBOIDEXTENT_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__CuboidExtent) == 0xC, "CriAtomEx__CuboidExtent size mismatch");
static_assert(offsetof(CriAtomEx__CuboidExtent, width) == 0x0, "CriAtomEx__CuboidExtent.width offset mismatch");
static_assert(offsetof(CriAtomEx__CuboidExtent, height) == 0x4, "CriAtomEx__CuboidExtent.height offset mismatch");
static_assert(offsetof(CriAtomEx__CuboidExtent, depth) == 0x8, "CriAtomEx__CuboidExtent.depth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
