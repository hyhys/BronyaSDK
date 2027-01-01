#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COMJAMGMBDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44900)

namespace offsets {
struct COMJAMGMBDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45321u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_PELKIGKHMNK = 0x18u;
    static constexpr ::std::size_t kField_KDOOEIHJDDD = 0x20u;
    static constexpr ::std::size_t kField_FOAIMPPILHN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COMJAMGMBDG_TypeDefinitionIndex = 45321u;
#pragma pack(push, 1)
class COMJAMGMBDG : public ::Il2CppObject {
public:
    ::Entitas::IContext* BKIFMPHBIAK; // 0x10
    ::Il2CppList<::System::Int32>* PELKIGKHMNK; // 0x18
    ::System::Int32 KDOOEIHJDDD; // 0x20
    ::System::Int32 FOAIMPPILHN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMJAMGMBDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMJAMGMBDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COMJAMGMBDG) == 0x28, "COMJAMGMBDG size mismatch");
static_assert(offsetof(COMJAMGMBDG, BKIFMPHBIAK) == 0x10, "COMJAMGMBDG.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(COMJAMGMBDG, PELKIGKHMNK) == 0x18, "COMJAMGMBDG.PELKIGKHMNK offset mismatch");
static_assert(offsetof(COMJAMGMBDG, KDOOEIHJDDD) == 0x20, "COMJAMGMBDG.KDOOEIHJDDD offset mismatch");
static_assert(offsetof(COMJAMGMBDG, FOAIMPPILHN) == 0x24, "COMJAMGMBDG.FOAIMPPILHN offset mismatch");
UNITYSDK_DIAG_POP
