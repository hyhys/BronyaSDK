#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE0FCD50)
#define RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_ENABLEELFSTREAMING_B_0_OFFSET UNITYSDK_OFFSET(0xE100DF0)

namespace RPG::Client {
namespace offsets {
struct ElfGame__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66318u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0FCD50u;
    static constexpr ::std::uintptr_t kRva_u_u_EnableElfStreaming_b_u_0 = 0xE100DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfGame__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 66318u;
#pragma pack(push, 1)
class ElfGame__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0FCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnableElfStreaming_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnableElfStreaming_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE100DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnableElfStreaming>b__0"; using Fn = Fn_u_u_EnableElfStreaming_b_u_0; };
    ::System::Void u_u_EnableElfStreaming_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_ENABLEELFSTREAMING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_U_U_C_U_DISPLAYCLASS12_0_ENABLEELFSTREAMING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfGame__u_u_c_u_DisplayClass12_0) == 0x18, "ElfGame__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(ElfGame__u_u_c_u_DisplayClass12_0, promise) == 0x10, "ElfGame__u_u_c_u_DisplayClass12_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
