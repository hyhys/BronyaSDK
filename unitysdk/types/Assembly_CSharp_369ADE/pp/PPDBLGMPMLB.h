#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PPDBLGMPMLB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DEF40)
#define PPDBLGMPMLB_IIKFLDECIOK_OFFSET UNITYSDK_OFFSET(0xD4DE7E0)
#define PPDBLGMPMLB_CCJDEIIFNCO_OFFSET UNITYSDK_OFFSET(0xD4DE9D0)
#define PPDBLGMPMLB_EHFGFNEONHF_OFFSET UNITYSDK_OFFSET(0xD4DEB60)

namespace offsets {
struct PPDBLGMPMLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72867u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HODPFMNNFGP = 0x10u;
    static constexpr ::std::size_t kField_MIDIPDKEKIN = 0x18u;
    static constexpr ::std::size_t kField_BFKFMMEMKOM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DEF40u;
    static constexpr ::std::uintptr_t kRva_IIKFLDECIOK = 0xD4DE7E0u;
    static constexpr ::std::uintptr_t kRva_CCJDEIIFNCO = 0xD4DE9D0u;
    static constexpr ::std::uintptr_t kRva_EHFGFNEONHF = 0xD4DEB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPDBLGMPMLB_TypeDefinitionIndex = 72867u;
#pragma pack(push, 1)
class PPDBLGMPMLB : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector4>* HODPFMNNFGP; // 0x10
    ::Il2CppArray<::UnityEngine::Vector4>* MIDIPDKEKIN; // 0x18
    ::Il2CppArray<::UnityEngine::Vector4>* BFKFMMEMKOM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDBLGMPMLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDBLGMPMLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIKFLDECIOK = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIKFLDECIOK { static constexpr ::std::uintptr_t rva = 0xD4DE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKFLDECIOK"; using Fn = Fn_IIKFLDECIOK; };
    ::UnityEngine::Vector3 IIKFLDECIOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDBLGMPMLB_IIKFLDECIOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDBLGMPMLB_IIKFLDECIOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCJDEIIFNCO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CCJDEIIFNCO { static constexpr ::std::uintptr_t rva = 0xD4DE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJDEIIFNCO"; using Fn = Fn_CCJDEIIFNCO; };
    ::System::Single CCJDEIIFNCO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDBLGMPMLB_CCJDEIIFNCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDBLGMPMLB_CCJDEIIFNCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFGFNEONHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFGFNEONHF { static constexpr ::std::uintptr_t rva = 0xD4DEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFGFNEONHF"; using Fn = Fn_EHFGFNEONHF; };
    ::System::Void EHFGFNEONHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDBLGMPMLB_EHFGFNEONHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDBLGMPMLB_EHFGFNEONHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPDBLGMPMLB) == 0x28, "PPDBLGMPMLB size mismatch");
static_assert(offsetof(PPDBLGMPMLB, HODPFMNNFGP) == 0x10, "PPDBLGMPMLB.HODPFMNNFGP offset mismatch");
static_assert(offsetof(PPDBLGMPMLB, MIDIPDKEKIN) == 0x18, "PPDBLGMPMLB.MIDIPDKEKIN offset mismatch");
static_assert(offsetof(PPDBLGMPMLB, BFKFMMEMKOM) == 0x20, "PPDBLGMPMLB.BFKFMMEMKOM offset mismatch");
UNITYSDK_DIAG_POP
