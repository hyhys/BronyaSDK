#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKADIGAKNHJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE23C30)
#define IKADIGAKNHJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE23C70)
#define IKADIGAKNHJ_U_U_C_CTOR_B_16_0_OFFSET UNITYSDK_OFFSET(0xBE23C80)
#define IKADIGAKNHJ_U_U_C_CTOR_B_16_1_OFFSET UNITYSDK_OFFSET(0xBE23C90)

namespace offsets {
struct IKADIGAKNHJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x76C00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x76C08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE23C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE23C70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_0 = 0xBE23C80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_1 = 0xBE23C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKADIGAKNHJ__u_u_c_TypeDefinitionIndex = 88135u;
#pragma pack(push, 1)
class IKADIGAKNHJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IKADIGAKNHJ__u_u_c_TypeDefinitionIndex, 0x76C00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IKADIGAKNHJ__u_u_c_TypeDefinitionIndex, 0x76C08u));
    }
    [[nodiscard]] static ::IKADIGAKNHJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IKADIGAKNHJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IKADIGAKNHJ__u_u_c_TypeDefinitionIndex, 0x76C10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE23C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE23C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xBE23C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_0"; using Fn = Fn_u_u_ctor_b_u_16_0; };
    ::System::Boolean u_u_ctor_b_u_16_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_U_U_C_CTOR_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_U_U_C_CTOR_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_1 = ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xBE23C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_1"; using Fn = Fn_u_u_ctor_b_u_16_1; };
    ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition u_u_ctor_b_u_16_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKADIGAKNHJ_U_U_C_CTOR_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKADIGAKNHJ_U_U_C_CTOR_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKADIGAKNHJ__u_u_c) == 0x10, "IKADIGAKNHJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
