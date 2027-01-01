#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNAAMMKHAHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88C370)

namespace offsets {
struct BNAAMMKHAHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::size_t kField_EDCNKGHPHFC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNAAMMKHAHM_TypeDefinitionIndex = 45119u;
#pragma pack(push, 1)
class BNAAMMKHAHM : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimInteractEmitterConfig* EABKOHGCHFP; // 0x10
    ::System::Int32 MNMHMECGDAK; // 0x18
    ::System::Boolean EDCNKGHPHFC; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAAMMKHAHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAAMMKHAHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNAAMMKHAHM) == 0x20, "BNAAMMKHAHM size mismatch");
static_assert(offsetof(BNAAMMKHAHM, EABKOHGCHFP) == 0x10, "BNAAMMKHAHM.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BNAAMMKHAHM, MNMHMECGDAK) == 0x18, "BNAAMMKHAHM.MNMHMECGDAK offset mismatch");
static_assert(offsetof(BNAAMMKHAHM, EDCNKGHPHFC) == 0x1C, "BNAAMMKHAHM.EDCNKGHPHFC offset mismatch");
UNITYSDK_DIAG_POP
