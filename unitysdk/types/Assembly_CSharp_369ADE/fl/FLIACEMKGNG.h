#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLIACEMKGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x17291A70)
#define FLIACEMKGNG_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0x17291970)
#define FLIACEMKGNG_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x17291A80)

namespace offsets {
struct FLIACEMKGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17291A70u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0x17291970u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x17291A80u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLIACEMKGNG_TypeDefinitionIndex = 71384u;
#pragma pack(push, 1)
class FLIACEMKGNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17291A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIACEMKGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIACEMKGNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::FLIACEMKGNG* (*)(const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0x17291970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    static ::FLIACEMKGNG* BFADFAELKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIACEMKGNG_BFADFAELKLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLIACEMKGNG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIACEMKGNG_BFADFAELKLJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x17291A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIACEMKGNG_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIACEMKGNG_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLIACEMKGNG) == 0x10, "FLIACEMKGNG size mismatch");
UNITYSDK_DIAG_POP
