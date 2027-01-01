#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_AEAHMNIDFNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C37A0)

namespace RPG::Client {
namespace offsets {
struct FallingObjectTemplate__AEAHMNIDFNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPPHAPMOPLF = 0x10u;
    static constexpr ::std::size_t kField_HLMADHIMMMC = 0x18u;
    static constexpr ::std::size_t kField_CGMKAMEDFNI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C37A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FallingObjectTemplate__AEAHMNIDFNJ_TypeDefinitionIndex = 74129u;
#pragma pack(push, 1)
class FallingObjectTemplate__AEAHMNIDFNJ : public ::Il2CppObject {
public:
    ::UnityEngine::Material* PPPHAPMOPLF; // 0x10
    ::UnityEngine::Mesh* HLMADHIMMMC; // 0x18
    ::System::Int32 CGMKAMEDFNI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_AEAHMNIDFNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_AEAHMNIDFNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FallingObjectTemplate__AEAHMNIDFNJ) == 0x28, "FallingObjectTemplate__AEAHMNIDFNJ size mismatch");
static_assert(offsetof(FallingObjectTemplate__AEAHMNIDFNJ, PPPHAPMOPLF) == 0x10, "FallingObjectTemplate__AEAHMNIDFNJ.PPPHAPMOPLF offset mismatch");
static_assert(offsetof(FallingObjectTemplate__AEAHMNIDFNJ, HLMADHIMMMC) == 0x18, "FallingObjectTemplate__AEAHMNIDFNJ.HLMADHIMMMC offset mismatch");
static_assert(offsetof(FallingObjectTemplate__AEAHMNIDFNJ, CGMKAMEDFNI) == 0x20, "FallingObjectTemplate__AEAHMNIDFNJ.CGMKAMEDFNI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
