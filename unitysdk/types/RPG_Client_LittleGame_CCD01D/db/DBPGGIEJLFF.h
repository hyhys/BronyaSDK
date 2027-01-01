#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PLGBFIJIACG.h"

#define DBPGGIEJLFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4B440)

namespace offsets {
struct DBPGGIEJLFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBPGGIEJLFF_TypeDefinitionIndex = 45090u;
#pragma pack(push, 1)
class DBPGGIEJLFF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimTrampolineConfig* EABKOHGCHFP; // 0x10
    ::PLGBFIJIACG BPAPBAFOMCH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPGGIEJLFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPGGIEJLFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBPGGIEJLFF) == 0x20, "DBPGGIEJLFF size mismatch");
static_assert(offsetof(DBPGGIEJLFF, EABKOHGCHFP) == 0x10, "DBPGGIEJLFF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(DBPGGIEJLFF, BPAPBAFOMCH) == 0x18, "DBPGGIEJLFF.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
