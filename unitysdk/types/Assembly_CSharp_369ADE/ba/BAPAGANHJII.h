#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define BAPAGANHJII_CTOR_OFFSET UNITYSDK_OFFSET(0x17961510)
#define BAPAGANHJII_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17961570)
#define BAPAGANHJII_INTERP_OFFSET UNITYSDK_OFFSET(0x179615F0)

namespace offsets {
struct BAPAGANHJII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFOEFBPENPP = 0x20u;
    static constexpr ::std::size_t kField_CLBCJFLEAMN = 0x21u;
    static constexpr ::std::size_t kField_MHIPFCLLDLD = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17961510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17961570u;
    static constexpr ::std::uintptr_t kRva_Interp = 0x179615F0u;
    static constexpr int kSlot_Interp = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPAGANHJII_TypeDefinitionIndex = 77392u;
#pragma pack(push, 1)
class BAPAGANHJII : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::System::Boolean KFOEFBPENPP; // 0x20
    ::System::Boolean CLBCJFLEAMN; // 0x21
    ::System::Boolean MHIPFCLLDLD; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17961510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPAGANHJII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPAGANHJII_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17961570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPAGANHJII_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPAGANHJII_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0x179615F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPAGANHJII_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPAGANHJII_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Interp(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPAGANHJII) == 0x28, "BAPAGANHJII size mismatch");
static_assert(offsetof(BAPAGANHJII, KFOEFBPENPP) == 0x20, "BAPAGANHJII.KFOEFBPENPP offset mismatch");
static_assert(offsetof(BAPAGANHJII, CLBCJFLEAMN) == 0x21, "BAPAGANHJII.CLBCJFLEAMN offset mismatch");
static_assert(offsetof(BAPAGANHJII, MHIPFCLLDLD) == 0x22, "BAPAGANHJII.MHIPFCLLDLD offset mismatch");
UNITYSDK_DIAG_POP
