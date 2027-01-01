#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MODULEMANAGER_ONEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6EC90)

namespace RPG::Client {
namespace offsets {
struct ModuleManager__OneRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestCall = 0x10u;
    static constexpr ::std::size_t kField_RspCmdID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6EC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModuleManager__OneRequest_TypeDefinitionIndex = 69339u;
#pragma pack(push, 1)
class ModuleManager__OneRequest : public ::Il2CppObject {
public:
    ::System::Action* RequestCall; // 0x10
    ::System::UInt16 RspCmdID; // 0x18
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODULEMANAGER_ONEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODULEMANAGER_ONEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModuleManager__OneRequest) == 0x20, "ModuleManager__OneRequest size mismatch");
static_assert(offsetof(ModuleManager__OneRequest, RequestCall) == 0x10, "ModuleManager__OneRequest.RequestCall offset mismatch");
static_assert(offsetof(ModuleManager__OneRequest, RspCmdID) == 0x18, "ModuleManager__OneRequest.RspCmdID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
