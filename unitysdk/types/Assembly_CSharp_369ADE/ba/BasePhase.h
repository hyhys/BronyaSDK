#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F1240)
#define RPG_CLIENT_BASEPHASE_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9F11B0)
#define RPG_CLIENT_BASEPHASE_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD9F1200)

namespace RPG::Client {
namespace offsets {
struct BasePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63673u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mcontext = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F1240u;
    static constexpr ::std::uintptr_t kRva_SetContext = 0xD9F11B0u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xD9F1200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePhase_TypeDefinitionIndex = 63673u;
#pragma pack(push, 1)
class BasePhase : public ::Il2CppObject {
public:
    ::RPG::Client::BasePhaseContext* mcontext; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetContext = ::System::Void (*)(void*, ::RPG::Client::BasePhaseContext*, const ::MethodInfo*);
    struct Hook_SetContext { static constexpr ::std::uintptr_t rva = 0xD9F11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContext"; using Fn = Fn_SetContext; };
    ::System::Void SetContext(::RPG::Client::BasePhaseContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASE_SETCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BasePhaseContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASE_SETCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContext = ::RPG::Client::BasePhaseContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xD9F1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::RPG::Client::BasePhaseContext* GetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASE_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BasePhaseContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASE_GETCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePhase) == 0x18, "BasePhase size mismatch");
static_assert(offsetof(BasePhase, mcontext) == 0x10, "BasePhase.mcontext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
