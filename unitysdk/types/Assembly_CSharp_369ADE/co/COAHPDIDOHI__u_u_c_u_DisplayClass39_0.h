#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0060F0)
#define COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_0_OFFSET UNITYSDK_OFFSET(0xF008510)
#define COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_1_OFFSET UNITYSDK_OFFSET(0xF008580)

namespace offsets {
struct COAHPDIDOHI__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0060F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TickStopFacing_b_u_0 = 0xF008510u;
    static constexpr ::std::uintptr_t kRva_u_u_TickStopFacing_b_u_1 = 0xF008580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COAHPDIDOHI__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 54434u;
#pragma pack(push, 1)
class COAHPDIDOHI__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::COAHPDIDOHI* u_u_4_u_this; // 0x10
    ::PEDAPLLONJD* request; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0060F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TickStopFacing_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TickStopFacing_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF008510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TickStopFacing>b__0"; using Fn = Fn_u_u_TickStopFacing_b_u_0; };
    ::System::Void u_u_TickStopFacing_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TickStopFacing_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_u_u_TickStopFacing_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF008580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TickStopFacing>b__1"; using Fn = Fn_u_u_TickStopFacing_b_u_1; };
    ::System::Void u_u_TickStopFacing_b_u_1(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHPDIDOHI_U_U_C_U_DISPLAYCLASS39_0_TICKSTOPFACING_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COAHPDIDOHI__u_u_c_u_DisplayClass39_0) == 0x20, "COAHPDIDOHI__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(COAHPDIDOHI__u_u_c_u_DisplayClass39_0, u_u_4_u_this) == 0x10, "COAHPDIDOHI__u_u_c_u_DisplayClass39_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(COAHPDIDOHI__u_u_c_u_DisplayClass39_0, request) == 0x18, "COAHPDIDOHI__u_u_c_u_DisplayClass39_0.request offset mismatch");
UNITYSDK_DIAG_POP
