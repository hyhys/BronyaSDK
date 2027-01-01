#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinDeckRecommendTiming.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define OFHBIFPNNBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F306470)
#define OFHBIFPNNBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F306280)

namespace offsets {
struct OFHBIFPNNBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11963u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJBEMAEAEIL = 0x10u;
    static constexpr ::std::size_t kField_OFIGPIFELHJ = 0x18u;
    static constexpr ::std::size_t kField_LOALOLNACOA = 0x20u;
    static constexpr ::std::size_t kField_JGAKLKBOPEG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F306470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F306280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFHBIFPNNBH_TypeDefinitionIndex = 11963u;
#pragma pack(push, 1)
class OFHBIFPNNBH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NJBEMAEAEIL; // 0x10
    ::Il2CppArray<::System::UInt32>* OFIGPIFELHJ; // 0x18
    ::RPG::GameCore::FateRinHouguOwnerType LOALOLNACOA; // 0x20
    ::RPG::GameCore::FateRinDeckRecommendTiming JGAKLKBOPEG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F306470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHBIFPNNBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHBIFPNNBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OFHBIFPNNBH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F306280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OFHBIFPNNBH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHBIFPNNBH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OFHBIFPNNBH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHBIFPNNBH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFHBIFPNNBH) == 0x28, "OFHBIFPNNBH size mismatch");
static_assert(offsetof(OFHBIFPNNBH, NJBEMAEAEIL) == 0x10, "OFHBIFPNNBH.NJBEMAEAEIL offset mismatch");
static_assert(offsetof(OFHBIFPNNBH, OFIGPIFELHJ) == 0x18, "OFHBIFPNNBH.OFIGPIFELHJ offset mismatch");
static_assert(offsetof(OFHBIFPNNBH, LOALOLNACOA) == 0x20, "OFHBIFPNNBH.LOALOLNACOA offset mismatch");
static_assert(offsetof(OFHBIFPNNBH, JGAKLKBOPEG) == 0x24, "OFHBIFPNNBH.JGAKLKBOPEG offset mismatch");
UNITYSDK_DIAG_POP
