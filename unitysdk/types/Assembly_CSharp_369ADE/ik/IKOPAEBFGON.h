#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBHJHADOEID.h"

#define IKOPAEBFGON_CTOR_OFFSET UNITYSDK_OFFSET(0xBE46C80)
#define IKOPAEBFGON_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0xBE46CC0)

namespace offsets {
struct IKOPAEBFGON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72598u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE46C80u;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0xBE46CC0u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKOPAEBFGON_TypeDefinitionIndex = 72598u;
#pragma pack(push, 1)
class IKOPAEBFGON : public ::BBHJHADOEID {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE46C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKOPAEBFGON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKOPAEBFGON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0xBE46CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKOPAEBFGON_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKOPAEBFGON_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKOPAEBFGON) == 0x58, "IKOPAEBFGON size mismatch");
UNITYSDK_DIAG_POP
