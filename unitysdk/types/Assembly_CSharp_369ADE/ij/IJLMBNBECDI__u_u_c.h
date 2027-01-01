#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLMBNBECDI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD30)
#define IJLMBNBECDI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD60)
#define IJLMBNBECDI_U_U_C_READSPECIALBANGBOOIDS_B_4_0_OFFSET UNITYSDK_OFFSET(0xBE0BD70)

namespace offsets {
struct IJLMBNBECDI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x76758u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE0BD30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0BD60u;
    static constexpr ::std::uintptr_t kRva_u_u_ReadSpecialBangbooIDs_b_u_4_0 = 0xBE0BD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLMBNBECDI__u_u_c_TypeDefinitionIndex = 87667u;
#pragma pack(push, 1)
class IJLMBNBECDI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IJLMBNBECDI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IJLMBNBECDI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IJLMBNBECDI__u_u_c_TypeDefinitionIndex, 0x76750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJLMBNBECDI__u_u_c_TypeDefinitionIndex, 0x76758u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReadSpecialBangbooIDs_b_u_4_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_ReadSpecialBangbooIDs_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xBE0BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReadSpecialBangbooIDs>b__4_0"; using Fn = Fn_u_u_ReadSpecialBangbooIDs_b_u_4_0; };
    ::System::UInt32 u_u_ReadSpecialBangbooIDs_b_u_4_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_U_U_C_READSPECIALBANGBOOIDS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_U_U_C_READSPECIALBANGBOOIDS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLMBNBECDI__u_u_c) == 0x10, "IJLMBNBECDI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
