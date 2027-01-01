#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMJIDLCDFMI.h"

#define PEMFMPIPNJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA04860)
#define PEMFMPIPNJN_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1EA048D0)
#define PEMFMPIPNJN_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0x1EA04910)

namespace offsets {
struct PEMFMPIPNJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44088u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHNCJGFFDCB = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PMLDEPIMFIB = 0x30u;
    static constexpr ::std::size_t kField_LJLGMJCABLE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA04860u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1EA048D0u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0x1EA04910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEMFMPIPNJN_TypeDefinitionIndex = 44088u;
#pragma pack(push, 1)
class PEMFMPIPNJN : public ::EMJIDLCDFMI {
public:
    ::GFDLAIJBBAC* IHNCJGFFDCB; // 0x20
    ::FDPALAEIHPB* FKINCGODJEP; // 0x28
    ::GAIMCNKMJMD* PMLDEPIMFIB; // 0x30
    ::LOMJGJBBEFP* LJLGMJCABLE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA04860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMFMPIPNJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMFMPIPNJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1EA048D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMFMPIPNJN_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMFMPIPNJN_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0x1EA04910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMFMPIPNJN_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMFMPIPNJN_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEMFMPIPNJN) == 0x40, "PEMFMPIPNJN size mismatch");
static_assert(offsetof(PEMFMPIPNJN, IHNCJGFFDCB) == 0x20, "PEMFMPIPNJN.IHNCJGFFDCB offset mismatch");
static_assert(offsetof(PEMFMPIPNJN, FKINCGODJEP) == 0x28, "PEMFMPIPNJN.FKINCGODJEP offset mismatch");
static_assert(offsetof(PEMFMPIPNJN, PMLDEPIMFIB) == 0x30, "PEMFMPIPNJN.PMLDEPIMFIB offset mismatch");
static_assert(offsetof(PEMFMPIPNJN, LJLGMJCABLE) == 0x38, "PEMFMPIPNJN.LJLGMJCABLE offset mismatch");
UNITYSDK_DIAG_POP
