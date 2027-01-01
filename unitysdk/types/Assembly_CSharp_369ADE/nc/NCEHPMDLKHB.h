#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nc/NCGKGFAJMGM.h"

#define NCEHPMDLKHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7A270)
#define NCEHPMDLKHB_EEKEIPKOEKN_OFFSET UNITYSDK_OFFSET(0xCB7A380)

namespace offsets {
struct NCEHPMDLKHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60625u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBGHFKLFOHD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7A270u;
    static constexpr ::std::uintptr_t kRva_EEKEIPKOEKN = 0xCB7A380u;
    static constexpr int kSlot_EEKEIPKOEKN = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEHPMDLKHB_TypeDefinitionIndex = 60625u;
#pragma pack(push, 1)
class NCEHPMDLKHB : public ::NCGKGFAJMGM {
public:
    ::RPG::GameCore::NewAdventureFireProjectile* PBGHFKLFOHD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewAdventureFireProjectile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NewAdventureFireProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEHPMDLKHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewAdventureFireProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEHPMDLKHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEKEIPKOEKN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_EEKEIPKOEKN { static constexpr ::std::uintptr_t rva = 0xCB7A380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EEKEIPKOEKN"; using Fn = Fn_EEKEIPKOEKN; };
    ::System::Void EEKEIPKOEKN(::RPG::GameCore::GameEntity* a1, ::OHHPOGMFPBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEHPMDLKHB_EEKEIPKOEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEHPMDLKHB_EEKEIPKOEKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EEKEIPKOEKN(::RPG::GameCore::GameEntity* a1, ::OHHPOGMFPBF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEHPMDLKHB) == 0x50, "NCEHPMDLKHB size mismatch");
static_assert(offsetof(NCEHPMDLKHB, PBGHFKLFOHD) == 0x48, "NCEHPMDLKHB.PBGHFKLFOHD offset mismatch");
UNITYSDK_DIAG_POP
