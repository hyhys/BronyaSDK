#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMIBFBCCCAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93FD80)

namespace offsets {
struct MMIBFBCCCAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45462u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICJBEEBJMPN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMIBFBCCCAD_TypeDefinitionIndex = 45462u;
#pragma pack(push, 1)
class MMIBFBCCCAD : public ::Il2CppObject {
public:
    ::System::Int32 ICJBEEBJMPN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIBFBCCCAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIBFBCCCAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMIBFBCCCAD) == 0x18, "MMIBFBCCCAD size mismatch");
static_assert(offsetof(MMIBFBCCCAD, ICJBEEBJMPN) == 0x10, "MMIBFBCCCAD.ICJBEEBJMPN offset mismatch");
UNITYSDK_DIAG_POP
