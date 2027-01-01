#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB95EB90)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB95EBD0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_0_OFFSET UNITYSDK_OFFSET(0xB95EBE0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_1_OFFSET UNITYSDK_OFFSET(0xB95EC20)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_2_OFFSET UNITYSDK_OFFSET(0xB95EC60)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__MTRMsgLooper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x6B310u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B318u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x6B320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x6B328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB95EB90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95EBD0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_5_0 = 0xB95EBE0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_5_1 = 0xB95EC20u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_5_2 = 0xB95EC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__MTRMsgLooper__u_u_c_TypeDefinitionIndex = 48557u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__MTRMsgLooper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__MTRMsgLooper__u_u_c_TypeDefinitionIndex, 0x6B310u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__MTRMsgLooper__u_u_c_TypeDefinitionIndex, 0x6B318u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__MTRMsgLooper__u_u_c_TypeDefinitionIndex, 0x6B320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__MTRMsgLooper__u_u_c_TypeDefinitionIndex, 0x6B328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB95EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_5_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xB95EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__5_0"; using Fn = Fn_m_Update_b_u_5_0; };
    ::System::Void m_Update_b_u_5_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_5_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xB95EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__5_1"; using Fn = Fn_m_Update_b_u_5_1; };
    ::System::Void m_Update_b_u_5_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_5_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xB95EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__5_2"; using Fn = Fn_m_Update_b_u_5_2; };
    ::System::Void m_Update_b_u_5_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_U_U_C_UPDATE_B_5_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__MTRMsgLooper__u_u_c) == 0x10, "MiHoYoMTRInterface__MTRMsgLooper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
