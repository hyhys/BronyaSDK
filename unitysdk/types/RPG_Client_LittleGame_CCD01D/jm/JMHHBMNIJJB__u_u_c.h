#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMHHBMNIJJB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8A4FA0)
#define JMHHBMNIJJB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A4FE0)
#define JMHHBMNIJJB_U_U_C_CTOR_B_137_0_OFFSET UNITYSDK_OFFSET(0x1E8A4FF0)
#define JMHHBMNIJJB_U_U_C_CTOR_B_137_1_OFFSET UNITYSDK_OFFSET(0x1E8A5020)

namespace offsets {
struct JMHHBMNIJJB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_137_1 = 0x1E410u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E418u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_137_0 = 0x1E420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E8A4FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A4FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_137_0 = 0x1E8A4FF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_137_1 = 0x1E8A5020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMHHBMNIJJB__u_u_c_TypeDefinitionIndex = 44205u;
#pragma pack(push, 1)
class JMHHBMNIJJB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_137_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMHHBMNIJJB__u_u_c_TypeDefinitionIndex, 0x1E410u));
    }
    [[nodiscard]] static ::JMHHBMNIJJB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JMHHBMNIJJB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JMHHBMNIJJB__u_u_c_TypeDefinitionIndex, 0x1E418u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_137_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMHHBMNIJJB__u_u_c_TypeDefinitionIndex, 0x1E420u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E8A4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHHBMNIJJB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHHBMNIJJB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHHBMNIJJB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHHBMNIJJB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_137_0 = ::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_137_0 { static constexpr ::std::uintptr_t rva = 0x1E8A4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__137_0"; using Fn = Fn_u_u_ctor_b_u_137_0; };
    ::Entitas::IAERC* u_u_ctor_b_u_137_0(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHHBMNIJJB_U_U_C_CTOR_B_137_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IAERC* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHHBMNIJJB_U_U_C_CTOR_B_137_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_137_1 = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_137_1 { static constexpr ::std::uintptr_t rva = 0x1E8A5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__137_1"; using Fn = Fn_u_u_ctor_b_u_137_1; };
    ::LPHINGPIEAJ* u_u_ctor_b_u_137_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHHBMNIJJB_U_U_C_CTOR_B_137_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHHBMNIJJB_U_U_C_CTOR_B_137_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMHHBMNIJJB__u_u_c) == 0x10, "JMHHBMNIJJB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
