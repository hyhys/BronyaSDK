#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDAFKAOLBIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1710E2E0)
#define FDAFKAOLBIL_LOPHDMAFCEF_OFFSET UNITYSDK_OFFSET(0x1710E0B0)

namespace offsets {
struct FDAFKAOLBIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710E2E0u;
    static constexpr ::std::uintptr_t kRva_LOPHDMAFCEF = 0x1710E0B0u;
    static constexpr int kSlot_LOPHDMAFCEF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDAFKAOLBIL_TypeDefinitionIndex = 65293u;
#pragma pack(push, 1)
class FDAFKAOLBIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAFKAOLBIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAFKAOLBIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOPHDMAFCEF = ::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*);
    struct Hook_LOPHDMAFCEF { static constexpr ::std::uintptr_t rva = 0x1710E0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LOPHDMAFCEF"; using Fn = Fn_LOPHDMAFCEF; };
    ::System::Void LOPHDMAFCEF(::AHEFENOJHLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAFKAOLBIL_LOPHDMAFCEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAFKAOLBIL_LOPHDMAFCEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LOPHDMAFCEF(::AHEFENOJHLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDAFKAOLBIL) == 0x10, "FDAFKAOLBIL size mismatch");
UNITYSDK_DIAG_POP
