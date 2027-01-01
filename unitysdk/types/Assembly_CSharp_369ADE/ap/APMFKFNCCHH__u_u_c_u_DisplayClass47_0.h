#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176A1700)
#define APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_ONTEXTLOADED_B_0_OFFSET UNITYSDK_OFFSET(0x176A5780)

namespace offsets {
struct APMFKFNCCHH__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77133u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_binaryAssetPath = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A1700u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTextLoaded_b_u_0 = 0x176A5780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMFKFNCCHH__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 77133u;
#pragma pack(push, 1)
class APMFKFNCCHH__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::System::String* binaryAssetPath; // 0x10
    ::APMFKFNCCHH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTextLoaded_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnTextLoaded_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176A5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTextLoaded>b__0"; using Fn = Fn_u_u_OnTextLoaded_b_u_0; };
    ::System::Void u_u_OnTextLoaded_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_ONTEXTLOADED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMFKFNCCHH_U_U_C_U_DISPLAYCLASS47_0_ONTEXTLOADED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMFKFNCCHH__u_u_c_u_DisplayClass47_0) == 0x20, "APMFKFNCCHH__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(APMFKFNCCHH__u_u_c_u_DisplayClass47_0, binaryAssetPath) == 0x10, "APMFKFNCCHH__u_u_c_u_DisplayClass47_0.binaryAssetPath offset mismatch");
static_assert(offsetof(APMFKFNCCHH__u_u_c_u_DisplayClass47_0, u_u_4_u_this) == 0x18, "APMFKFNCCHH__u_u_c_u_DisplayClass47_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
