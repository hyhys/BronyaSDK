#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lj/LJGCILDAOEP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NEBMBGBIHHH.h"

#define KLBFAHHPJMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1265B0)
#define KLBFAHHPJMJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1263D0)

namespace offsets {
struct KLBFAHHPJMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHILMAPCAHM = 0x10u;
    static constexpr ::std::size_t kField_EHLMAJICIGJ = 0x18u;
    static constexpr ::std::size_t kField_OAPONHEHCOJ = 0x1Cu;
    static constexpr ::std::size_t kField_CADLBIKGCCP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1265B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1263D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLBFAHHPJMJ_TypeDefinitionIndex = 12443u;
#pragma pack(push, 1)
class KLBFAHHPJMJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* OHILMAPCAHM; // 0x10
    ::System::UInt32 EHLMAJICIGJ; // 0x18
    ::LJGCILDAOEP OAPONHEHCOJ; // 0x1C
    ::NEBMBGBIHHH CADLBIKGCCP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1265B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBFAHHPJMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBFAHHPJMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KLBFAHHPJMJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1263D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KLBFAHHPJMJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBFAHHPJMJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KLBFAHHPJMJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBFAHHPJMJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLBFAHHPJMJ) == 0x28, "KLBFAHHPJMJ size mismatch");
static_assert(offsetof(KLBFAHHPJMJ, OHILMAPCAHM) == 0x10, "KLBFAHHPJMJ.OHILMAPCAHM offset mismatch");
static_assert(offsetof(KLBFAHHPJMJ, EHLMAJICIGJ) == 0x18, "KLBFAHHPJMJ.EHLMAJICIGJ offset mismatch");
static_assert(offsetof(KLBFAHHPJMJ, OAPONHEHCOJ) == 0x1C, "KLBFAHHPJMJ.OAPONHEHCOJ offset mismatch");
static_assert(offsetof(KLBFAHHPJMJ, CADLBIKGCCP) == 0x20, "KLBFAHHPJMJ.CADLBIKGCCP offset mismatch");
UNITYSDK_DIAG_POP
