#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define ECNIGIDPNGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x152340D0)
#define ECNIGIDPNGJ_OLCJBIANECH_OFFSET UNITYSDK_OFFSET(0x152334D0)
#define ECNIGIDPNGJ_LACLJCPCOEI_OFFSET UNITYSDK_OFFSET(0x152335B0)
#define ECNIGIDPNGJ_FLKJFAFEPOM_OFFSET UNITYSDK_OFFSET(0x15233F00)

namespace offsets {
struct ECNIGIDPNGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152340D0u;
    static constexpr ::std::uintptr_t kRva_OLCJBIANECH = 0x152334D0u;
    static constexpr ::std::uintptr_t kRva_LACLJCPCOEI = 0x152335B0u;
    static constexpr ::std::uintptr_t kRva_FLKJFAFEPOM = 0x15233F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECNIGIDPNGJ_TypeDefinitionIndex = 71425u;
#pragma pack(push, 1)
class ECNIGIDPNGJ : public ::RPG::Client::BaseModule {
public:
    using InteractType = ::ECNIGIDPNGJ__InteractType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152340D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIGIDPNGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIGIDPNGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLCJBIANECH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OLCJBIANECH { static constexpr ::std::uintptr_t rva = 0x152334D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCJBIANECH"; using Fn = Fn_OLCJBIANECH; };
    ::System::Boolean OLCJBIANECH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIGIDPNGJ_OLCJBIANECH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIGIDPNGJ_OLCJBIANECH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACLJCPCOEI = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LACLJCPCOEI { static constexpr ::std::uintptr_t rva = 0x152335B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACLJCPCOEI"; using Fn = Fn_LACLJCPCOEI; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* LACLJCPCOEI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIGIDPNGJ_LACLJCPCOEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIGIDPNGJ_LACLJCPCOEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLKJFAFEPOM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::ECNIGIDPNGJ__InteractType, const ::MethodInfo*);
    struct Hook_FLKJFAFEPOM { static constexpr ::std::uintptr_t rva = 0x15233F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKJFAFEPOM"; using Fn = Fn_FLKJFAFEPOM; };
    ::System::Void FLKJFAFEPOM(::RPG::GameCore::GameEntity* a1, ::ECNIGIDPNGJ__InteractType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIGIDPNGJ_FLKJFAFEPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::ECNIGIDPNGJ__InteractType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIGIDPNGJ_FLKJFAFEPOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECNIGIDPNGJ) == 0x10, "ECNIGIDPNGJ size mismatch");
UNITYSDK_DIAG_POP
