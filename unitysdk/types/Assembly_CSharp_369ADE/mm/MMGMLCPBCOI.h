#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMGMLCPBCOI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA12BC0)

namespace offsets {
struct MMGMLCPBCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85282u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBNHCGIDDDC = 0x10u;
    static constexpr ::std::size_t kField_ILIPCNCIPBB = 0x18u;
    static constexpr ::std::size_t kField_HODNMBAEKPG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA12BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMGMLCPBCOI_TypeDefinitionIndex = 85282u;
#pragma pack(push, 1)
class MMGMLCPBCOI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OBNHCGIDDDC; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* ILIPCNCIPBB; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* HODNMBAEKPG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA12BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMGMLCPBCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMGMLCPBCOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMGMLCPBCOI) == 0x28, "MMGMLCPBCOI size mismatch");
static_assert(offsetof(MMGMLCPBCOI, OBNHCGIDDDC) == 0x10, "MMGMLCPBCOI.OBNHCGIDDDC offset mismatch");
static_assert(offsetof(MMGMLCPBCOI, ILIPCNCIPBB) == 0x18, "MMGMLCPBCOI.ILIPCNCIPBB offset mismatch");
static_assert(offsetof(MMGMLCPBCOI, HODNMBAEKPG) == 0x20, "MMGMLCPBCOI.HODNMBAEKPG offset mismatch");
UNITYSDK_DIAG_POP
