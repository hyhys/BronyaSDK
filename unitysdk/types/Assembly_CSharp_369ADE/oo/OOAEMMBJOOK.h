#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOAEMMBJOOK_CTOR_OFFSET UNITYSDK_OFFSET(0xD064670)
#define OOAEMMBJOOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0645F0)

namespace offsets {
struct OOAEMMBJOOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD064670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0645F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOAEMMBJOOK_TypeDefinitionIndex = 63644u;
#pragma pack(push, 1)
class OOAEMMBJOOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD064670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAEMMBJOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAEMMBJOOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BFHEHDNBJLL* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BFHEHDNBJLL* BPLPBPMEODA(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAEMMBJOOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFHEHDNBJLL* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAEMMBJOOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOAEMMBJOOK) == 0x10, "OOAEMMBJOOK size mismatch");
UNITYSDK_DIAG_POP
