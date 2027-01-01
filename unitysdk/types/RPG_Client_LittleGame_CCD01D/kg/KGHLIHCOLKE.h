#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelEnvType.h"

#define KGHLIHCOLKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA590)

namespace offsets {
struct KGHLIHCOLKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44842u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCDEPMINDBH = 0x10u;
    static constexpr ::std::size_t kField_GBNPNJPBBLP = 0x18u;
    static constexpr ::std::size_t kField_AAMBBADINCL = 0x1Cu;
    static constexpr ::std::size_t kField_FOLGBLOBAPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGHLIHCOLKE_TypeDefinitionIndex = 44842u;
#pragma pack(push, 1)
class KGHLIHCOLKE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* GCDEPMINDBH; // 0x10
    ::System::UInt32 GBNPNJPBBLP; // 0x18
    ::System::Boolean AAMBBADINCL; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::FourRotateVoxelEnvType FOLGBLOBAPM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHLIHCOLKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHLIHCOLKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGHLIHCOLKE) == 0x28, "KGHLIHCOLKE size mismatch");
static_assert(offsetof(KGHLIHCOLKE, GCDEPMINDBH) == 0x10, "KGHLIHCOLKE.GCDEPMINDBH offset mismatch");
static_assert(offsetof(KGHLIHCOLKE, GBNPNJPBBLP) == 0x18, "KGHLIHCOLKE.GBNPNJPBBLP offset mismatch");
static_assert(offsetof(KGHLIHCOLKE, AAMBBADINCL) == 0x1C, "KGHLIHCOLKE.AAMBBADINCL offset mismatch");
static_assert(offsetof(KGHLIHCOLKE, FOLGBLOBAPM) == 0x20, "KGHLIHCOLKE.FOLGBLOBAPM offset mismatch");
UNITYSDK_DIAG_POP
