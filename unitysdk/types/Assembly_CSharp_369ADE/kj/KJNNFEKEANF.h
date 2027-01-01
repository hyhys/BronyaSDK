#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJNNFEKEANF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F05A0)

namespace offsets {
struct KJNNFEKEANF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77202u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFKBOFJCIKM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F05A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNNFEKEANF_TypeDefinitionIndex = 77202u;
#pragma pack(push, 1)
class KJNNFEKEANF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::HoyoTag*, ::FCFKPLDONLO*>* JFKBOFJCIKM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNNFEKEANF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNNFEKEANF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNNFEKEANF) == 0x18, "KJNNFEKEANF size mismatch");
static_assert(offsetof(KJNNFEKEANF, JFKBOFJCIKM) == 0x10, "KJNNFEKEANF.JFKBOFJCIKM offset mismatch");
UNITYSDK_DIAG_POP
