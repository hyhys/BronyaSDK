#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJKCEIJENA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1A4360)
#define JNJKCEIJENA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A43A0)
#define JNJKCEIJENA_U_U_C_LISTENLEVELVAR_B_15_0_OFFSET UNITYSDK_OFFSET(0xC1A43B0)

namespace offsets {
struct JNJKCEIJENA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80720u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11390u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x11398u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1A4360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A43A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ListenLevelVar_b_u_15_0 = 0xC1A43B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJKCEIJENA__u_u_c_TypeDefinitionIndex = 80720u;
#pragma pack(push, 1)
class JNJKCEIJENA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JNJKCEIJENA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JNJKCEIJENA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JNJKCEIJENA__u_u_c_TypeDefinitionIndex, 0x11390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JNJKCEIJENA__u_u_c_TypeDefinitionIndex, 0x11398u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1A4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ListenLevelVar_b_u_15_0 = ::System::Void (*)(void*, ::JNJKCEIJENA*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ListenLevelVar_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xC1A43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ListenLevelVar>b__15_0"; using Fn = Fn_u_u_ListenLevelVar_b_u_15_0; };
    ::System::Void u_u_ListenLevelVar_b_u_15_0(::JNJKCEIJENA* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_U_U_C_LISTENLEVELVAR_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNJKCEIJENA*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_U_U_C_LISTENLEVELVAR_B_15_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNJKCEIJENA__u_u_c) == 0x10, "JNJKCEIJENA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
