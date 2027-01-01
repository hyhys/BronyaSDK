#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FALOGMPHKKH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17072EB0)
#define FALOGMPHKKH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17072EF0)
#define FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_0_OFFSET UNITYSDK_OFFSET(0x17072F00)
#define FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_1_OFFSET UNITYSDK_OFFSET(0x17072FC0)

namespace offsets {
struct FALOGMPHKKH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x1BAC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BAC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1BAD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17072EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17072EF0u;
    static constexpr ::std::uintptr_t kRva__get_IsValid_b_u_5_0 = 0x17072F00u;
    static constexpr ::std::uintptr_t kRva__get_IsValid_b_u_5_1 = 0x17072FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FALOGMPHKKH__u_u_c_TypeDefinitionIndex = 68068u;
#pragma pack(push, 1)
class FALOGMPHKKH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FALOGMPHKKH__u_u_c_TypeDefinitionIndex, 0x1BAC0u));
    }
    [[nodiscard]] static ::FALOGMPHKKH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FALOGMPHKKH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FALOGMPHKKH__u_u_c_TypeDefinitionIndex, 0x1BAC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FALOGMPHKKH__u_u_c_TypeDefinitionIndex, 0x1BAD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17072EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17072EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsValid_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__get_IsValid_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x17072F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsValid>b__5_0"; using Fn = Fn__get_IsValid_b_u_5_0; };
    ::System::Boolean _get_IsValid_b_u_5_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsValid_b_u_5_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightProjection*, const ::MethodInfo*);
    struct Hook__get_IsValid_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x17072FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsValid>b__5_1"; using Fn = Fn__get_IsValid_b_u_5_1; };
    ::System::Boolean _get_IsValid_b_u_5_1(::RPG::Client::GridFightProjection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightProjection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_U_U_C_GET_ISVALID_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FALOGMPHKKH__u_u_c) == 0x10, "FALOGMPHKKH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
