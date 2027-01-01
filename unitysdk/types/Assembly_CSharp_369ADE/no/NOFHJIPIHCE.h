#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NOFHJIPIHCE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93AD0)

namespace offsets {
struct NOFHJIPIHCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49475u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDMBKLOAKIG = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::size_t kField_GBGNNIDPBBE = 0x1Cu;
    static constexpr ::std::size_t kField_PJHMJKEIGOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD93AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOFHJIPIHCE_TypeDefinitionIndex = 49475u;
#pragma pack(push, 1)
class NOFHJIPIHCE : public ::Il2CppObject {
public:
    ::System::String* EDMBKLOAKIG; // 0x10
    ::System::Int32 HCDEOKNIGKG; // 0x18
    ::System::UInt32 GBGNNIDPBBE; // 0x1C
    ::RPG::Client::TextID PJHMJKEIGOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD93AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFHJIPIHCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFHJIPIHCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOFHJIPIHCE) == 0x30, "NOFHJIPIHCE size mismatch");
static_assert(offsetof(NOFHJIPIHCE, EDMBKLOAKIG) == 0x10, "NOFHJIPIHCE.EDMBKLOAKIG offset mismatch");
static_assert(offsetof(NOFHJIPIHCE, HCDEOKNIGKG) == 0x18, "NOFHJIPIHCE.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(NOFHJIPIHCE, GBGNNIDPBBE) == 0x1C, "NOFHJIPIHCE.GBGNNIDPBBE offset mismatch");
static_assert(offsetof(NOFHJIPIHCE, PJHMJKEIGOA) == 0x20, "NOFHJIPIHCE.PJHMJKEIGOA offset mismatch");
UNITYSDK_DIAG_POP
