#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBIGEIHIFDN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7F340)

namespace offsets {
struct JBIGEIHIFDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDLNOGGPKJF = 0x10u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7F340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBIGEIHIFDN_TypeDefinitionIndex = 64674u;
#pragma pack(push, 1)
class JBIGEIHIFDN : public ::Il2CppObject {
public:
    ::System::String* DDLNOGGPKJF; // 0x10
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIGEIHIFDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIGEIHIFDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBIGEIHIFDN) == 0x20, "JBIGEIHIFDN size mismatch");
static_assert(offsetof(JBIGEIHIFDN, DDLNOGGPKJF) == 0x10, "JBIGEIHIFDN.DDLNOGGPKJF offset mismatch");
static_assert(offsetof(JBIGEIHIFDN, BKIFMPHBIAK) == 0x18, "JBIGEIHIFDN.BKIFMPHBIAK offset mismatch");
UNITYSDK_DIAG_POP
