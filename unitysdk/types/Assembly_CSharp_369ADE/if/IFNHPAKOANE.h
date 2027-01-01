#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFNHPAKOANE_CTOR_OFFSET UNITYSDK_OFFSET(0x17A26790)
#define IFNHPAKOANE_CIOEDCPDEPA_OFFSET UNITYSDK_OFFSET(0x17A25930)
#define IFNHPAKOANE_IOKIHHEAJLL_OFFSET UNITYSDK_OFFSET(0x17A260D0)

namespace offsets {
struct IFNHPAKOANE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69763u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIILNFBDFDK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A26790u;
    static constexpr ::std::uintptr_t kRva_CIOEDCPDEPA = 0x17A25930u;
    static constexpr ::std::uintptr_t kRva_IOKIHHEAJLL = 0x17A260D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFNHPAKOANE_TypeDefinitionIndex = 69763u;
#pragma pack(push, 1)
class IFNHPAKOANE : public ::Il2CppObject {
public:
    using u_u_c = ::IFNHPAKOANE__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesSkill*>* JIILNFBDFDK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A26790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIOEDCPDEPA = ::Il2CppList<::RPG::Client::PlanetFesSkillPhase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CIOEDCPDEPA { static constexpr ::std::uintptr_t rva = 0x17A25930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOEDCPDEPA"; using Fn = Fn_CIOEDCPDEPA; };
    ::Il2CppList<::RPG::Client::PlanetFesSkillPhase*>* CIOEDCPDEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_CIOEDCPDEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesSkillPhase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_CIOEDCPDEPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKIHHEAJLL = ::Il2CppList<::RPG::Client::PlanetFesSkill*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOKIHHEAJLL { static constexpr ::std::uintptr_t rva = 0x17A260D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKIHHEAJLL"; using Fn = Fn_IOKIHHEAJLL; };
    ::Il2CppList<::RPG::Client::PlanetFesSkill*>* IOKIHHEAJLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNHPAKOANE_IOKIHHEAJLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesSkill*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNHPAKOANE_IOKIHHEAJLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFNHPAKOANE) == 0x18, "IFNHPAKOANE size mismatch");
static_assert(offsetof(IFNHPAKOANE, JIILNFBDFDK) == 0x10, "IFNHPAKOANE.JIILNFBDFDK offset mismatch");
UNITYSDK_DIAG_POP
