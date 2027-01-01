#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2018C8D0)
#define PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2018C910)
#define PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_B_43_0_OFFSET UNITYSDK_OFFSET(0x2018C920)

namespace Proto {
namespace offsets {
struct FloorCustomValueSnapshot__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2C500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2018C8D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2018C910u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_43_0 = 0x2018C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorCustomValueSnapshot__u_u_c_TypeDefinitionIndex = 26973u;
#pragma pack(push, 1)
class FloorCustomValueSnapshot__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Proto::FloorCustomValueSnapshot__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Proto::FloorCustomValueSnapshot__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FloorCustomValueSnapshot__u_u_c_TypeDefinitionIndex, 0x2C500u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2018C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2018C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_43_0 = ::Proto::FloorCustomValueSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x2018C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__43_0"; using Fn = Fn_u_u_cctor_b_u_43_0; };
    ::Proto::FloorCustomValueSnapshot* u_u_cctor_b_u_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::FloorCustomValueSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_FLOORCUSTOMVALUESNAPSHOT_U_U_C_CCTOR_B_43_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorCustomValueSnapshot__u_u_c) == 0x10, "FloorCustomValueSnapshot__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
