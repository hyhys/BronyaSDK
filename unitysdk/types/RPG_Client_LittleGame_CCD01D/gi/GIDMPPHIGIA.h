#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIDMPPHIGIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE01C0)

namespace offsets {
struct GIDMPPHIGIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOLEFDMJNNE = 0x10u;
    static constexpr ::std::size_t kField_NKNKNFNGHJC = 0x18u;
    static constexpr ::std::size_t kField_PJIAPLDJHDL = 0x20u;
    static constexpr ::std::size_t kField_PJGOCPDOAOL = 0x28u;
    static constexpr ::std::size_t kField_OJPDDAOJJKC = 0x29u;
    static constexpr ::std::size_t kField_OCPMLIBCHPD = 0x2Cu;
    static constexpr ::std::size_t kField_DKMLGHNPODM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE01C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIDMPPHIGIA_TypeDefinitionIndex = 44849u;
#pragma pack(push, 1)
class GIDMPPHIGIA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelLevelEnvConfig* EOLEFDMJNNE; // 0x10
    ::System::String* NKNKNFNGHJC; // 0x18
    ::Il2CppList<::OMJDPLIKJEM*>* PJIAPLDJHDL; // 0x20
    ::System::Boolean PJGOCPDOAOL; // 0x28
    ::System::Boolean OJPDDAOJJKC; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 OCPMLIBCHPD; // 0x2C
    ::System::Int32 DKMLGHNPODM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDMPPHIGIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDMPPHIGIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIDMPPHIGIA) == 0x38, "GIDMPPHIGIA size mismatch");
static_assert(offsetof(GIDMPPHIGIA, EOLEFDMJNNE) == 0x10, "GIDMPPHIGIA.EOLEFDMJNNE offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, NKNKNFNGHJC) == 0x18, "GIDMPPHIGIA.NKNKNFNGHJC offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, PJIAPLDJHDL) == 0x20, "GIDMPPHIGIA.PJIAPLDJHDL offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, PJGOCPDOAOL) == 0x28, "GIDMPPHIGIA.PJGOCPDOAOL offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, OJPDDAOJJKC) == 0x29, "GIDMPPHIGIA.OJPDDAOJJKC offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, OCPMLIBCHPD) == 0x2C, "GIDMPPHIGIA.OCPMLIBCHPD offset mismatch");
static_assert(offsetof(GIDMPPHIGIA, DKMLGHNPODM) == 0x30, "GIDMPPHIGIA.DKMLGHNPODM offset mismatch");
UNITYSDK_DIAG_POP
