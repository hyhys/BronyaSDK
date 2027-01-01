#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIKFJEEPMPG__CLODAPGKIOJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PIKFJEEPMPG_DPBJHINPPEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B2C30)
#define PIKFJEEPMPG_DPBJHINPPEB_NFDNHGMCHML_OFFSET UNITYSDK_OFFSET(0xD3B2B10)
#define PIKFJEEPMPG_DPBJHINPPEB_DEFOLDBLKKM_OFFSET UNITYSDK_OFFSET(0xD3B2BB0)

namespace offsets {
struct PIKFJEEPMPG__DPBJHINPPEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73828u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B2C30u;
    static constexpr ::std::uintptr_t kRva_NFDNHGMCHML = 0xD3B2B10u;
    static constexpr int kSlot_NFDNHGMCHML = 4;
    static constexpr ::std::uintptr_t kRva_DEFOLDBLKKM = 0xD3B2BB0u;
    static constexpr int kSlot_DEFOLDBLKKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKFJEEPMPG__DPBJHINPPEB_TypeDefinitionIndex = 73828u;
#pragma pack(push, 1)
class PIKFJEEPMPG__DPBJHINPPEB : public ::PIKFJEEPMPG__CLODAPGKIOJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_DPBJHINPPEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_DPBJHINPPEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDNHGMCHML = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFDNHGMCHML { static constexpr ::std::uintptr_t rva = 0xD3B2B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NFDNHGMCHML"; using Fn = Fn_NFDNHGMCHML; };
    ::System::Boolean NFDNHGMCHML(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_DPBJHINPPEB_NFDNHGMCHML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_DPBJHINPPEB_NFDNHGMCHML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NFDNHGMCHML(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DEFOLDBLKKM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DEFOLDBLKKM { static constexpr ::std::uintptr_t rva = 0xD3B2BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DEFOLDBLKKM"; using Fn = Fn_DEFOLDBLKKM; };
    ::System::Void DEFOLDBLKKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_DPBJHINPPEB_DEFOLDBLKKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_DPBJHINPPEB_DEFOLDBLKKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DEFOLDBLKKM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKFJEEPMPG__DPBJHINPPEB) == 0x28, "PIKFJEEPMPG__DPBJHINPPEB size mismatch");
UNITYSDK_DIAG_POP
