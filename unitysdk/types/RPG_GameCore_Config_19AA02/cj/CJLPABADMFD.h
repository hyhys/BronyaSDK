#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJLPABADMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD76A00)
#define CJLPABADMFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6B320)

namespace offsets {
struct CJLPABADMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12406u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBNALLEGIFH = 0x10u;
    static constexpr ::std::size_t kField_KEDCLDIKAGC = 0x18u;
    static constexpr ::std::size_t kField_PCEHNLCLKGH = 0x20u;
    static constexpr ::std::size_t kField_ENGGEFINDPH = 0x28u;
    static constexpr ::std::size_t kField_BFANELAELAK = 0x30u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x34u;
    static constexpr ::std::size_t kField_ADEJDFIJOKF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD76A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6B320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJLPABADMFD_TypeDefinitionIndex = 12406u;
#pragma pack(push, 1)
class CJLPABADMFD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::NEBMBGBIHHH, ::System::UInt32>* IBNALLEGIFH; // 0x10
    ::Il2CppArray<::RPG::GameCore::MechCraftTraitType>* KEDCLDIKAGC; // 0x18
    ::Il2CppArray<::System::UInt32>* PCEHNLCLKGH; // 0x20
    ::Il2CppArray<::System::UInt32>* ENGGEFINDPH; // 0x28
    ::System::UInt32 BFANELAELAK; // 0x30
    ::System::UInt32 PHFMCACHFIJ; // 0x34
    ::System::Boolean ADEJDFIJOKF; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD76A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLPABADMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLPABADMFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CJLPABADMFD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CJLPABADMFD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLPABADMFD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJLPABADMFD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLPABADMFD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJLPABADMFD) == 0x40, "CJLPABADMFD size mismatch");
static_assert(offsetof(CJLPABADMFD, IBNALLEGIFH) == 0x10, "CJLPABADMFD.IBNALLEGIFH offset mismatch");
static_assert(offsetof(CJLPABADMFD, KEDCLDIKAGC) == 0x18, "CJLPABADMFD.KEDCLDIKAGC offset mismatch");
static_assert(offsetof(CJLPABADMFD, PCEHNLCLKGH) == 0x20, "CJLPABADMFD.PCEHNLCLKGH offset mismatch");
static_assert(offsetof(CJLPABADMFD, ENGGEFINDPH) == 0x28, "CJLPABADMFD.ENGGEFINDPH offset mismatch");
static_assert(offsetof(CJLPABADMFD, BFANELAELAK) == 0x30, "CJLPABADMFD.BFANELAELAK offset mismatch");
static_assert(offsetof(CJLPABADMFD, PHFMCACHFIJ) == 0x34, "CJLPABADMFD.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(CJLPABADMFD, ADEJDFIJOKF) == 0x38, "CJLPABADMFD.ADEJDFIJOKF offset mismatch");
UNITYSDK_DIAG_POP
