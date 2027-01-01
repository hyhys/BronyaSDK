#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAFGBJEFHPA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5A7900)
#define LAFGBJEFHPA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A7930)
#define LAFGBJEFHPA_U_U_C_TRYCLOSEROGUETOURNENTRANCEPAGEINSTACK_B_11_0_OFFSET UNITYSDK_OFFSET(0xC5A7940)

namespace offsets {
struct LAFGBJEFHPA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51220u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x51228u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5A7900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A7930u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCloseRogueTournEntrancePageInStack_b_u_11_0 = 0xC5A7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFGBJEFHPA__u_u_c_TypeDefinitionIndex = 70972u;
#pragma pack(push, 1)
class LAFGBJEFHPA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LAFGBJEFHPA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LAFGBJEFHPA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LAFGBJEFHPA__u_u_c_TypeDefinitionIndex, 0x51220u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAFGBJEFHPA__u_u_c_TypeDefinitionIndex, 0x51228u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5A7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCloseRogueTournEntrancePageInStack_b_u_11_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryCloseRogueTournEntrancePageInStack_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC5A7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCloseRogueTournEntrancePageInStack>b__11_0"; using Fn = Fn_u_u_TryCloseRogueTournEntrancePageInStack_b_u_11_0; };
    ::RPG::Client::Promises::IPromise* u_u_TryCloseRogueTournEntrancePageInStack_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_TRYCLOSEROGUETOURNENTRANCEPAGEINSTACK_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_TRYCLOSEROGUETOURNENTRANCEPAGEINSTACK_B_11_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFGBJEFHPA__u_u_c) == 0x10, "LAFGBJEFHPA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
