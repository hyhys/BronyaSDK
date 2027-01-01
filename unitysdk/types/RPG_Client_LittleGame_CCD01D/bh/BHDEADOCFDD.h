#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/kb/KBPLIDDOKLC.h"

#define BHDEADOCFDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889A90)

namespace offsets {
struct BHDEADOCFDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45133u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E889A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHDEADOCFDD_TypeDefinitionIndex = 45133u;
#pragma pack(push, 1)
class BHDEADOCFDD : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimWaterReflectionConfig* EABKOHGCHFP; // 0x10
    ::KBPLIDDOKLC BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E889A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDEADOCFDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDEADOCFDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHDEADOCFDD) == 0x90, "BHDEADOCFDD size mismatch");
static_assert(offsetof(BHDEADOCFDD, EABKOHGCHFP) == 0x10, "BHDEADOCFDD.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BHDEADOCFDD, BPAPBAFOMCH) == 0x18, "BHDEADOCFDD.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
