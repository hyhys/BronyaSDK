#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC103AB0)
#define JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_SYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC103AC0)

namespace offsets {
struct JIGBEFNLENA__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69718u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC103AB0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0 = 0xC103AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIGBEFNLENA__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 69718u;
#pragma pack(push, 1)
class JIGBEFNLENA__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC103AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0 = ::System::Boolean (*)(void*, ::EPPIBFOLFKN*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC103AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0"; using Fn = Fn_m_Sync_b_u_0; };
    ::System::Boolean m_Sync_b_u_0(::EPPIBFOLFKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_SYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPPIBFOLFKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_U_DISPLAYCLASS4_0_SYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIGBEFNLENA__u_u_c_u_DisplayClass4_0) == 0x18, "JIGBEFNLENA__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(JIGBEFNLENA__u_u_c_u_DisplayClass4_0, id) == 0x10, "JIGBEFNLENA__u_u_c_u_DisplayClass4_0.id offset mismatch");
UNITYSDK_DIAG_POP
