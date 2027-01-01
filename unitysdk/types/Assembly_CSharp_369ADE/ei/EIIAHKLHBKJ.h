#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIIAHKLHBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC1F60)

namespace offsets {
struct EIIAHKLHBKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x10u;
    static constexpr ::std::size_t kField_KMEENNAGHCE = 0x14u;
    static constexpr ::std::size_t kField_HBPKFLEFGLO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC1F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIIAHKLHBKJ_TypeDefinitionIndex = 57479u;
#pragma pack(push, 1)
class EIIAHKLHBKJ : public ::Il2CppObject {
public:
    ::System::UInt32 CEGOPEIKDLA; // 0x10
    ::System::Int32 KMEENNAGHCE; // 0x14
    ::System::Int32 HBPKFLEFGLO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIAHKLHBKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIAHKLHBKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIIAHKLHBKJ) == 0x20, "EIIAHKLHBKJ size mismatch");
static_assert(offsetof(EIIAHKLHBKJ, CEGOPEIKDLA) == 0x10, "EIIAHKLHBKJ.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(EIIAHKLHBKJ, KMEENNAGHCE) == 0x14, "EIIAHKLHBKJ.KMEENNAGHCE offset mismatch");
static_assert(offsetof(EIIAHKLHBKJ, HBPKFLEFGLO) == 0x18, "EIIAHKLHBKJ.HBPKFLEFGLO offset mismatch");
UNITYSDK_DIAG_POP
