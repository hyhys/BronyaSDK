#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE66EF0)
#define MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CREATEMMT_B_1_OFFSET UNITYSDK_OFFSET(0x1DE67040)

namespace MiHoYo::SDK {
namespace offsets {
struct MmtManager__u_u_c_u_DisplayClass13_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_timeStart = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE66EF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateMmt_b_u_1 = 0x1DE67040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MmtManager__u_u_c_u_DisplayClass13_2_TypeDefinitionIndex = 8091u;
#pragma pack(push, 1)
class MmtManager__u_u_c_u_DisplayClass13_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MmtManager__u_u_c_u_DisplayClass13_1* CS_u_8_u_locals2; // 0x10
    ::System::DateTime timeStart; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE66EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMmt_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateMmt_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE67040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateMmt>b__1"; using Fn = Fn_m_CreateMmt_b_u_1; };
    ::System::Void m_CreateMmt_b_u_1(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CREATEMMT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_U_U_C_U_DISPLAYCLASS13_2_CREATEMMT_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MmtManager__u_u_c_u_DisplayClass13_2) == 0x20, "MmtManager__u_u_c_u_DisplayClass13_2 size mismatch");
static_assert(offsetof(MmtManager__u_u_c_u_DisplayClass13_2, CS_u_8_u_locals2) == 0x10, "MmtManager__u_u_c_u_DisplayClass13_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(MmtManager__u_u_c_u_DisplayClass13_2, timeStart) == 0x18, "MmtManager__u_u_c_u_DisplayClass13_2.timeStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
