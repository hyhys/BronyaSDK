#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE296B60)
#define CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_REGISTERONCLOSEINDOORCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xE2974E0)

namespace offsets {
struct CHENLCDDMGN__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doorEntity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE296B60u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterOnCloseInDoorCallback_b_u_0 = 0xE2974E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHENLCDDMGN__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 80395u;
#pragma pack(push, 1)
class CHENLCDDMGN__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::INMMPMDELKE* doorEntity; // 0x10
    ::CHENLCDDMGN* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE296B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RegisterOnCloseInDoorCallback_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_RegisterOnCloseInDoorCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2974E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterOnCloseInDoorCallback>b__0"; using Fn = Fn_u_u_RegisterOnCloseInDoorCallback_b_u_0; };
    ::System::Void u_u_RegisterOnCloseInDoorCallback_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_REGISTERONCLOSEINDOORCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_U_U_C_U_DISPLAYCLASS11_0_REGISTERONCLOSEINDOORCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHENLCDDMGN__u_u_c_u_DisplayClass11_0) == 0x20, "CHENLCDDMGN__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(CHENLCDDMGN__u_u_c_u_DisplayClass11_0, doorEntity) == 0x10, "CHENLCDDMGN__u_u_c_u_DisplayClass11_0.doorEntity offset mismatch");
static_assert(offsetof(CHENLCDDMGN__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "CHENLCDDMGN__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
