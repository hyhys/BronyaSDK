#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define DBJKFNLCOJI_CTOR_OFFSET UNITYSDK_OFFSET(0xF841E00)

namespace offsets {
struct DBJKFNLCOJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIMPJFDCPCP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF841E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBJKFNLCOJI_TypeDefinitionIndex = 70266u;
#pragma pack(push, 1)
class DBJKFNLCOJI : public ::EBIMENNAEIE {
public:
    ::RPG::Client::RogueTournTitanBlessInfo* DIMPJFDCPCP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournTitanBlessInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF841E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournTitanBlessInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKFNLCOJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournTitanBlessInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKFNLCOJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBJKFNLCOJI) == 0x28, "DBJKFNLCOJI size mismatch");
static_assert(offsetof(DBJKFNLCOJI, DIMPJFDCPCP) == 0x20, "DBJKFNLCOJI.DIMPJFDCPCP offset mismatch");
UNITYSDK_DIAG_POP
