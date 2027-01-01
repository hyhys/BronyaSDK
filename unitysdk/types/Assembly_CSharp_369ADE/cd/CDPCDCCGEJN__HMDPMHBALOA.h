#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExeCode.h"

#define CDPCDCCGEJN_HMDPMHBALOA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFFB60)

namespace offsets {
struct CDPCDCCGEJN__HMDPMHBALOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61987u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x10u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAFFB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPCDCCGEJN__HMDPMHBALOA_TypeDefinitionIndex = 61987u;
#pragma pack(push, 1)
class CDPCDCCGEJN__HMDPMHBALOA : public ::Il2CppObject {
public:
    ::Il2CppObject* NLFCABFPJHD; // 0x10
    ::KGPCBBIOGLB* FJCAKOIDONG; // 0x18
    ::RPG::Client::ExeCode MEPFOEEGBEA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAFFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPCDCCGEJN_HMDPMHBALOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPCDCCGEJN_HMDPMHBALOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPCDCCGEJN__HMDPMHBALOA) == 0x28, "CDPCDCCGEJN__HMDPMHBALOA size mismatch");
static_assert(offsetof(CDPCDCCGEJN__HMDPMHBALOA, NLFCABFPJHD) == 0x10, "CDPCDCCGEJN__HMDPMHBALOA.NLFCABFPJHD offset mismatch");
static_assert(offsetof(CDPCDCCGEJN__HMDPMHBALOA, FJCAKOIDONG) == 0x18, "CDPCDCCGEJN__HMDPMHBALOA.FJCAKOIDONG offset mismatch");
static_assert(offsetof(CDPCDCCGEJN__HMDPMHBALOA, MEPFOEEGBEA) == 0x20, "CDPCDCCGEJN__HMDPMHBALOA.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
