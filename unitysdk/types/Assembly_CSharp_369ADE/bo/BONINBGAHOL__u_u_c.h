#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BONINBGAHOL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD14D100)
#define BONINBGAHOL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD14D130)
#define BONINBGAHOL_U_U_C_UPDATECAPSULEDATAS_B_7_0_OFFSET UNITYSDK_OFFSET(0xD14D140)

namespace offsets {
struct BONINBGAHOL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BE20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6BE28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD14D100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14D130u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCapsuleDatas_b_u_7_0 = 0xD14D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BONINBGAHOL__u_u_c_TypeDefinitionIndex = 54086u;
#pragma pack(push, 1)
class BONINBGAHOL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BONINBGAHOL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BONINBGAHOL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL__u_u_c_TypeDefinitionIndex, 0x6BE20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BONINBGAHOL__u_u_c_TypeDefinitionIndex, 0x6BE28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD14D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCapsuleDatas_b_u_7_0 = ::System::Boolean (*)(void*, ::EKPOLIPHPIK*, const ::MethodInfo*);
    struct Hook_m_UpdateCapsuleDatas_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD14D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateCapsuleDatas>b__7_0"; using Fn = Fn_m_UpdateCapsuleDatas_b_u_7_0; };
    ::System::Boolean m_UpdateCapsuleDatas_b_u_7_0(::EKPOLIPHPIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONINBGAHOL_U_U_C_UPDATECAPSULEDATAS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKPOLIPHPIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONINBGAHOL_U_U_C_UPDATECAPSULEDATAS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BONINBGAHOL__u_u_c) == 0x10, "BONINBGAHOL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
