#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define PNNLCOJOPBD_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AF1B0)
#define PNNLCOJOPBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4AF120)
#define PNNLCOJOPBD_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xD4AF1C0)

namespace offsets {
struct PNNLCOJOPBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLHAIDNNEEL = 0x10u;
    static constexpr ::std::size_t kField_DGEIHDFONAP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AF1B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4AF120u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xD4AF1C0u;
    static constexpr int kSlot_MOKNCFJICIC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNLCOJOPBD_TypeDefinitionIndex = 64913u;
#pragma pack(push, 1)
class PNNLCOJOPBD : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* HLHAIDNNEEL; // 0x10
    ::UnityEngine::Vector2 DGEIHDFONAP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNLCOJOPBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNLCOJOPBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PNNLCOJOPBD* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4AF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PNNLCOJOPBD* BPLPBPMEODA(::UnityEngine::Texture2D* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNLCOJOPBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNNLCOJOPBD* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNLCOJOPBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xD4AF1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNLCOJOPBD_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNLCOJOPBD_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNLCOJOPBD) == 0x20, "PNNLCOJOPBD size mismatch");
static_assert(offsetof(PNNLCOJOPBD, HLHAIDNNEEL) == 0x10, "PNNLCOJOPBD.HLHAIDNNEEL offset mismatch");
static_assert(offsetof(PNNLCOJOPBD, DGEIHDFONAP) == 0x18, "PNNLCOJOPBD.DGEIHDFONAP offset mismatch");
UNITYSDK_DIAG_POP
