#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIHJGOJEDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E100)

namespace offsets {
struct DIHJGOJEDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x10u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIHJGOJEDOA_TypeDefinitionIndex = 45549u;
#pragma pack(push, 1)
class DIHJGOJEDOA : public ::Il2CppObject {
public:
    ::System::UInt32 NJGKCPOOHDM; // 0x10
    ::System::UInt32 DFEJABODPGM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHJGOJEDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHJGOJEDOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIHJGOJEDOA) == 0x18, "DIHJGOJEDOA size mismatch");
static_assert(offsetof(DIHJGOJEDOA, NJGKCPOOHDM) == 0x10, "DIHJGOJEDOA.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(DIHJGOJEDOA, DFEJABODPGM) == 0x14, "DIHJGOJEDOA.DFEJABODPGM offset mismatch");
UNITYSDK_DIAG_POP
