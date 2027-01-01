#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_KERNINGPAIRKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F05610)

namespace TMPro {
namespace offsets {
struct KerningPairKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46479u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ascii_Left = 0x0u;
    static constexpr ::std::size_t kField_ascii_Right = 0x4u;
    static constexpr ::std::size_t kField_key = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F05610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KerningPairKey_TypeDefinitionIndex = 46479u;
#pragma pack(push, 1)
struct KerningPairKey {
    ::System::UInt32 ascii_Left; // 0x0
    ::System::UInt32 ascii_Right; // 0x4
    ::System::UInt32 key; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F05610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGPAIRKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGPAIRKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KerningPairKey) == 0xC, "KerningPairKey size mismatch");
static_assert(offsetof(KerningPairKey, ascii_Left) == 0x0, "KerningPairKey.ascii_Left offset mismatch");
static_assert(offsetof(KerningPairKey, ascii_Right) == 0x4, "KerningPairKey.ascii_Right offset mismatch");
static_assert(offsetof(KerningPairKey, key) == 0x8, "KerningPairKey.key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
