#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define DKPKHBMGGNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED84860)

namespace offsets {
struct DKPKHBMGGNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26140u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBMKFMINNGO = 0x10u;
    static constexpr ::std::size_t kField_FCKKFGEKLJA = 0x18u;
    static constexpr ::std::size_t kField_DPPJMFBGFJN = 0x20u;
    static constexpr ::std::size_t kField_CHFPPBOOEFK = 0x28u;
    static constexpr ::std::size_t kField_FMBNGMNEIFB = 0x30u;
    static constexpr ::std::size_t kField_AFNAAAJILIL = 0x38u;
    static constexpr ::std::size_t kField_KEOAHDOPBMH = 0x40u;
    static constexpr ::std::size_t kField_LONIOGBIKFK = 0x48u;
    static constexpr ::std::size_t kField_IPLKGEDHJHM = 0x49u;
    static constexpr ::std::size_t kField_OEAKMFHPMPN = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED84860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKPKHBMGGNI_TypeDefinitionIndex = 26140u;
#pragma pack(push, 1)
class DKPKHBMGGNI : public ::System::Attribute {
public:
    ::Il2CppObject* NBMKFMINNGO; // 0x10
    ::System::String* FCKKFGEKLJA; // 0x18
    ::System::String* DPPJMFBGFJN; // 0x20
    ::System::String* CHFPPBOOEFK; // 0x28
    ::System::String* FMBNGMNEIFB; // 0x30
    ::System::String* AFNAAAJILIL; // 0x38
    ::System::String* KEOAHDOPBMH; // 0x40
    ::System::Boolean LONIOGBIKFK; // 0x48
    ::System::Boolean IPLKGEDHJHM; // 0x49
    ::System::Boolean OEAKMFHPMPN; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED84860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPKHBMGGNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPKHBMGGNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKPKHBMGGNI) == 0x50, "DKPKHBMGGNI size mismatch");
static_assert(offsetof(DKPKHBMGGNI, NBMKFMINNGO) == 0x10, "DKPKHBMGGNI.NBMKFMINNGO offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, FCKKFGEKLJA) == 0x18, "DKPKHBMGGNI.FCKKFGEKLJA offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, DPPJMFBGFJN) == 0x20, "DKPKHBMGGNI.DPPJMFBGFJN offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, CHFPPBOOEFK) == 0x28, "DKPKHBMGGNI.CHFPPBOOEFK offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, FMBNGMNEIFB) == 0x30, "DKPKHBMGGNI.FMBNGMNEIFB offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, AFNAAAJILIL) == 0x38, "DKPKHBMGGNI.AFNAAAJILIL offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, KEOAHDOPBMH) == 0x40, "DKPKHBMGGNI.KEOAHDOPBMH offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, LONIOGBIKFK) == 0x48, "DKPKHBMGGNI.LONIOGBIKFK offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, IPLKGEDHJHM) == 0x49, "DKPKHBMGGNI.IPLKGEDHJHM offset mismatch");
static_assert(offsetof(DKPKHBMGGNI, OEAKMFHPMPN) == 0x4A, "DKPKHBMGGNI.OEAKMFHPMPN offset mismatch");
UNITYSDK_DIAG_POP
