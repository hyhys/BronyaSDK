#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFGHNHEJCLF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17A12990)
#define IFGHNHEJCLF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17A129D0)
#define IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_0_OFFSET UNITYSDK_OFFSET(0x17A129E0)
#define IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_2_OFFSET UNITYSDK_OFFSET(0x17A129F0)

namespace offsets {
struct IFGHNHEJCLF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x252C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_2 = 0x252C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x252D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17A12990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A129D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRequireInfos_b_u_26_0 = 0x17A129E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRequireInfos_b_u_26_2 = 0x17A129F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFGHNHEJCLF__u_u_c_TypeDefinitionIndex = 84358u;
#pragma pack(push, 1)
class IFGHNHEJCLF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFGHNHEJCLF__u_u_c_TypeDefinitionIndex, 0x252C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFGHNHEJCLF__u_u_c_TypeDefinitionIndex, 0x252C8u));
    }
    [[nodiscard]] static ::IFGHNHEJCLF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IFGHNHEJCLF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IFGHNHEJCLF__u_u_c_TypeDefinitionIndex, 0x252D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17A12990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHNHEJCLF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHNHEJCLF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHNHEJCLF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHNHEJCLF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateRequireInfos_b_u_26_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateRequireInfos_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x17A129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRequireInfos>b__26_0"; using Fn = Fn_u_u_CreateRequireInfos_b_u_26_0; };
    ::Il2CppObject* u_u_CreateRequireInfos_b_u_26_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateRequireInfos_b_u_26_2 = ::System::Boolean (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_u_u_CreateRequireInfos_b_u_26_2 { static constexpr ::std::uintptr_t rva = 0x17A129F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRequireInfos>b__26_2"; using Fn = Fn_u_u_CreateRequireInfos_b_u_26_2; };
    ::System::Boolean u_u_CreateRequireInfos_b_u_26_2(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHNHEJCLF_U_U_C_CREATEREQUIREINFOS_B_26_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFGHNHEJCLF__u_u_c) == 0x10, "IFGHNHEJCLF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
