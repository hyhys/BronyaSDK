#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBDLKBEAHDL.h"

#define IAPMMPBHGLO_CTOR_OFFSET UNITYSDK_OFFSET(0x17912DF0)
#define IAPMMPBHGLO_ECNKMIFCAFC_OFFSET UNITYSDK_OFFSET(0x17912E40)

namespace offsets {
struct IAPMMPBHGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63459u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17912DF0u;
    static constexpr ::std::uintptr_t kRva_ECNKMIFCAFC = 0x17912E40u;
    static constexpr int kSlot_ECNKMIFCAFC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPMMPBHGLO_TypeDefinitionIndex = 63459u;
#pragma pack(push, 1)
class IAPMMPBHGLO : public ::PBDLKBEAHDL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAKPBEKMBEA*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17912DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAKPBEKMBEA* a1, ::System::Int32 a2, ::RPG::GameCore::TaskContext* a3, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMMPBHGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAKPBEKMBEA*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMMPBHGLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ECNKMIFCAFC = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, ::System::UInt32*, ::System::UInt32*, ::CIEHGAHJDFN**, const ::MethodInfo*);
    struct Hook_ECNKMIFCAFC { static constexpr ::std::uintptr_t rva = 0x17912E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ECNKMIFCAFC"; using Fn = Fn_ECNKMIFCAFC; };
    ::System::Void ECNKMIFCAFC(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::CIEHGAHJDFN** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPMMPBHGLO_ECNKMIFCAFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, ::System::UInt32*, ::System::UInt32*, ::CIEHGAHJDFN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPMMPBHGLO_ECNKMIFCAFC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ECNKMIFCAFC(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::CIEHGAHJDFN** a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPMMPBHGLO) == 0x138, "IAPMMPBHGLO size mismatch");
UNITYSDK_DIAG_POP
