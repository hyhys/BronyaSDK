#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/OnHitAnimType.h"

#define FJGCIAEGLBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1721C160)

namespace offsets {
struct FJGCIAEGLBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_AHHLEOHHJLB = 0x14u;
    static constexpr ::std::size_t kField_JDILJDFJBMM = 0x18u;
    static constexpr ::std::size_t kField_CJCCLNEDGKB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1721C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJGCIAEGLBL_TypeDefinitionIndex = 58267u;
#pragma pack(push, 1)
class FJGCIAEGLBL : public ::Il2CppObject {
public:
    ::RPG::GameCore::OnHitAnimType GMPGDEINODK; // 0x10
    ::System::Single AHHLEOHHJLB; // 0x14
    ::System::Int32 JDILJDFJBMM; // 0x18
    ::System::Int32 CJCCLNEDGKB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1721C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJGCIAEGLBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJGCIAEGLBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJGCIAEGLBL) == 0x20, "FJGCIAEGLBL size mismatch");
static_assert(offsetof(FJGCIAEGLBL, GMPGDEINODK) == 0x10, "FJGCIAEGLBL.GMPGDEINODK offset mismatch");
static_assert(offsetof(FJGCIAEGLBL, AHHLEOHHJLB) == 0x14, "FJGCIAEGLBL.AHHLEOHHJLB offset mismatch");
static_assert(offsetof(FJGCIAEGLBL, JDILJDFJBMM) == 0x18, "FJGCIAEGLBL.JDILJDFJBMM offset mismatch");
static_assert(offsetof(FJGCIAEGLBL, CJCCLNEDGKB) == 0x1C, "FJGCIAEGLBL.CJCCLNEDGKB offset mismatch");
UNITYSDK_DIAG_POP
