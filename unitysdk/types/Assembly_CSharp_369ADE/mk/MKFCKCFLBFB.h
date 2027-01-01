#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MKFCKCFLBFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E15D0)
#define MKFCKCFLBFB_CDKBKBNJMEH_OFFSET UNITYSDK_OFFSET(0xC9E15F0)

namespace offsets {
struct MKFCKCFLBFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLIFHNODGEH = 0x10u;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E15D0u;
    static constexpr ::std::uintptr_t kRva_CDKBKBNJMEH = 0xC9E15F0u;
    static constexpr int kSlot_CDKBKBNJMEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKFCKCFLBFB_TypeDefinitionIndex = 72065u;
#pragma pack(push, 1)
class MKFCKCFLBFB : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 CLIFHNODGEH; // 0x10
    ::System::Single COAELIHGAHH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKFCKCFLBFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKFCKCFLBFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDKBKBNJMEH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CDKBKBNJMEH { static constexpr ::std::uintptr_t rva = 0xC9E15F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDKBKBNJMEH"; using Fn = Fn_CDKBKBNJMEH; };
    ::System::Boolean CDKBKBNJMEH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKFCKCFLBFB_CDKBKBNJMEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKFCKCFLBFB_CDKBKBNJMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDKBKBNJMEH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKFCKCFLBFB) == 0x20, "MKFCKCFLBFB size mismatch");
static_assert(offsetof(MKFCKCFLBFB, CLIFHNODGEH) == 0x10, "MKFCKCFLBFB.CLIFHNODGEH offset mismatch");
static_assert(offsetof(MKFCKCFLBFB, COAELIHGAHH) == 0x1C, "MKFCKCFLBFB.COAELIHGAHH offset mismatch");
UNITYSDK_DIAG_POP
