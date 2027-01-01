#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFGGOBEDJOK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20236D30)
#define CFGGOBEDJOK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20236D70)
#define CFGGOBEDJOK_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x20236D80)
#define CFGGOBEDJOK_U_U_C_CCTOR_B_28_1_OFFSET UNITYSDK_OFFSET(0x20236DD0)
#define CFGGOBEDJOK_U_U_C_CCTOR_B_28_2_OFFSET UNITYSDK_OFFSET(0x20236DE0)

namespace offsets {
struct CFGGOBEDJOK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20236D30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20236D70u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x20236D80u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_1 = 0x20236DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_2 = 0x20236DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFGGOBEDJOK__u_u_c_TypeDefinitionIndex = 27566u;
#pragma pack(push, 1)
class CFGGOBEDJOK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CFGGOBEDJOK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CFGGOBEDJOK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CFGGOBEDJOK__u_u_c_TypeDefinitionIndex, 0x57970u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20236D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGGOBEDJOK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGGOBEDJOK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20236D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGGOBEDJOK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGGOBEDJOK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::CFGGOBEDJOK* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x20236D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::CFGGOBEDJOK* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGGOBEDJOK_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFGGOBEDJOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGGOBEDJOK_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_1 = ::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x20236DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_1"; using Fn = Fn_u_u_cctor_b_u_28_1; };
    ::System::Int32 u_u_cctor_b_u_28_1(::CFMDKNCDDAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGGOBEDJOK_U_U_C_CCTOR_B_28_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGGOBEDJOK_U_U_C_CCTOR_B_28_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_2 = ::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0x20236DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_2"; using Fn = Fn_u_u_cctor_b_u_28_2; };
    ::CFMDKNCDDAL u_u_cctor_b_u_28_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGGOBEDJOK_U_U_C_CCTOR_B_28_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CFMDKNCDDAL (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGGOBEDJOK_U_U_C_CCTOR_B_28_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFGGOBEDJOK__u_u_c) == 0x10, "CFGGOBEDJOK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
