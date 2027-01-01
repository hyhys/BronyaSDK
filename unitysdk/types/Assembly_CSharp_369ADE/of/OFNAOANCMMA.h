#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFNAOANCMMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF277D0)

namespace offsets {
struct OFNAOANCMMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64699u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APINNAAKCOB = 0x10u;
    static constexpr ::std::size_t kField_OLKDGBCPDEH = 0x18u;
    static constexpr ::std::size_t kField_GPGOJBOBLKG = 0x1Cu;
    static constexpr ::std::size_t kField_JKOCMNCPNEA = 0x20u;
    static constexpr ::std::size_t kField_KLBIJIMBEBM = 0x24u;
    static constexpr ::std::size_t kField_CBAGLPOPOJE = 0x28u;
    static constexpr ::std::size_t kField_OMEKJNADCKI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF277D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFNAOANCMMA_TypeDefinitionIndex = 64699u;
#pragma pack(push, 1)
class OFNAOANCMMA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* APINNAAKCOB; // 0x10
    ::System::UInt32 OLKDGBCPDEH; // 0x18
    ::System::Int32 GPGOJBOBLKG; // 0x1C
    ::System::UInt32 JKOCMNCPNEA; // 0x20
    ::System::UInt32 KLBIJIMBEBM; // 0x24
    ::System::UInt32 CBAGLPOPOJE; // 0x28
    ::System::Int32 OMEKJNADCKI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF277D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNAOANCMMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNAOANCMMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFNAOANCMMA) == 0x30, "OFNAOANCMMA size mismatch");
static_assert(offsetof(OFNAOANCMMA, APINNAAKCOB) == 0x10, "OFNAOANCMMA.APINNAAKCOB offset mismatch");
static_assert(offsetof(OFNAOANCMMA, OLKDGBCPDEH) == 0x18, "OFNAOANCMMA.OLKDGBCPDEH offset mismatch");
static_assert(offsetof(OFNAOANCMMA, GPGOJBOBLKG) == 0x1C, "OFNAOANCMMA.GPGOJBOBLKG offset mismatch");
static_assert(offsetof(OFNAOANCMMA, JKOCMNCPNEA) == 0x20, "OFNAOANCMMA.JKOCMNCPNEA offset mismatch");
static_assert(offsetof(OFNAOANCMMA, KLBIJIMBEBM) == 0x24, "OFNAOANCMMA.KLBIJIMBEBM offset mismatch");
static_assert(offsetof(OFNAOANCMMA, CBAGLPOPOJE) == 0x28, "OFNAOANCMMA.CBAGLPOPOJE offset mismatch");
static_assert(offsetof(OFNAOANCMMA, OMEKJNADCKI) == 0x2C, "OFNAOANCMMA.OMEKJNADCKI offset mismatch");
UNITYSDK_DIAG_POP
