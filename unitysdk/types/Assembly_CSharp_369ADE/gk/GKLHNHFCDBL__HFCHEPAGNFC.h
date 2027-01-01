#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKLHNHFCDBL_HFCHEPAGNFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1753F9B0)

namespace offsets {
struct GKLHNHFCDBL__HFCHEPAGNFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Paths = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLHNHFCDBL__HFCHEPAGNFC_TypeDefinitionIndex = 70925u;
#pragma pack(push, 1)
class GKLHNHFCDBL__HFCHEPAGNFC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Paths; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHNHFCDBL_HFCHEPAGNFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHNHFCDBL_HFCHEPAGNFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLHNHFCDBL__HFCHEPAGNFC) == 0x20, "GKLHNHFCDBL__HFCHEPAGNFC size mismatch");
static_assert(offsetof(GKLHNHFCDBL__HFCHEPAGNFC, Paths) == 0x10, "GKLHNHFCDBL__HFCHEPAGNFC.Paths offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__HFCHEPAGNFC, AvatarID) == 0x18, "GKLHNHFCDBL__HFCHEPAGNFC.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
