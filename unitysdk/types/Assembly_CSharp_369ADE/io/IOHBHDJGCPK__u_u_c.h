#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHBHDJGCPK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEC7840)
#define IOHBHDJGCPK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7880)
#define IOHBHDJGCPK_U_U_C_STARTLONGTAILLEVEL_B_3_1_OFFSET UNITYSDK_OFFSET(0xBEC7890)
#define IOHBHDJGCPK_U_U_C_STARTCURRENTLEVEL_B_4_1_OFFSET UNITYSDK_OFFSET(0xBEC7960)

namespace offsets {
struct IOHBHDJGCPK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77A20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x77A28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x77A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEC7840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7880u;
    static constexpr ::std::uintptr_t kRva_m_StartLongTailLevel_b_u_3_1 = 0xBEC7890u;
    static constexpr ::std::uintptr_t kRva_m_StartCurrentLevel_b_u_4_1 = 0xBEC7960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHBHDJGCPK__u_u_c_TypeDefinitionIndex = 78371u;
#pragma pack(push, 1)
class IOHBHDJGCPK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IOHBHDJGCPK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IOHBHDJGCPK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IOHBHDJGCPK__u_u_c_TypeDefinitionIndex, 0x77A20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOHBHDJGCPK__u_u_c_TypeDefinitionIndex, 0x77A28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOHBHDJGCPK__u_u_c_TypeDefinitionIndex, 0x77A30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEC7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLongTailLevel_b_u_3_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_StartLongTailLevel_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xBEC7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLongTailLevel>b__3_1"; using Fn = Fn_m_StartLongTailLevel_b_u_3_1; };
    ::System::Void m_StartLongTailLevel_b_u_3_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_STARTLONGTAILLEVEL_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_STARTLONGTAILLEVEL_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartCurrentLevel_b_u_4_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_StartCurrentLevel_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xBEC7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartCurrentLevel>b__4_1"; using Fn = Fn_m_StartCurrentLevel_b_u_4_1; };
    ::System::Void m_StartCurrentLevel_b_u_4_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_STARTCURRENTLEVEL_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_STARTCURRENTLEVEL_B_4_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHBHDJGCPK__u_u_c) == 0x10, "IOHBHDJGCPK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
