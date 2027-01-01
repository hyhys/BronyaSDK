#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INBDPGBJIFA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2089F410)
#define INBDPGBJIFA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2089F440)
#define INBDPGBJIFA_U_U_C_CCTOR_B_73_0_OFFSET UNITYSDK_OFFSET(0x2089F450)
#define INBDPGBJIFA_U_U_C_CCTOR_B_73_1_OFFSET UNITYSDK_OFFSET(0x2089F480)
#define INBDPGBJIFA_U_U_C_CCTOR_B_73_2_OFFSET UNITYSDK_OFFSET(0x2089F490)

namespace offsets {
struct INBDPGBJIFA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2089F410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2089F440u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_0 = 0x2089F450u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_1 = 0x2089F480u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_2 = 0x2089F490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBDPGBJIFA__u_u_c_TypeDefinitionIndex = 35654u;
#pragma pack(push, 1)
class INBDPGBJIFA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::INBDPGBJIFA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::INBDPGBJIFA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(INBDPGBJIFA__u_u_c_TypeDefinitionIndex, 0x3CB00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2089F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDPGBJIFA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDPGBJIFA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2089F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDPGBJIFA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDPGBJIFA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_0 = ::INBDPGBJIFA* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0x2089F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_0"; using Fn = Fn_u_u_cctor_b_u_73_0; };
    ::INBDPGBJIFA* u_u_cctor_b_u_73_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDPGBJIFA_U_U_C_CCTOR_B_73_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INBDPGBJIFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDPGBJIFA_U_U_C_CCTOR_B_73_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_1 = ::System::Int32 (*)(void*, ::MEEPKFKOAHA, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_1 { static constexpr ::std::uintptr_t rva = 0x2089F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_1"; using Fn = Fn_u_u_cctor_b_u_73_1; };
    ::System::Int32 u_u_cctor_b_u_73_1(::MEEPKFKOAHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDPGBJIFA_U_U_C_CCTOR_B_73_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MEEPKFKOAHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDPGBJIFA_U_U_C_CCTOR_B_73_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_2 = ::MEEPKFKOAHA (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_2 { static constexpr ::std::uintptr_t rva = 0x2089F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_2"; using Fn = Fn_u_u_cctor_b_u_73_2; };
    ::MEEPKFKOAHA u_u_cctor_b_u_73_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDPGBJIFA_U_U_C_CCTOR_B_73_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MEEPKFKOAHA (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDPGBJIFA_U_U_C_CCTOR_B_73_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBDPGBJIFA__u_u_c) == 0x10, "INBDPGBJIFA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
