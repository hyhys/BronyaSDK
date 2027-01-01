#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCOCCKJILFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936D20)

namespace offsets {
struct MCOCCKJILFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44880u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIDHIPBGIME = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCOCCKJILFO_TypeDefinitionIndex = 44880u;
#pragma pack(push, 1)
class MCOCCKJILFO : public ::Il2CppObject {
public:
    ::FEMAHFBGJJP* IIDHIPBGIME; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCOCCKJILFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCOCCKJILFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCOCCKJILFO) == 0x18, "MCOCCKJILFO size mismatch");
static_assert(offsetof(MCOCCKJILFO, IIDHIPBGIME) == 0x10, "MCOCCKJILFO.IIDHIPBGIME offset mismatch");
UNITYSDK_DIAG_POP
