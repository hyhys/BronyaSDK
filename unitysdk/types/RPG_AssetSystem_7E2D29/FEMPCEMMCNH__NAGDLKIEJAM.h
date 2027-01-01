#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMPCEMMCNH_NAGDLKIEJAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E43C630)

namespace offsets {
struct FEMPCEMMCNH__NAGDLKIEJAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43080u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEOGBKGEFFF = 0x10u;
    static constexpr ::std::size_t kField_IEEKAABDCED = 0x18u;
    static constexpr ::std::size_t kField_MHFNEDKPPFO = 0x1Cu;
    static constexpr ::std::size_t kField_MBNLJEMMPNC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E43C630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMPCEMMCNH__NAGDLKIEJAM_TypeDefinitionIndex = 43080u;
#pragma pack(push, 1)
class FEMPCEMMCNH__NAGDLKIEJAM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* MEOGBKGEFFF; // 0x10
    ::System::Int32 IEEKAABDCED; // 0x18
    ::System::Int32 MHFNEDKPPFO; // 0x1C
    ::System::Int32 MBNLJEMMPNC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E43C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMPCEMMCNH_NAGDLKIEJAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMPCEMMCNH_NAGDLKIEJAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMPCEMMCNH__NAGDLKIEJAM) == 0x28, "FEMPCEMMCNH__NAGDLKIEJAM size mismatch");
static_assert(offsetof(FEMPCEMMCNH__NAGDLKIEJAM, MEOGBKGEFFF) == 0x10, "FEMPCEMMCNH__NAGDLKIEJAM.MEOGBKGEFFF offset mismatch");
static_assert(offsetof(FEMPCEMMCNH__NAGDLKIEJAM, IEEKAABDCED) == 0x18, "FEMPCEMMCNH__NAGDLKIEJAM.IEEKAABDCED offset mismatch");
static_assert(offsetof(FEMPCEMMCNH__NAGDLKIEJAM, MHFNEDKPPFO) == 0x1C, "FEMPCEMMCNH__NAGDLKIEJAM.MHFNEDKPPFO offset mismatch");
static_assert(offsetof(FEMPCEMMCNH__NAGDLKIEJAM, MBNLJEMMPNC) == 0x20, "FEMPCEMMCNH__NAGDLKIEJAM.MBNLJEMMPNC offset mismatch");
UNITYSDK_DIAG_POP
