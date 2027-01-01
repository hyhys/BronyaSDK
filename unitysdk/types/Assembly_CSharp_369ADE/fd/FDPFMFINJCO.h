#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDPFMFINJCO_CTOR_OFFSET UNITYSDK_OFFSET(0x17123750)

namespace offsets {
struct FDPFMFINJCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70700u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDJDAOGDBDD = 0x10u;
    static constexpr ::std::size_t kField_ALOPEGJPAKK = 0x14u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17123750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDPFMFINJCO_TypeDefinitionIndex = 70700u;
#pragma pack(push, 1)
class FDPFMFINJCO : public ::Il2CppObject {
public:
    ::System::Int32 BDJDAOGDBDD; // 0x10
    ::System::Int32 ALOPEGJPAKK; // 0x14
    ::System::Int32 NPHAJEKCBKF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17123750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPFMFINJCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPFMFINJCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDPFMFINJCO) == 0x20, "FDPFMFINJCO size mismatch");
static_assert(offsetof(FDPFMFINJCO, BDJDAOGDBDD) == 0x10, "FDPFMFINJCO.BDJDAOGDBDD offset mismatch");
static_assert(offsetof(FDPFMFINJCO, ALOPEGJPAKK) == 0x14, "FDPFMFINJCO.ALOPEGJPAKK offset mismatch");
static_assert(offsetof(FDPFMFINJCO, NPHAJEKCBKF) == 0x18, "FDPFMFINJCO.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
