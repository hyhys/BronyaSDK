#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBHJHADOEID.h"

#define OOJAACMFFGA_CTOR_OFFSET UNITYSDK_OFFSET(0xD08EEF0)
#define OOJAACMFFGA_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0xD08EF30)

namespace offsets {
struct OOJAACMFFGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72597u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD08EEF0u;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0xD08EF30u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJAACMFFGA_TypeDefinitionIndex = 72597u;
#pragma pack(push, 1)
class OOJAACMFFGA : public ::BBHJHADOEID {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD08EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJAACMFFGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJAACMFFGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0xD08EF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJAACMFFGA_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJAACMFFGA_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJAACMFFGA) == 0x58, "OOJAACMFFGA size mismatch");
UNITYSDK_DIAG_POP
