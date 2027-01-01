#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPEOABDNMOM_CTOR_OFFSET UNITYSDK_OFFSET(0xF300390)

namespace offsets {
struct CPEOABDNMOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65535u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCCCKLNCLHB = 0x10u;
    static constexpr ::std::size_t kField_DILCDKOHIFG = 0x14u;
    static constexpr ::std::size_t kField_CPONHCAOFDH = 0x18u;
    static constexpr ::std::size_t kField_JNKLNLKHGBB = 0x1Cu;
    static constexpr ::std::size_t kField_HHNGHAKGEBG = 0x2Cu;
    static constexpr ::std::size_t kField_ELFDIEFKCMH = 0x30u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x3Cu;
    static constexpr ::std::size_t kField_KAGEJBMFGFD = 0x40u;
    static constexpr ::std::size_t kField_DMKMAAEAOGD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF300390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPEOABDNMOM_TypeDefinitionIndex = 65535u;
#pragma pack(push, 1)
class CPEOABDNMOM : public ::Il2CppObject {
public:
    ::System::UInt32 PCCCKLNCLHB; // 0x10
    ::System::UInt32 DILCDKOHIFG; // 0x14
    ::System::Boolean CPONHCAOFDH; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Quaternion JNKLNLKHGBB; // 0x1C
    ::System::Int32 HHNGHAKGEBG; // 0x2C
    ::UnityEngine::Vector3 ELFDIEFKCMH; // 0x30
    ::System::UInt32 LLDCHLHNADA; // 0x3C
    ::System::UInt32 KAGEJBMFGFD; // 0x40
    ::System::UInt32 DMKMAAEAOGD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF300390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPEOABDNMOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPEOABDNMOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPEOABDNMOM) == 0x48, "CPEOABDNMOM size mismatch");
static_assert(offsetof(CPEOABDNMOM, PCCCKLNCLHB) == 0x10, "CPEOABDNMOM.PCCCKLNCLHB offset mismatch");
static_assert(offsetof(CPEOABDNMOM, DILCDKOHIFG) == 0x14, "CPEOABDNMOM.DILCDKOHIFG offset mismatch");
static_assert(offsetof(CPEOABDNMOM, CPONHCAOFDH) == 0x18, "CPEOABDNMOM.CPONHCAOFDH offset mismatch");
static_assert(offsetof(CPEOABDNMOM, JNKLNLKHGBB) == 0x1C, "CPEOABDNMOM.JNKLNLKHGBB offset mismatch");
static_assert(offsetof(CPEOABDNMOM, HHNGHAKGEBG) == 0x2C, "CPEOABDNMOM.HHNGHAKGEBG offset mismatch");
static_assert(offsetof(CPEOABDNMOM, ELFDIEFKCMH) == 0x30, "CPEOABDNMOM.ELFDIEFKCMH offset mismatch");
static_assert(offsetof(CPEOABDNMOM, LLDCHLHNADA) == 0x3C, "CPEOABDNMOM.LLDCHLHNADA offset mismatch");
static_assert(offsetof(CPEOABDNMOM, KAGEJBMFGFD) == 0x40, "CPEOABDNMOM.KAGEJBMFGFD offset mismatch");
static_assert(offsetof(CPEOABDNMOM, DMKMAAEAOGD) == 0x44, "CPEOABDNMOM.DMKMAAEAOGD offset mismatch");
UNITYSDK_DIAG_POP
