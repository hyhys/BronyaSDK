#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLJCPILKAEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC165600)

namespace offsets {
struct JLJCPILKAEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82945u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNLCBAAIPCH = 0x10u;
    static constexpr ::std::size_t kField_AIPOOKIFBOA = 0x18u;
    static constexpr ::std::size_t kField_FDJKPEDGKDG = 0x20u;
    static constexpr ::std::size_t kField_BOFGHEHAMKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC165600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLJCPILKAEG_TypeDefinitionIndex = 82945u;
#pragma pack(push, 1)
class JLJCPILKAEG : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* PNLCBAAIPCH; // 0x10
    ::Il2CppDictionary<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, ::UnityEngine::GameObject*>* AIPOOKIFBOA; // 0x18
    ::UnityEngine::Transform* FDJKPEDGKDG; // 0x20
    ::COBPCKBMOCM* BOFGHEHAMKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC165600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJCPILKAEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJCPILKAEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLJCPILKAEG) == 0x30, "JLJCPILKAEG size mismatch");
static_assert(offsetof(JLJCPILKAEG, PNLCBAAIPCH) == 0x10, "JLJCPILKAEG.PNLCBAAIPCH offset mismatch");
static_assert(offsetof(JLJCPILKAEG, AIPOOKIFBOA) == 0x18, "JLJCPILKAEG.AIPOOKIFBOA offset mismatch");
static_assert(offsetof(JLJCPILKAEG, FDJKPEDGKDG) == 0x20, "JLJCPILKAEG.FDJKPEDGKDG offset mismatch");
static_assert(offsetof(JLJCPILKAEG, BOFGHEHAMKC) == 0x28, "JLJCPILKAEG.BOFGHEHAMKC offset mismatch");
UNITYSDK_DIAG_POP
