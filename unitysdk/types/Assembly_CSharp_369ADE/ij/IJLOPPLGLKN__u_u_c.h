#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLOPPLGLKN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE0E200)
#define IJLOPPLGLKN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0E240)
#define IJLOPPLGLKN_U_U_C_SENDPIXAIRGETDATACSREQ_B_5_0_OFFSET UNITYSDK_OFFSET(0xBE0E250)
#define IJLOPPLGLKN_U_U_C_SENDPIXAIRQUITSTAGECSREQ_B_9_0_OFFSET UNITYSDK_OFFSET(0xBE0E260)

namespace offsets {
struct IJLOPPLGLKN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x76770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x76778u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE0E200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0E240u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirGetDataCsReq_b_u_5_0 = 0xBE0E250u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirQuitStageCsReq_b_u_9_0 = 0xBE0E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLOPPLGLKN__u_u_c_TypeDefinitionIndex = 83911u;
#pragma pack(push, 1)
class IJLOPPLGLKN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJLOPPLGLKN__u_u_c_TypeDefinitionIndex, 0x76770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJLOPPLGLKN__u_u_c_TypeDefinitionIndex, 0x76778u));
    }
    [[nodiscard]] static ::IJLOPPLGLKN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IJLOPPLGLKN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IJLOPPLGLKN__u_u_c_TypeDefinitionIndex, 0x76780u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE0E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendPixAirGetDataCsReq_b_u_5_0 = ::System::Void (*)(void*, ::IOAFKPDEIEA*, const ::MethodInfo*);
    struct Hook_m_SendPixAirGetDataCsReq_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xBE0E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirGetDataCsReq>b__5_0"; using Fn = Fn_m_SendPixAirGetDataCsReq_b_u_5_0; };
    ::System::Void m_SendPixAirGetDataCsReq_b_u_5_0(::IOAFKPDEIEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_SENDPIXAIRGETDATACSREQ_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOAFKPDEIEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_SENDPIXAIRGETDATACSREQ_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendPixAirQuitStageCsReq_b_u_9_0 = ::System::Void (*)(void*, ::BFHPBLANIKG*, const ::MethodInfo*);
    struct Hook_m_SendPixAirQuitStageCsReq_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xBE0E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirQuitStageCsReq>b__9_0"; using Fn = Fn_m_SendPixAirQuitStageCsReq_b_u_9_0; };
    ::System::Void m_SendPixAirQuitStageCsReq_b_u_9_0(::BFHPBLANIKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_SENDPIXAIRQUITSTAGECSREQ_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFHPBLANIKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_SENDPIXAIRQUITSTAGECSREQ_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLOPPLGLKN__u_u_c) == 0x10, "IJLOPPLGLKN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
