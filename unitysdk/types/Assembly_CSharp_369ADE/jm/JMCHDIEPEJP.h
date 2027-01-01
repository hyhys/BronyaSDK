#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMCHDIEPEJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1797B0)
#define JMCHDIEPEJP_GNCMNBHMIPE_OFFSET UNITYSDK_OFFSET(0xC179740)

namespace offsets {
struct JMCHDIEPEJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68771u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJDMHBKCEEM = 0x10u;
    static constexpr ::std::size_t kField_ONHHCMNCOLI = 0x18u;
    static constexpr ::std::size_t kField_KIAOBNHIAPO = 0x20u;
    static constexpr ::std::size_t kField_DLIBPIIIAIB = 0x28u;
    static constexpr ::std::size_t kField_PDNGFBJEDCL = 0x2Cu;
    static constexpr ::std::size_t kField_CFEFFDMCKKO = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1797B0u;
    static constexpr ::std::uintptr_t kRva_GNCMNBHMIPE = 0xC179740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMCHDIEPEJP_TypeDefinitionIndex = 68771u;
#pragma pack(push, 1)
class JMCHDIEPEJP : public ::Il2CppObject {
public:
    ::System::String* OJDMHBKCEEM; // 0x10
    ::RPG::GameCore::LevelDialogInfo* ONHHCMNCOLI; // 0x18
    ::System::String* KIAOBNHIAPO; // 0x20
    ::System::UInt32 DLIBPIIIAIB; // 0x28
    ::System::Boolean PDNGFBJEDCL; // 0x2C
    ::System::Boolean CFEFFDMCKKO; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCHDIEPEJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCHDIEPEJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCMNBHMIPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCMNBHMIPE { static constexpr ::std::uintptr_t rva = 0xC179740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCMNBHMIPE"; using Fn = Fn_GNCMNBHMIPE; };
    ::System::Void GNCMNBHMIPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCHDIEPEJP_GNCMNBHMIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCHDIEPEJP_GNCMNBHMIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMCHDIEPEJP) == 0x30, "JMCHDIEPEJP size mismatch");
static_assert(offsetof(JMCHDIEPEJP, OJDMHBKCEEM) == 0x10, "JMCHDIEPEJP.OJDMHBKCEEM offset mismatch");
static_assert(offsetof(JMCHDIEPEJP, ONHHCMNCOLI) == 0x18, "JMCHDIEPEJP.ONHHCMNCOLI offset mismatch");
static_assert(offsetof(JMCHDIEPEJP, KIAOBNHIAPO) == 0x20, "JMCHDIEPEJP.KIAOBNHIAPO offset mismatch");
static_assert(offsetof(JMCHDIEPEJP, DLIBPIIIAIB) == 0x28, "JMCHDIEPEJP.DLIBPIIIAIB offset mismatch");
static_assert(offsetof(JMCHDIEPEJP, PDNGFBJEDCL) == 0x2C, "JMCHDIEPEJP.PDNGFBJEDCL offset mismatch");
static_assert(offsetof(JMCHDIEPEJP, CFEFFDMCKKO) == 0x2D, "JMCHDIEPEJP.CFEFFDMCKKO offset mismatch");
UNITYSDK_DIAG_POP
