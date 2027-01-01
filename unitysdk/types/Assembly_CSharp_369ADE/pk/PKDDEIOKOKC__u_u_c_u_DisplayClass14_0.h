#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3FB7A0)
#define PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_OFFSETMODELWHENREADY_B_0_OFFSET UNITYSDK_OFFSET(0xD3FC0B0)

namespace offsets {
struct PKDDEIOKOKC__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62646u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3FB7A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OffsetModelWhenReady_b_u_0 = 0xD3FC0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKDDEIOKOKC__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 62646u;
#pragma pack(push, 1)
class PKDDEIOKOKC__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 offset; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3FB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OffsetModelWhenReady_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OffsetModelWhenReady_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3FC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OffsetModelWhenReady>b__0"; using Fn = Fn_u_u_OffsetModelWhenReady_b_u_0; };
    ::System::Void u_u_OffsetModelWhenReady_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_OFFSETMODELWHENREADY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_U_U_C_U_DISPLAYCLASS14_0_OFFSETMODELWHENREADY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKDDEIOKOKC__u_u_c_u_DisplayClass14_0) == 0x20, "PKDDEIOKOKC__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PKDDEIOKOKC__u_u_c_u_DisplayClass14_0, offset) == 0x10, "PKDDEIOKOKC__u_u_c_u_DisplayClass14_0.offset offset mismatch");
UNITYSDK_DIAG_POP
