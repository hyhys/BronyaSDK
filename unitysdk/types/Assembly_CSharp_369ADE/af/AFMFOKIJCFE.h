#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFMFOKIJCFE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB4C30)
#define AFMFOKIJCFE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xDAB4B90)

namespace offsets {
struct AFMFOKIJCFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64692u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFBKHAIIFDC = 0x10u;
    static constexpr ::std::size_t kField_PIKEKIEHPHG = 0x18u;
    static constexpr ::std::size_t kField_AJKEANNJFOE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB4C30u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xDAB4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMFOKIJCFE_TypeDefinitionIndex = 64692u;
#pragma pack(push, 1)
class AFMFOKIJCFE : public ::Il2CppObject {
public:
    ::Il2CppList<::BJLOENPDAHE*>* FFBKHAIIFDC; // 0x10
    ::Il2CppList<::NIDHNFECCKL>* PIKEKIEHPHG; // 0x18
    ::System::Int32 AJKEANNJFOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMFOKIJCFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMFOKIJCFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xDAB4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMFOKIJCFE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMFOKIJCFE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMFOKIJCFE) == 0x28, "AFMFOKIJCFE size mismatch");
static_assert(offsetof(AFMFOKIJCFE, FFBKHAIIFDC) == 0x10, "AFMFOKIJCFE.FFBKHAIIFDC offset mismatch");
static_assert(offsetof(AFMFOKIJCFE, PIKEKIEHPHG) == 0x18, "AFMFOKIJCFE.PIKEKIEHPHG offset mismatch");
static_assert(offsetof(AFMFOKIJCFE, AJKEANNJFOE) == 0x20, "AFMFOKIJCFE.AJKEANNJFOE offset mismatch");
UNITYSDK_DIAG_POP
