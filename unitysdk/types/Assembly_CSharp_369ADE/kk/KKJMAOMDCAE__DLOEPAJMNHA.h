#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_DLOEPAJMNHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC418140)
#define KKJMAOMDCAE_DLOEPAJMNHA_IFNCPHGCFJL_OFFSET UNITYSDK_OFFSET(0xC417FF0)

namespace offsets {
struct KKJMAOMDCAE__DLOEPAJMNHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67502u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrontRoles = 0x10u;
    static constexpr ::std::size_t kField_BackRoles = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC418140u;
    static constexpr ::std::uintptr_t kRva_IFNCPHGCFJL = 0xC417FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__DLOEPAJMNHA_TypeDefinitionIndex = 67502u;
#pragma pack(push, 1)
class KKJMAOMDCAE__DLOEPAJMNHA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::KKJMAOMDCAE__DLOEPAJMNHA__u_u_c_u_DisplayClass2_0;
    ::Il2CppArray<::KKJMAOMDCAE__BIHOMIOIABD*>* FrontRoles; // 0x10
    ::Il2CppArray<::KKJMAOMDCAE__BIHOMIOIABD*>* BackRoles; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC418140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_DLOEPAJMNHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_DLOEPAJMNHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFNCPHGCFJL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFNCPHGCFJL { static constexpr ::std::uintptr_t rva = 0xC417FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNCPHGCFJL"; using Fn = Fn_IFNCPHGCFJL; };
    ::System::Boolean IFNCPHGCFJL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_DLOEPAJMNHA_IFNCPHGCFJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_DLOEPAJMNHA_IFNCPHGCFJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__DLOEPAJMNHA) == 0x20, "KKJMAOMDCAE__DLOEPAJMNHA size mismatch");
static_assert(offsetof(KKJMAOMDCAE__DLOEPAJMNHA, FrontRoles) == 0x10, "KKJMAOMDCAE__DLOEPAJMNHA.FrontRoles offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__DLOEPAJMNHA, BackRoles) == 0x18, "KKJMAOMDCAE__DLOEPAJMNHA.BackRoles offset mismatch");
UNITYSDK_DIAG_POP
