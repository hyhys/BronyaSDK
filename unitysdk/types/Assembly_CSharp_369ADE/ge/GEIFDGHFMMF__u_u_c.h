#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEIFDGHFMMF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17462870)
#define GEIFDGHFMMF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x174628B0)
#define GEIFDGHFMMF_U_U_C_GET_PROPERTYTYPES_B_3_0_OFFSET UNITYSDK_OFFSET(0x174628C0)

namespace offsets {
struct GEIFDGHFMMF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5AB50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x5AB58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17462870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174628B0u;
    static constexpr ::std::uintptr_t kRva__get_PropertyTypes_b_u_3_0 = 0x174628C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEIFDGHFMMF__u_u_c_TypeDefinitionIndex = 67805u;
#pragma pack(push, 1)
class GEIFDGHFMMF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GEIFDGHFMMF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GEIFDGHFMMF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GEIFDGHFMMF__u_u_c_TypeDefinitionIndex, 0x5AB50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GEIFDGHFMMF__u_u_c_TypeDefinitionIndex, 0x5AB58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17462870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174628B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_PropertyTypes_b_u_3_0 = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_PropertyTypes_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x174628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PropertyTypes>b__3_0"; using Fn = Fn__get_PropertyTypes_b_u_3_0; };
    ::RPG::GameCore::AvatarPropertyType _get_PropertyTypes_b_u_3_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEIFDGHFMMF_U_U_C_GET_PROPERTYTYPES_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEIFDGHFMMF_U_U_C_GET_PROPERTYTYPES_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEIFDGHFMMF__u_u_c) == 0x10, "GEIFDGHFMMF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
