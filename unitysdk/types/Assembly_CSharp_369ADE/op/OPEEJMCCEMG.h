#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define OPEEJMCCEMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B1BE0)
#define OPEEJMCCEMG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD0B1C40)

namespace offsets {
struct OPEEJMCCEMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77393u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLBCJFLEAMN = 0x20u;
    static constexpr ::std::size_t kField_KFOEFBPENPP = 0x21u;
    static constexpr ::std::size_t kField_MHIPFCLLDLD = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B1BE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD0B1C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPEEJMCCEMG_TypeDefinitionIndex = 77393u;
#pragma pack(push, 1)
class OPEEJMCCEMG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::System::Boolean CLBCJFLEAMN; // 0x20
    ::System::Boolean KFOEFBPENPP; // 0x21
    ::System::Boolean MHIPFCLLDLD; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEEJMCCEMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEEJMCCEMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD0B1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEEJMCCEMG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEEJMCCEMG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPEEJMCCEMG) == 0x28, "OPEEJMCCEMG size mismatch");
static_assert(offsetof(OPEEJMCCEMG, CLBCJFLEAMN) == 0x20, "OPEEJMCCEMG.CLBCJFLEAMN offset mismatch");
static_assert(offsetof(OPEEJMCCEMG, KFOEFBPENPP) == 0x21, "OPEEJMCCEMG.KFOEFBPENPP offset mismatch");
static_assert(offsetof(OPEEJMCCEMG, MHIPFCLLDLD) == 0x22, "OPEEJMCCEMG.MHIPFCLLDLD offset mismatch");
UNITYSDK_DIAG_POP
