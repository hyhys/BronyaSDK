#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGNPJJNHBAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC964BB0)
#define MGNPJJNHBAG_KLAMOIEIAIO_OFFSET UNITYSDK_OFFSET(0xC964B00)

namespace offsets {
struct MGNPJJNHBAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC964BB0u;
    static constexpr ::std::uintptr_t kRva_KLAMOIEIAIO = 0xC964B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGNPJJNHBAG_TypeDefinitionIndex = 85026u;
#pragma pack(push, 1)
class MGNPJJNHBAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC964BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNPJJNHBAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNPJJNHBAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAMOIEIAIO = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KLAMOIEIAIO { static constexpr ::std::uintptr_t rva = 0xC964B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAMOIEIAIO"; using Fn = Fn_KLAMOIEIAIO; };
    static ::System::String* KLAMOIEIAIO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGNPJJNHBAG_KLAMOIEIAIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGNPJJNHBAG_KLAMOIEIAIO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGNPJJNHBAG) == 0x10, "MGNPJJNHBAG size mismatch");
UNITYSDK_DIAG_POP
