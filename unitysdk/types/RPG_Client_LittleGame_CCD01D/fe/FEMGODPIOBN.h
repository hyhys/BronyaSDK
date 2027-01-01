#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMGODPIOBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1E30)

namespace offsets {
struct FEMGODPIOBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x10u;
    static constexpr ::std::size_t kField_FGEADJLMEOI = 0x14u;
    static constexpr ::std::size_t kField_LPNBEANGIGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMGODPIOBN_TypeDefinitionIndex = 43742u;
#pragma pack(push, 1)
class FEMGODPIOBN : public ::Il2CppObject {
public:
    ::System::UInt32 AAGKEBFHLMC; // 0x10
    ::System::UInt32 FGEADJLMEOI; // 0x14
    ::System::UInt32 LPNBEANGIGE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMGODPIOBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMGODPIOBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMGODPIOBN) == 0x20, "FEMGODPIOBN size mismatch");
static_assert(offsetof(FEMGODPIOBN, AAGKEBFHLMC) == 0x10, "FEMGODPIOBN.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FEMGODPIOBN, FGEADJLMEOI) == 0x14, "FEMGODPIOBN.FGEADJLMEOI offset mismatch");
static_assert(offsetof(FEMGODPIOBN, LPNBEANGIGE) == 0x18, "FEMGODPIOBN.LPNBEANGIGE offset mismatch");
UNITYSDK_DIAG_POP
