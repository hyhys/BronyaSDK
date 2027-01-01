#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGCPGEBDHPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD62190)

namespace offsets {
struct IGCPGEBDHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58710u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLCBFBENLEC = 0x10u;
    static constexpr ::std::size_t kField_HELJNHNDCJP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD62190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGCPGEBDHPE_TypeDefinitionIndex = 58710u;
#pragma pack(push, 1)
class IGCPGEBDHPE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JLCBFBENLEC; // 0x10
    ::System::Boolean HELJNHNDCJP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD62190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCPGEBDHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCPGEBDHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGCPGEBDHPE) == 0x20, "IGCPGEBDHPE size mismatch");
static_assert(offsetof(IGCPGEBDHPE, JLCBFBENLEC) == 0x10, "IGCPGEBDHPE.JLCBFBENLEC offset mismatch");
static_assert(offsetof(IGCPGEBDHPE, HELJNHNDCJP) == 0x18, "IGCPGEBDHPE.HELJNHNDCJP offset mismatch");
UNITYSDK_DIAG_POP
