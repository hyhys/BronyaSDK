#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMJIDLCDFMI.h"

#define HJNDPHEDAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB236C0)
#define HJNDPHEDAGM_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1EB23740)
#define HJNDPHEDAGM_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0x1EB23780)

namespace offsets {
struct HJNDPHEDAGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43816u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKFMHILGAGI = 0x20u;
    static constexpr ::std::size_t kField_LJLGMJCABLE = 0x28u;
    static constexpr ::std::size_t kField_DNLFJKEHLPG = 0x30u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB236C0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1EB23740u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0x1EB23780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJNDPHEDAGM_TypeDefinitionIndex = 43816u;
#pragma pack(push, 1)
class HJNDPHEDAGM : public ::EMJIDLCDFMI {
public:
    ::KGOFMBPFCFD* MKFMHILGAGI; // 0x20
    ::DDKIPKAGIEJ* LJLGMJCABLE; // 0x28
    ::NEEEGIBFDEA* DNLFJKEHLPG; // 0x30
    ::FDPALAEIHPB* FKINCGODJEP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB236C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNDPHEDAGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNDPHEDAGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1EB23740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNDPHEDAGM_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNDPHEDAGM_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0x1EB23780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNDPHEDAGM_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNDPHEDAGM_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJNDPHEDAGM) == 0x40, "HJNDPHEDAGM size mismatch");
static_assert(offsetof(HJNDPHEDAGM, MKFMHILGAGI) == 0x20, "HJNDPHEDAGM.MKFMHILGAGI offset mismatch");
static_assert(offsetof(HJNDPHEDAGM, LJLGMJCABLE) == 0x28, "HJNDPHEDAGM.LJLGMJCABLE offset mismatch");
static_assert(offsetof(HJNDPHEDAGM, DNLFJKEHLPG) == 0x30, "HJNDPHEDAGM.DNLFJKEHLPG offset mismatch");
static_assert(offsetof(HJNDPHEDAGM, FKINCGODJEP) == 0x38, "HJNDPHEDAGM.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
