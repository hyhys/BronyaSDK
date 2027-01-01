#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLMIEJJBGNF_CTOR_OFFSET UNITYSDK_OFFSET(0x11689C80)

namespace offsets {
struct DLMIEJJBGNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49473u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x10u;
    static constexpr ::std::size_t kField_HLEIDANOEIA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11689C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLMIEJJBGNF_TypeDefinitionIndex = 49473u;
#pragma pack(push, 1)
class DLMIEJJBGNF : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* IFNAGLOMHBK; // 0x10
    ::System::Boolean HLEIDANOEIA; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11689C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLMIEJJBGNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLMIEJJBGNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLMIEJJBGNF) == 0x20, "DLMIEJJBGNF size mismatch");
static_assert(offsetof(DLMIEJJBGNF, IFNAGLOMHBK) == 0x10, "DLMIEJJBGNF.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(DLMIEJJBGNF, HLEIDANOEIA) == 0x18, "DLMIEJJBGNF.HLEIDANOEIA offset mismatch");
UNITYSDK_DIAG_POP
