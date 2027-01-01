#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define IAJLOFLABIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF52B30)
#define IAJLOFLABIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF52AE0)
#define IAJLOFLABIB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF52B40)

namespace offsets {
struct IAJLOFLABIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17630u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBAPNNJAJLE = 0x10u;
    static constexpr ::std::size_t kField_HHALMPFBJPC = 0x18u;
    static constexpr ::std::size_t kField_EDLFBJEJJPB = 0x20u;
    static constexpr ::std::size_t kField_AJMDINFOJLE = 0x28u;
    static constexpr ::std::size_t kField_GECLIFGNLKM = 0x30u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x34u;
    static constexpr ::std::size_t kField_JLLFPNIFOMB = 0x38u;
    static constexpr ::std::size_t kField_JOACOBOICAF = 0x3Cu;
    static constexpr ::std::size_t kField_FLIEDGKFNOL = 0x40u;
    static constexpr ::std::size_t kField_OBCOHALAFNG = 0x44u;
    static constexpr ::std::size_t kField_MAGEFLCHECM = 0x48u;
    static constexpr ::std::size_t kField_NPBLOMFBHBH = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF52B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF52AE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF52B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJLOFLABIB_TypeDefinitionIndex = 17630u;
#pragma pack(push, 1)
class IAJLOFLABIB : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::String* NBAPNNJAJLE; // 0x10
    ::System::String* HHALMPFBJPC; // 0x18
    ::System::String* EDLFBJEJJPB; // 0x20
    ::System::String* AJMDINFOJLE; // 0x28
    ::System::Single GECLIFGNLKM; // 0x30
    ::System::Int32 IMKHIDEBGEB; // 0x34
    ::System::Single JLLFPNIFOMB; // 0x38
    ::System::Single JOACOBOICAF; // 0x3C
    ::System::UInt32 FLIEDGKFNOL; // 0x40
    ::System::UInt32 OBCOHALAFNG; // 0x44
    ::System::UInt32 MAGEFLCHECM; // 0x48
    ::System::Boolean NPBLOMFBHBH; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF52B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLOFLABIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLOFLABIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IAJLOFLABIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF52AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IAJLOFLABIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLOFLABIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IAJLOFLABIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLOFLABIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IAJLOFLABIB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF52B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IAJLOFLABIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJLOFLABIB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IAJLOFLABIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJLOFLABIB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJLOFLABIB) == 0x50, "IAJLOFLABIB size mismatch");
static_assert(offsetof(IAJLOFLABIB, NBAPNNJAJLE) == 0x10, "IAJLOFLABIB.NBAPNNJAJLE offset mismatch");
static_assert(offsetof(IAJLOFLABIB, HHALMPFBJPC) == 0x18, "IAJLOFLABIB.HHALMPFBJPC offset mismatch");
static_assert(offsetof(IAJLOFLABIB, EDLFBJEJJPB) == 0x20, "IAJLOFLABIB.EDLFBJEJJPB offset mismatch");
static_assert(offsetof(IAJLOFLABIB, AJMDINFOJLE) == 0x28, "IAJLOFLABIB.AJMDINFOJLE offset mismatch");
static_assert(offsetof(IAJLOFLABIB, GECLIFGNLKM) == 0x30, "IAJLOFLABIB.GECLIFGNLKM offset mismatch");
static_assert(offsetof(IAJLOFLABIB, IMKHIDEBGEB) == 0x34, "IAJLOFLABIB.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(IAJLOFLABIB, JLLFPNIFOMB) == 0x38, "IAJLOFLABIB.JLLFPNIFOMB offset mismatch");
static_assert(offsetof(IAJLOFLABIB, JOACOBOICAF) == 0x3C, "IAJLOFLABIB.JOACOBOICAF offset mismatch");
static_assert(offsetof(IAJLOFLABIB, FLIEDGKFNOL) == 0x40, "IAJLOFLABIB.FLIEDGKFNOL offset mismatch");
static_assert(offsetof(IAJLOFLABIB, OBCOHALAFNG) == 0x44, "IAJLOFLABIB.OBCOHALAFNG offset mismatch");
static_assert(offsetof(IAJLOFLABIB, MAGEFLCHECM) == 0x48, "IAJLOFLABIB.MAGEFLCHECM offset mismatch");
static_assert(offsetof(IAJLOFLABIB, NPBLOMFBHBH) == 0x4C, "IAJLOFLABIB.NPBLOMFBHBH offset mismatch");
UNITYSDK_DIAG_POP
