#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPPMJHGHPGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE15950)
#define EPPMJHGHPGA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE157E0)

namespace offsets {
struct EPPMJHGHPGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14862u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGONNGOPKDK = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x14u;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE15950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE157E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPMJHGHPGA_TypeDefinitionIndex = 14862u;
#pragma pack(push, 1)
class EPPMJHGHPGA : public ::Il2CppObject {
public:
    ::System::UInt32 EGONNGOPKDK; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x14
    ::System::UInt32 GACEMBBAGMP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE15950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPMJHGHPGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPMJHGHPGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPPMJHGHPGA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE157E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPPMJHGHPGA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPMJHGHPGA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPPMJHGHPGA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPMJHGHPGA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPMJHGHPGA) == 0x20, "EPPMJHGHPGA size mismatch");
static_assert(offsetof(EPPMJHGHPGA, EGONNGOPKDK) == 0x10, "EPPMJHGHPGA.EGONNGOPKDK offset mismatch");
static_assert(offsetof(EPPMJHGHPGA, LLDCHLHNADA) == 0x14, "EPPMJHGHPGA.LLDCHLHNADA offset mismatch");
static_assert(offsetof(EPPMJHGHPGA, GACEMBBAGMP) == 0x18, "EPPMJHGHPGA.GACEMBBAGMP offset mismatch");
UNITYSDK_DIAG_POP
