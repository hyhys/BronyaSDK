#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GBPPLGFHHOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAE4E0)
#define GBPPLGFHHOO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAAE480)

namespace offsets {
struct GBPPLGFHHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45179u;
    static constexpr ::std::size_t kSize = 0x348u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACKDLFEPFMC = 0x338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAAE4E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAAE480u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBPPLGFHHOO_TypeDefinitionIndex = 45179u;
#pragma pack(push, 1)
class GBPPLGFHHOO : public ::NOOHPODHIAA {
public:
    ::UnityEngine::Vector3 ACKDLFEPFMC; // 0x338
    ::std::uint8_t _tail_pad_0x344[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAAE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBPPLGFHHOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBPPLGFHHOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAAE480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBPPLGFHHOO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBPPLGFHHOO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBPPLGFHHOO) == 0x348, "GBPPLGFHHOO size mismatch");
static_assert(offsetof(GBPPLGFHHOO, ACKDLFEPFMC) == 0x338, "GBPPLGFHHOO.ACKDLFEPFMC offset mismatch");
UNITYSDK_DIAG_POP
