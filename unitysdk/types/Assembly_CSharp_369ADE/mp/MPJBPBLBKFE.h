#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define MPJBPBLBKFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9CE90)
#define MPJBPBLBKFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA9CC80)
#define MPJBPBLBKFE_MEGNJCHOGEE_OFFSET UNITYSDK_OFFSET(0xCA9CCC0)
#define MPJBPBLBKFE_IPMNNGIJMMA_OFFSET UNITYSDK_OFFSET(0xCA9CDC0)

namespace offsets {
struct MPJBPBLBKFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59922u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPCPEAPOOHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9CE90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA9CC80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MEGNJCHOGEE = 0xCA9CCC0u;
    static constexpr ::std::uintptr_t kRva_IPMNNGIJMMA = 0xCA9CDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJBPBLBKFE_TypeDefinitionIndex = 59922u;
#pragma pack(push, 1)
class MPJBPBLBKFE : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppObject* FPCPEAPOOHG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJBPBLBKFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJBPBLBKFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA9CC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJBPBLBKFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJBPBLBKFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MEGNJCHOGEE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MEGNJCHOGEE { static constexpr ::std::uintptr_t rva = 0xCA9CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGNJCHOGEE"; using Fn = Fn_MEGNJCHOGEE; };
    ::System::Void MEGNJCHOGEE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJBPBLBKFE_MEGNJCHOGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJBPBLBKFE_MEGNJCHOGEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPMNNGIJMMA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IPMNNGIJMMA { static constexpr ::std::uintptr_t rva = 0xCA9CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMNNGIJMMA"; using Fn = Fn_IPMNNGIJMMA; };
    ::System::Void IPMNNGIJMMA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJBPBLBKFE_IPMNNGIJMMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJBPBLBKFE_IPMNNGIJMMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJBPBLBKFE) == 0x20, "MPJBPBLBKFE size mismatch");
static_assert(offsetof(MPJBPBLBKFE, FPCPEAPOOHG) == 0x18, "MPJBPBLBKFE.FPCPEAPOOHG offset mismatch");
UNITYSDK_DIAG_POP
