#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFLONJKEAKP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEDKGBHGAPN.h"

#define MDLBBNDDOHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DF810)
#define MDLBBNDDOHO_OPBFNDKICAC_OFFSET UNITYSDK_OFFSET(0xC8DF860)

namespace offsets {
struct MDLBBNDDOHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70332u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DF810u;
    static constexpr ::std::uintptr_t kRva_OPBFNDKICAC = 0xC8DF860u;
    static constexpr int kSlot_OPBFNDKICAC = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDLBBNDDOHO_TypeDefinitionIndex = 70332u;
#pragma pack(push, 1)
class MDLBBNDDOHO : public ::DFLONJKEAKP {
public:
    ::IAFKJCICCOP* OFKHJNMELII; // 0x10
    ::EEDKGBHGAPN CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, ::EEDKGBHGAPN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBBNDDOHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBBNDDOHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPBFNDKICAC = ::IGACELAIJCM* (*)(void*, const ::MethodInfo*);
    struct Hook_OPBFNDKICAC { static constexpr ::std::uintptr_t rva = 0xC8DF860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OPBFNDKICAC"; using Fn = Fn_OPBFNDKICAC; };
    ::IGACELAIJCM* OPBFNDKICAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLBBNDDOHO_OPBFNDKICAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGACELAIJCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLBBNDDOHO_OPBFNDKICAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IGACELAIJCM* CallVirtual_OPBFNDKICAC() {
        return ::unitysdk::invoke_virtual<::IGACELAIJCM*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDLBBNDDOHO) == 0x28, "MDLBBNDDOHO size mismatch");
static_assert(offsetof(MDLBBNDDOHO, OFKHJNMELII) == 0x10, "MDLBBNDDOHO.OFKHJNMELII offset mismatch");
static_assert(offsetof(MDLBBNDDOHO, CFKHNPGEAJA) == 0x18, "MDLBBNDDOHO.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
