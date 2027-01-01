#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODMIILKBDBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC2C80)
#define ODMIILKBDBA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCEC1020)

namespace offsets {
struct ODMIILKBDBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC2C80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCEC1020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODMIILKBDBA_TypeDefinitionIndex = 65317u;
#pragma pack(push, 1)
class ODMIILKBDBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIILKBDBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIILKBDBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCEC1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CAINPBIGHGM* BPLPBPMEODA(::AHLEKJMMLBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODMIILKBDBA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODMIILKBDBA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODMIILKBDBA) == 0x10, "ODMIILKBDBA size mismatch");
UNITYSDK_DIAG_POP
