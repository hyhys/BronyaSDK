#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCEAOMOPNLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3190)

namespace offsets {
struct KCEAOMOPNLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCEAOMOPNLD_TypeDefinitionIndex = 45317u;
#pragma pack(push, 1)
class KCEAOMOPNLD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEAOMOPNLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEAOMOPNLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCEAOMOPNLD) == 0x10, "KCEAOMOPNLD size mismatch");
UNITYSDK_DIAG_POP
