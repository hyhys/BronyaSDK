#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNJCDDMLHI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E9BC810)
#define OMNJCDDMLHI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BC850)
#define OMNJCDDMLHI_U_U_C_CTOR_B_43_0_OFFSET UNITYSDK_OFFSET(0x1E9BC860)
#define OMNJCDDMLHI_U_U_C_CTOR_B_43_1_OFFSET UNITYSDK_OFFSET(0x1E9BC890)

namespace offsets {
struct OMNJCDDMLHI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F5C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x2F5C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_1 = 0x2F5D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E9BC810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BC850u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_0 = 0x1E9BC860u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_43_1 = 0x1E9BC890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNJCDDMLHI__u_u_c_TypeDefinitionIndex = 44191u;
#pragma pack(push, 1)
class OMNJCDDMLHI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OMNJCDDMLHI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OMNJCDDMLHI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OMNJCDDMLHI__u_u_c_TypeDefinitionIndex, 0x2F5C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMNJCDDMLHI__u_u_c_TypeDefinitionIndex, 0x2F5C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMNJCDDMLHI__u_u_c_TypeDefinitionIndex, 0x2F5D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E9BC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNJCDDMLHI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNJCDDMLHI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNJCDDMLHI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNJCDDMLHI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_0 = ::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1E9BC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_0"; using Fn = Fn_u_u_ctor_b_u_43_0; };
    ::Entitas::IAERC* u_u_ctor_b_u_43_0(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNJCDDMLHI_U_U_C_CTOR_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNJCDDMLHI_U_U_C_CTOR_B_43_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_43_1 = ::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_43_1 { static constexpr ::std::uintptr_t rva = 0x1E9BC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__43_1"; using Fn = Fn_u_u_ctor_b_u_43_1; };
    ::ALMFLCJCHKP* u_u_ctor_b_u_43_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNJCDDMLHI_U_U_C_CTOR_B_43_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNJCDDMLHI_U_U_C_CTOR_B_43_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNJCDDMLHI__u_u_c) == 0x10, "OMNJCDDMLHI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
