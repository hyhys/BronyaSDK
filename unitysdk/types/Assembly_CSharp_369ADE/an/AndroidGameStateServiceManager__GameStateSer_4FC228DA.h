#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_GAMESTATESERVICEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__GameStateServiceRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestId = 0x0u;
    static constexpr ::std::size_t kField_RequestData = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidGameStateServiceManager__GameStateServiceRequest_TypeDefinitionIndex = 79200u;
#pragma pack(push, 1)
struct AndroidGameStateServiceManager__GameStateServiceRequest {
    ::System::Int32 RequestId; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* RequestData; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_GAMESTATESERVICEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_GAMESTATESERVICEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidGameStateServiceManager__GameStateServiceRequest) == 0x10, "AndroidGameStateServiceManager__GameStateServiceRequest size mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__GameStateServiceRequest, RequestId) == 0x0, "AndroidGameStateServiceManager__GameStateServiceRequest.RequestId offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__GameStateServiceRequest, RequestData) == 0x8, "AndroidGameStateServiceManager__GameStateServiceRequest.RequestData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::GameStateService
