#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define PHJGOBCDCPK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35C80)
#define PHJGOBCDCPK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E35D50)

namespace offsets {
struct PHJGOBCDCPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46203u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEGIJJHDDBI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E35C80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E35D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHJGOBCDCPK_TypeDefinitionIndex = 46203u;
#pragma pack(push, 1)
class PHJGOBCDCPK : public ::System::Exception {
public:
    ::ECIAICDLAHO* LEGIJJHDDBI; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECIAICDLAHO*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E35C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECIAICDLAHO* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJGOBCDCPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIAICDLAHO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJGOBCDCPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ECIAICDLAHO*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E35D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ECIAICDLAHO* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJGOBCDCPK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIAICDLAHO*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJGOBCDCPK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHJGOBCDCPK) == 0x90, "PHJGOBCDCPK size mismatch");
static_assert(offsetof(PHJGOBCDCPK, LEGIJJHDDBI) == 0x88, "PHJGOBCDCPK.LEGIJJHDDBI offset mismatch");
UNITYSDK_DIAG_POP
