#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMEBMENDJGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0A7A0)
#define BMEBMENDJGA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE0A660)
#define BMEBMENDJGA_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCE0A7B0)

namespace offsets {
struct BMEBMENDJGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AALKFOHEIMI = 0x10u;
    static constexpr ::std::size_t kField_ALMKIPNHAFM = 0x14u;
    static constexpr ::std::size_t kField_KOPFHOPKFMH = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_MGLGPNNMKLH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0A7A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE0A660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCE0A7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMEBMENDJGA_TypeDefinitionIndex = 82052u;
#pragma pack(push, 1)
class BMEBMENDJGA : public ::Il2CppObject {
public:
    ::System::Int32 AALKFOHEIMI; // 0x10
    ::System::Int32 ALMKIPNHAFM; // 0x14
    ::System::Int32 KOPFHOPKFMH; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::Int32 MGLGPNNMKLH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMEBMENDJGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMEBMENDJGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMEBMENDJGA* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE0A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BMEBMENDJGA* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMEBMENDJGA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMEBMENDJGA* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMEBMENDJGA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::BMEBMENDJGA* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCE0A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::BMEBMENDJGA* BPLPBPMEODA_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMEBMENDJGA_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMEBMENDJGA* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMEBMENDJGA_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMEBMENDJGA) == 0x28, "BMEBMENDJGA size mismatch");
static_assert(offsetof(BMEBMENDJGA, AALKFOHEIMI) == 0x10, "BMEBMENDJGA.AALKFOHEIMI offset mismatch");
static_assert(offsetof(BMEBMENDJGA, ALMKIPNHAFM) == 0x14, "BMEBMENDJGA.ALMKIPNHAFM offset mismatch");
static_assert(offsetof(BMEBMENDJGA, KOPFHOPKFMH) == 0x18, "BMEBMENDJGA.KOPFHOPKFMH offset mismatch");
static_assert(offsetof(BMEBMENDJGA, PHFMCACHFIJ) == 0x1C, "BMEBMENDJGA.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BMEBMENDJGA, MGLGPNNMKLH) == 0x20, "BMEBMENDJGA.MGLGPNNMKLH offset mismatch");
UNITYSDK_DIAG_POP
