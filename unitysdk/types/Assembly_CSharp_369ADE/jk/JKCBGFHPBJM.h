#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCBGFHPBJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC126CE0)
#define JKCBGFHPBJM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC126B50)

namespace offsets {
struct JKCBGFHPBJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC126CE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC126B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCBGFHPBJM_TypeDefinitionIndex = 65157u;
#pragma pack(push, 1)
class JKCBGFHPBJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC126CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCBGFHPBJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCBGFHPBJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OADLFAMLGPP* (*)(void*, ::DCMKIHKMBCF*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC126B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OADLFAMLGPP* BPLPBPMEODA(::DCMKIHKMBCF* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCBGFHPBJM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OADLFAMLGPP* (*)(void*, ::DCMKIHKMBCF*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCBGFHPBJM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCBGFHPBJM) == 0x10, "JKCBGFHPBJM size mismatch");
UNITYSDK_DIAG_POP
