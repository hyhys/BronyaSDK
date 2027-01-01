#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/ButtonShowPriority.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ILLJOMOEJGF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE78520)

namespace offsets {
struct ILLJOMOEJGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54724u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_LHAOGGODHCB = 0x18u;
    static constexpr ::std::size_t kField_DNOIFDEGGNA = 0x20u;
    static constexpr ::std::size_t kField_GDLFBAPFPBF = 0x28u;
    static constexpr ::std::size_t kField_DOPGIAJMFFO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE78520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLJOMOEJGF_TypeDefinitionIndex = 54724u;
#pragma pack(push, 1)
class ILLJOMOEJGF : public ::Il2CppObject {
public:
    ::System::String* PHFMCACHFIJ; // 0x10
    ::System::String* LHAOGGODHCB; // 0x18
    ::System::String* DNOIFDEGGNA; // 0x20
    ::RPG::Client::TextID GDLFBAPFPBF; // 0x28
    ::RPG::GameCore::ButtonShowPriority DOPGIAJMFFO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE78520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLJOMOEJGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLJOMOEJGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLJOMOEJGF) == 0x40, "ILLJOMOEJGF size mismatch");
static_assert(offsetof(ILLJOMOEJGF, PHFMCACHFIJ) == 0x10, "ILLJOMOEJGF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ILLJOMOEJGF, LHAOGGODHCB) == 0x18, "ILLJOMOEJGF.LHAOGGODHCB offset mismatch");
static_assert(offsetof(ILLJOMOEJGF, DNOIFDEGGNA) == 0x20, "ILLJOMOEJGF.DNOIFDEGGNA offset mismatch");
static_assert(offsetof(ILLJOMOEJGF, GDLFBAPFPBF) == 0x28, "ILLJOMOEJGF.GDLFBAPFPBF offset mismatch");
static_assert(offsetof(ILLJOMOEJGF, DOPGIAJMFFO) == 0x38, "ILLJOMOEJGF.DOPGIAJMFFO offset mismatch");
UNITYSDK_DIAG_POP
