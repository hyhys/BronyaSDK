#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFJMGDGAGJM.h"

#define GBBGJLKMEKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1737BF40)
#define GBBGJLKMEKL_EEKEIPKOEKN_OFFSET UNITYSDK_OFFSET(0x1737BF60)

namespace offsets {
struct GBBGJLKMEKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57543u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHKGAMDMBBK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737BF40u;
    static constexpr ::std::uintptr_t kRva_EEKEIPKOEKN = 0x1737BF60u;
    static constexpr int kSlot_EEKEIPKOEKN = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBBGJLKMEKL_TypeDefinitionIndex = 57543u;
#pragma pack(push, 1)
class GBBGJLKMEKL : public ::EFJMGDGAGJM {
public:
    ::RPG::GameCore::NewFireWaveProjectile* CHKGAMDMBBK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireWaveProjectile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NewFireWaveProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBGJLKMEKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireWaveProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBGJLKMEKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEKEIPKOEKN = ::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_EEKEIPKOEKN { static constexpr ::std::uintptr_t rva = 0x1737BF60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EEKEIPKOEKN"; using Fn = Fn_EEKEIPKOEKN; };
    ::NAOKFLDEDBJ* EEKEIPKOEKN(::OHHPOGMFPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBGJLKMEKL_EEKEIPKOEKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOKFLDEDBJ* (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBGJLKMEKL_EEKEIPKOEKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NAOKFLDEDBJ* CallVirtual_EEKEIPKOEKN(::OHHPOGMFPBF* a1) {
        return ::unitysdk::invoke_virtual<::NAOKFLDEDBJ*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBBGJLKMEKL) == 0x60, "GBBGJLKMEKL size mismatch");
static_assert(offsetof(GBBGJLKMEKL, CHKGAMDMBBK) == 0x58, "GBBGJLKMEKL.CHKGAMDMBBK offset mismatch");
UNITYSDK_DIAG_POP
