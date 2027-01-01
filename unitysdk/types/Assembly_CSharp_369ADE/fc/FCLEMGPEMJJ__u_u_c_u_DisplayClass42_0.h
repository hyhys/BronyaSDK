#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171049E0)
#define FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_ONSELECTMOLDMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0x17105110)

namespace offsets {
struct FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84156u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171049E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSelectMoldMessage_b_u_0 = 0x17105110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 84156u;
#pragma pack(push, 1)
class FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::FCLEMGPEMJJ__EEPJPBAFPFL* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSelectMoldMessage_b_u_0 = ::System::Boolean (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*);
    struct Hook_u_u_OnSelectMoldMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17105110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSelectMoldMessage>b__0"; using Fn = Fn_u_u_OnSelectMoldMessage_b_u_0; };
    ::System::Boolean u_u_OnSelectMoldMessage_b_u_0(::ILOOAAOHIIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_ONSELECTMOLDMESSAGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILOOAAOHIIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLEMGPEMJJ_U_U_C_U_DISPLAYCLASS42_0_ONSELECTMOLDMESSAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0) == 0x18, "FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0, message) == 0x10, "FCLEMGPEMJJ__u_u_c_u_DisplayClass42_0.message offset mismatch");
UNITYSDK_DIAG_POP
