#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D847A60)
#define GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D847AA0)
#define GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_B_39_0_OFFSET UNITYSDK_OFFSET(0x1D847AB0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct UninterpretedOption__Types__NamePart__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D847A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D847AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_39_0 = 0x1D847AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UninterpretedOption__Types__NamePart__u_u_c_TypeDefinitionIndex = 5531u;
#pragma pack(push, 1)
class UninterpretedOption__Types__NamePart__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::Reflection::UninterpretedOption__Types__NamePart__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Google::Protobuf::Reflection::UninterpretedOption__Types__NamePart__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UninterpretedOption__Types__NamePart__u_u_c_TypeDefinitionIndex, 0x1B030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D847A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D847AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_39_0 = ::Google::Protobuf::Reflection::UninterpretedOption__Types__NamePart* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0x1D847AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__39_0"; using Fn = Fn_u_u_cctor_b_u_39_0; };
    ::Google::Protobuf::Reflection::UninterpretedOption__Types__NamePart* u_u_cctor_b_u_39_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_B_39_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::UninterpretedOption__Types__NamePart* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_UNINTERPRETEDOPTION_TYPES_NAMEPART_U_U_C_CCTOR_B_39_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UninterpretedOption__Types__NamePart__u_u_c) == 0x10, "UninterpretedOption__Types__NamePart__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
