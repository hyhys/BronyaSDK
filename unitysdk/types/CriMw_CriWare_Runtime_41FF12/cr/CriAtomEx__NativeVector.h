#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x30839F0)

namespace CriWare {
namespace offsets {
struct CriAtomEx__NativeVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41612u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x30839F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__NativeVector_TypeDefinitionIndex = 41612u;
#pragma pack(push, 1)
struct CriAtomEx__NativeVector {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x30839F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_NATIVEVECTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__NativeVector) == 0xC, "CriAtomEx__NativeVector size mismatch");
static_assert(offsetof(CriAtomEx__NativeVector, x) == 0x0, "CriAtomEx__NativeVector.x offset mismatch");
static_assert(offsetof(CriAtomEx__NativeVector, y) == 0x4, "CriAtomEx__NativeVector.y offset mismatch");
static_assert(offsetof(CriAtomEx__NativeVector, z) == 0x8, "CriAtomEx__NativeVector.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
