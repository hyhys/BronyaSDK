#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEPGNMDHHGM_CTOR_OFFSET UNITYSDK_OFFSET(0x17719910)

namespace offsets {
struct HEPGNMDHHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59310u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x10u;
    static constexpr ::std::size_t kField_IOEHOABOIFN = 0x14u;
    static constexpr ::std::size_t kField_LDLNOPPBKJM = 0x18u;
    static constexpr ::std::size_t kField_LCEMECHAMCM = 0x1Cu;
    static constexpr ::std::size_t kField_FKLCHCPJOCE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17719910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEPGNMDHHGM_TypeDefinitionIndex = 59310u;
#pragma pack(push, 1)
class HEPGNMDHHGM : public ::Il2CppObject {
public:
    ::System::Single GFCFHLJEHMC; // 0x10
    ::System::Single IOEHOABOIFN; // 0x14
    ::System::Boolean LDLNOPPBKJM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single LCEMECHAMCM; // 0x1C
    ::System::Int32 FKLCHCPJOCE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17719910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEPGNMDHHGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEPGNMDHHGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEPGNMDHHGM) == 0x28, "HEPGNMDHHGM size mismatch");
static_assert(offsetof(HEPGNMDHHGM, GFCFHLJEHMC) == 0x10, "HEPGNMDHHGM.GFCFHLJEHMC offset mismatch");
static_assert(offsetof(HEPGNMDHHGM, IOEHOABOIFN) == 0x14, "HEPGNMDHHGM.IOEHOABOIFN offset mismatch");
static_assert(offsetof(HEPGNMDHHGM, LDLNOPPBKJM) == 0x18, "HEPGNMDHHGM.LDLNOPPBKJM offset mismatch");
static_assert(offsetof(HEPGNMDHHGM, LCEMECHAMCM) == 0x1C, "HEPGNMDHHGM.LCEMECHAMCM offset mismatch");
static_assert(offsetof(HEPGNMDHHGM, FKLCHCPJOCE) == 0x20, "HEPGNMDHHGM.FKLCHCPJOCE offset mismatch");
UNITYSDK_DIAG_POP
