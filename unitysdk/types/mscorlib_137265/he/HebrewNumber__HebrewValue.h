#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/he/HebrewNumber__HebrewToken.h"

#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_HEBREWVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1F9730)

namespace System::Globalization {
namespace offsets {
struct HebrewNumber__HebrewValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 757u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_token = 0x10u;
    static constexpr ::std::size_t kField_value = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1F9730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HebrewNumber__HebrewValue_TypeDefinitionIndex = 757u;
#pragma pack(push, 1)
class HebrewNumber__HebrewValue : public ::Il2CppObject {
public:
    ::System::Globalization::HebrewNumber__HebrewToken token; // 0x10
    ::System::Int32 value; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::HebrewNumber__HebrewToken, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1F9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::HebrewNumber__HebrewToken a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBER_HEBREWVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::HebrewNumber__HebrewToken, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBER_HEBREWVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HebrewNumber__HebrewValue) == 0x18, "HebrewNumber__HebrewValue size mismatch");
static_assert(offsetof(HebrewNumber__HebrewValue, token) == 0x10, "HebrewNumber__HebrewValue.token offset mismatch");
static_assert(offsetof(HebrewNumber__HebrewValue, value) == 0x14, "HebrewNumber__HebrewValue.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
