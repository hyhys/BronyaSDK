#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/go/GotoType.h"

#define RPG_CLIENT_GOTOBYTYPEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3D3BC0)

namespace RPG::Client {
namespace offsets {
struct GotoByTypeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Args = 0x10u;
    static constexpr ::std::size_t kField_GotoType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3D3BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GotoByTypeParam_TypeDefinitionIndex = 68638u;
#pragma pack(push, 1)
class GotoByTypeParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* Args; // 0x10
    ::RPG::GameCore::GotoType GotoType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3D3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GOTOBYTYPEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GOTOBYTYPEPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GotoByTypeParam) == 0x20, "GotoByTypeParam size mismatch");
static_assert(offsetof(GotoByTypeParam, Args) == 0x10, "GotoByTypeParam.Args offset mismatch");
static_assert(offsetof(GotoByTypeParam, GotoType) == 0x18, "GotoByTypeParam.GotoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
