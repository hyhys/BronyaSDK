#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFFANKLMLLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA355D0)

namespace offsets {
struct CFFANKLMLLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA355D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFFANKLMLLN_TypeDefinitionIndex = 45351u;
#pragma pack(push, 1)
class CFFANKLMLLN : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x10
    ::System::UInt32 BOKJJKFCFME; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA355D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFANKLMLLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFANKLMLLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFFANKLMLLN) == 0x20, "CFFANKLMLLN size mismatch");
static_assert(offsetof(CFFANKLMLLN, PBLPLDJKPEI) == 0x10, "CFFANKLMLLN.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(CFFANKLMLLN, BOKJJKFCFME) == 0x18, "CFFANKLMLLN.BOKJJKFCFME offset mismatch");
UNITYSDK_DIAG_POP
