#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFFFEBFNNGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC64EAF0)
#define LFFFEBFNNGL_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0xC64E910)
#define LFFFEBFNNGL_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xC64EB00)

namespace offsets {
struct LFFFEBFNNGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILHILGNDLAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC64EAF0u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0xC64E910u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xC64EB00u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFFFEBFNNGL_TypeDefinitionIndex = 71391u;
#pragma pack(push, 1)
class LFFFEBFNNGL : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* ILHILGNDLAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC64EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFFEBFNNGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFFEBFNNGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::LFFFEBFNNGL* (*)(const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0xC64E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    static ::LFFFEBFNNGL* BFADFAELKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFFEBFNNGL_BFADFAELKLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFFFEBFNNGL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFFEBFNNGL_BFADFAELKLJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xC64EB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFFEBFNNGL_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFFEBFNNGL_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFFFEBFNNGL) == 0x18, "LFFFEBFNNGL size mismatch");
static_assert(offsetof(LFFFEBFNNGL, ILHILGNDLAJ) == 0x10, "LFFFEBFNNGL.ILHILGNDLAJ offset mismatch");
UNITYSDK_DIAG_POP
