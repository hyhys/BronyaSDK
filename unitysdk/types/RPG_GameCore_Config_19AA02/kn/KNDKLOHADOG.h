#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define KNDKLOHADOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F13E600)
#define KNDKLOHADOG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1F13E610)
#define KNDKLOHADOG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1F13E620)

namespace offsets {
struct KNDKLOHADOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26134u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x18u;
    static constexpr ::std::size_t kField_FBPIMILLGHI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F13E600u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1F13E610u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1F13E620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDKLOHADOG_TypeDefinitionIndex = 26134u;
#pragma pack(push, 1)
class KNDKLOHADOG : public ::System::Attribute {
public:
    ::Il2CppObject* MNDFOPKBHKP; // 0x10
    ::System::String* EKIJFPIPCKF; // 0x18
    ::System::Boolean FBPIMILLGHI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F13E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDKLOHADOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDKLOHADOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1F13E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDKLOHADOG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDKLOHADOG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1F13E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDKLOHADOG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDKLOHADOG_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDKLOHADOG) == 0x28, "KNDKLOHADOG size mismatch");
static_assert(offsetof(KNDKLOHADOG, MNDFOPKBHKP) == 0x10, "KNDKLOHADOG.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(KNDKLOHADOG, EKIJFPIPCKF) == 0x18, "KNDKLOHADOG.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(KNDKLOHADOG, FBPIMILLGHI) == 0x20, "KNDKLOHADOG.FBPIMILLGHI offset mismatch");
UNITYSDK_DIAG_POP
