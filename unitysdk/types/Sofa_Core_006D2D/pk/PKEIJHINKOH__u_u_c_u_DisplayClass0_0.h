#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E376C0)
#define PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x20E376D0)

namespace offsets {
struct PKEIJHINKOH__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_flow = 0x18u;
    static constexpr ::std::size_t kField_schedulePhase = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E376C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x20E376D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEIJHINKOH__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 45984u;
#pragma pack(push, 1)
class PKEIJHINKOH__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::APKEHKECEMJ* context; // 0x10
    ::FIJJCCOMEBC* flow; // 0x18
    ::std::uint8_t schedulePhase[0x8]; // 0x20 (opaque: System.Nullable<MODNDLELMFB>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E376C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20E376D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::DEIPGFGBEMG* m_Create_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEIJHINKOH_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEIJHINKOH__u_u_c_u_DisplayClass0_0) == 0x28, "PKEIJHINKOH__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(PKEIJHINKOH__u_u_c_u_DisplayClass0_0, context) == 0x10, "PKEIJHINKOH__u_u_c_u_DisplayClass0_0.context offset mismatch");
static_assert(offsetof(PKEIJHINKOH__u_u_c_u_DisplayClass0_0, flow) == 0x18, "PKEIJHINKOH__u_u_c_u_DisplayClass0_0.flow offset mismatch");
static_assert(offsetof(PKEIJHINKOH__u_u_c_u_DisplayClass0_0, schedulePhase) == 0x20, "PKEIJHINKOH__u_u_c_u_DisplayClass0_0.schedulePhase offset mismatch");
UNITYSDK_DIAG_POP
