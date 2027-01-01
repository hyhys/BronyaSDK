#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGKHIKFLKLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3617B0)

namespace offsets {
struct PGKHIKFLKLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFIFDHMLIAD = 0x10u;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3617B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGKHIKFLKLM_TypeDefinitionIndex = 85252u;
#pragma pack(push, 1)
class PGKHIKFLKLM : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::CardStateChangeContext* BFIFDHMLIAD; // 0x10
    ::HLOHDPOEMDK* HNEOOKPBCNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3617B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLOHDPOEMDK* a1, ::RPG::Client::FateRin::CardStateChangeContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGKHIKFLKLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK*, ::RPG::Client::FateRin::CardStateChangeContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGKHIKFLKLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGKHIKFLKLM) == 0x20, "PGKHIKFLKLM size mismatch");
static_assert(offsetof(PGKHIKFLKLM, BFIFDHMLIAD) == 0x10, "PGKHIKFLKLM.BFIFDHMLIAD offset mismatch");
static_assert(offsetof(PGKHIKFLKLM, HNEOOKPBCNK) == 0x18, "PGKHIKFLKLM.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
