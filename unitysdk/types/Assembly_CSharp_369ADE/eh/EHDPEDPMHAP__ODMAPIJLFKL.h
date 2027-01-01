#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJCHLFOFENJ.h"

#define EHDPEDPMHAP_ODMAPIJLFKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E93C00)
#define EHDPEDPMHAP_ODMAPIJLFKL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16E93DD0)

namespace offsets {
struct EHDPEDPMHAP__ODMAPIJLFKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82706u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E93C00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16E93DD0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHDPEDPMHAP__ODMAPIJLFKL_TypeDefinitionIndex = 82706u;
#pragma pack(push, 1)
class EHDPEDPMHAP__ODMAPIJLFKL : public ::KJCHLFOFENJ {
public:
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::VCameraShakeV2*, ::ENGCILFEIDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E93C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::VCameraShakeV2* a1, ::ENGCILFEIDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_ODMAPIJLFKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraShakeV2*, ::ENGCILFEIDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_ODMAPIJLFKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16E93DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_ODMAPIJLFKL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_ODMAPIJLFKL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHDPEDPMHAP__ODMAPIJLFKL) == 0xD8, "EHDPEDPMHAP__ODMAPIJLFKL size mismatch");
static_assert(offsetof(EHDPEDPMHAP__ODMAPIJLFKL, KDKAGOHPOOC) == 0xD0, "EHDPEDPMHAP__ODMAPIJLFKL.KDKAGOHPOOC offset mismatch");
UNITYSDK_DIAG_POP
