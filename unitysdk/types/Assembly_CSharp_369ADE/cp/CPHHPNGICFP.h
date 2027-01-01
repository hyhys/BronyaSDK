#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPHHPNGICFP_CTOR_OFFSET UNITYSDK_OFFSET(0xF3049C0)
#define CPHHPNGICFP_CDKBKBNJMEH_OFFSET UNITYSDK_OFFSET(0xF304A20)

namespace offsets {
struct CPHHPNGICFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72060u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIBOGGNBCIP = 0x10u;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x18u;
    static constexpr ::std::size_t kField_DJLJLKMBGPC = 0x1Cu;
    static constexpr ::std::size_t kField_MGJHICAMJPA = 0x20u;
    static constexpr ::std::size_t kField_KDMHBDFCNMG = 0x24u;
    static constexpr ::std::size_t kField_NFPEKMOMGFD = 0x28u;
    static constexpr ::std::size_t kField_IHFLGOPFOKF = 0x2Cu;
    static constexpr ::std::size_t kField_GLNJBPOLMCN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3049C0u;
    static constexpr ::std::uintptr_t kRva_CDKBKBNJMEH = 0xF304A20u;
    static constexpr int kSlot_CDKBKBNJMEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPHHPNGICFP_TypeDefinitionIndex = 72060u;
#pragma pack(push, 1)
class CPHHPNGICFP : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 DIBOGGNBCIP; // 0x10
    ::System::Single COAELIHGAHH; // 0x18
    ::System::Single DJLJLKMBGPC; // 0x1C
    ::System::Single MGJHICAMJPA; // 0x20
    ::System::Single KDMHBDFCNMG; // 0x24
    ::System::Single NFPEKMOMGFD; // 0x28
    ::System::Single IHFLGOPFOKF; // 0x2C
    ::System::Single GLNJBPOLMCN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3049C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHHPNGICFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHHPNGICFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDKBKBNJMEH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CDKBKBNJMEH { static constexpr ::std::uintptr_t rva = 0xF304A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDKBKBNJMEH"; using Fn = Fn_CDKBKBNJMEH; };
    ::System::Boolean CDKBKBNJMEH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPHHPNGICFP_CDKBKBNJMEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPHHPNGICFP_CDKBKBNJMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDKBKBNJMEH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPHHPNGICFP) == 0x38, "CPHHPNGICFP size mismatch");
static_assert(offsetof(CPHHPNGICFP, DIBOGGNBCIP) == 0x10, "CPHHPNGICFP.DIBOGGNBCIP offset mismatch");
static_assert(offsetof(CPHHPNGICFP, COAELIHGAHH) == 0x18, "CPHHPNGICFP.COAELIHGAHH offset mismatch");
static_assert(offsetof(CPHHPNGICFP, DJLJLKMBGPC) == 0x1C, "CPHHPNGICFP.DJLJLKMBGPC offset mismatch");
static_assert(offsetof(CPHHPNGICFP, MGJHICAMJPA) == 0x20, "CPHHPNGICFP.MGJHICAMJPA offset mismatch");
static_assert(offsetof(CPHHPNGICFP, KDMHBDFCNMG) == 0x24, "CPHHPNGICFP.KDMHBDFCNMG offset mismatch");
static_assert(offsetof(CPHHPNGICFP, NFPEKMOMGFD) == 0x28, "CPHHPNGICFP.NFPEKMOMGFD offset mismatch");
static_assert(offsetof(CPHHPNGICFP, IHFLGOPFOKF) == 0x2C, "CPHHPNGICFP.IHFLGOPFOKF offset mismatch");
static_assert(offsetof(CPHHPNGICFP, GLNJBPOLMCN) == 0x30, "CPHHPNGICFP.GLNJBPOLMCN offset mismatch");
UNITYSDK_DIAG_POP
