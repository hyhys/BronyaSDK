#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NICJMCOELEP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6AF70)

namespace offsets {
struct NICJMCOELEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48936u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNPGLFKBAGE = 0x10u;
    static constexpr ::std::size_t kField_NIFEJPCFBDM = 0x18u;
    static constexpr ::std::size_t kField_HEGLPPNAHAE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6AF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICJMCOELEP_TypeDefinitionIndex = 48936u;
#pragma pack(push, 1)
class NICJMCOELEP : public ::Il2CppObject {
public:
    ::Il2CppObject* DNPGLFKBAGE; // 0x10
    ::Il2CppObject* NIFEJPCFBDM; // 0x18
    ::System::UInt32 HEGLPPNAHAE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICJMCOELEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICJMCOELEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICJMCOELEP) == 0x28, "NICJMCOELEP size mismatch");
static_assert(offsetof(NICJMCOELEP, DNPGLFKBAGE) == 0x10, "NICJMCOELEP.DNPGLFKBAGE offset mismatch");
static_assert(offsetof(NICJMCOELEP, NIFEJPCFBDM) == 0x18, "NICJMCOELEP.NIFEJPCFBDM offset mismatch");
static_assert(offsetof(NICJMCOELEP, HEGLPPNAHAE) == 0x20, "NICJMCOELEP.HEGLPPNAHAE offset mismatch");
UNITYSDK_DIAG_POP
