#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMOEFAHFJFL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD048270)
#define OMOEFAHFJFL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0482B0)
#define OMOEFAHFJFL_U_U_C_CONVERTTOPROTO_B_13_0_OFFSET UNITYSDK_OFFSET(0xD0482C0)

namespace offsets {
struct OMOEFAHFJFL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6DF00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DF08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD048270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0482B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertToProto_b_u_13_0 = 0xD0482C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMOEFAHFJFL__u_u_c_TypeDefinitionIndex = 86959u;
#pragma pack(push, 1)
class OMOEFAHFJFL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMOEFAHFJFL__u_u_c_TypeDefinitionIndex, 0x6DF00u));
    }
    [[nodiscard]] static ::OMOEFAHFJFL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OMOEFAHFJFL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OMOEFAHFJFL__u_u_c_TypeDefinitionIndex, 0x6DF08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD048270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOEFAHFJFL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOEFAHFJFL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0482B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOEFAHFJFL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOEFAHFJFL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConvertToProto_b_u_13_0 = ::LBKMCGDMNJO* (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_u_u_ConvertToProto_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xD0482C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertToProto>b__13_0"; using Fn = Fn_u_u_ConvertToProto_b_u_13_0; };
    ::LBKMCGDMNJO* u_u_ConvertToProto_b_u_13_0(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOEFAHFJFL_U_U_C_CONVERTTOPROTO_B_13_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBKMCGDMNJO* (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOEFAHFJFL_U_U_C_CONVERTTOPROTO_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMOEFAHFJFL__u_u_c) == 0x10, "OMOEFAHFJFL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
