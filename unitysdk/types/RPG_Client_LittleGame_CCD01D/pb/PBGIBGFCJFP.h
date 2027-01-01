#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PBGIBGFCJFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2160)
#define PBGIBGFCJFP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9C2100)

namespace offsets {
struct PBGIBGFCJFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45178u;
    static constexpr ::std::size_t kSize = 0x348u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACKDLFEPFMC = 0x338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2160u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9C2100u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBGIBGFCJFP_TypeDefinitionIndex = 45178u;
#pragma pack(push, 1)
class PBGIBGFCJFP : public ::NOOHPODHIAA {
public:
    ::UnityEngine::Vector3 ACKDLFEPFMC; // 0x338
    ::std::uint8_t _tail_pad_0x344[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGIBGFCJFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGIBGFCJFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9C2100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGIBGFCJFP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGIBGFCJFP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBGIBGFCJFP) == 0x348, "PBGIBGFCJFP size mismatch");
static_assert(offsetof(PBGIBGFCJFP, ACKDLFEPFMC) == 0x338, "PBGIBGFCJFP.ACKDLFEPFMC offset mismatch");
UNITYSDK_DIAG_POP
