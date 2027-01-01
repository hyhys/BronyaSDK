#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPIAJEAEOL_CTOR_OFFSET UNITYSDK_OFFSET(0x178C1460)

namespace offsets {
struct HPPIAJEAEOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66964u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGDKHKENMF = 0x10u;
    static constexpr ::std::size_t kField_BBCBMBIGEPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C1460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPIAJEAEOL_TypeDefinitionIndex = 66964u;
#pragma pack(push, 1)
class HPPIAJEAEOL : public ::Il2CppObject {
public:
    using u_u_O = ::HPPIAJEAEOL__u_u_O;
    ::RPG::Client::BaseGameFlow* BEGDKHKENMF; // 0x10
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* BBCBMBIGEPH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPIAJEAEOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPIAJEAEOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPIAJEAEOL) == 0x20, "HPPIAJEAEOL size mismatch");
static_assert(offsetof(HPPIAJEAEOL, BEGDKHKENMF) == 0x10, "HPPIAJEAEOL.BEGDKHKENMF offset mismatch");
static_assert(offsetof(HPPIAJEAEOL, BBCBMBIGEPH) == 0x18, "HPPIAJEAEOL.BBCBMBIGEPH offset mismatch");
UNITYSDK_DIAG_POP
