#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelCameraDirectionMask.h"

#define AEMJNCDFIAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83EAD0)

namespace offsets {
struct AEMJNCDFIAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIOHOMDPPKA = 0x10u;
    static constexpr ::std::size_t kField_IPMHGBLDCHO = 0x14u;
    static constexpr ::std::size_t kField_CFFABBFHHMJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEMJNCDFIAO_TypeDefinitionIndex = 44846u;
#pragma pack(push, 1)
class AEMJNCDFIAO : public ::Il2CppObject {
public:
    ::System::Boolean NIOHOMDPPKA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FourRotateVoxelCameraDirectionMask IPMHGBLDCHO; // 0x14
    ::RPG::GameCore::FourRotateVoxelCameraDirectionMask CFFABBFHHMJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEMJNCDFIAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEMJNCDFIAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEMJNCDFIAO) == 0x20, "AEMJNCDFIAO size mismatch");
static_assert(offsetof(AEMJNCDFIAO, NIOHOMDPPKA) == 0x10, "AEMJNCDFIAO.NIOHOMDPPKA offset mismatch");
static_assert(offsetof(AEMJNCDFIAO, IPMHGBLDCHO) == 0x14, "AEMJNCDFIAO.IPMHGBLDCHO offset mismatch");
static_assert(offsetof(AEMJNCDFIAO, CFFABBFHHMJ) == 0x18, "AEMJNCDFIAO.CFFABBFHHMJ offset mismatch");
UNITYSDK_DIAG_POP
