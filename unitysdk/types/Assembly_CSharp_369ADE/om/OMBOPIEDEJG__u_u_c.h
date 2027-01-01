#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMBOPIEDEJG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD01F890)
#define OMBOPIEDEJG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD01F8D0)
#define OMBOPIEDEJG_U_U_C_GETLEVELGROUPSORDERED_B_4_0_OFFSET UNITYSDK_OFFSET(0xD01F8E0)

namespace offsets {
struct OMBOPIEDEJG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6D3F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D3F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD01F890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01F8D0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelGroupsOrdered_b_u_4_0 = 0xD01F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBOPIEDEJG__u_u_c_TypeDefinitionIndex = 87633u;
#pragma pack(push, 1)
class OMBOPIEDEJG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMBOPIEDEJG__u_u_c_TypeDefinitionIndex, 0x6D3F0u));
    }
    [[nodiscard]] static ::OMBOPIEDEJG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OMBOPIEDEJG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OMBOPIEDEJG__u_u_c_TypeDefinitionIndex, 0x6D3F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD01F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLevelGroupsOrdered_b_u_4_0 = ::System::UInt32 (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*);
    struct Hook_m_GetLevelGroupsOrdered_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD01F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLevelGroupsOrdered>b__4_0"; using Fn = Fn_m_GetLevelGroupsOrdered_b_u_4_0; };
    ::System::UInt32 m_GetLevelGroupsOrdered_b_u_4_0(::CPKHHHPKFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_U_U_C_GETLEVELGROUPSORDERED_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_U_U_C_GETLEVELGROUPSORDERED_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBOPIEDEJG__u_u_c) == 0x10, "OMBOPIEDEJG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
