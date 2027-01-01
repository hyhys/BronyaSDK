#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOCFHHENHIH_CTOR_OFFSET UNITYSDK_OFFSET(0xD072870)
#define OOCFHHENHIH_POINTERPOSITION_OFFSET UNITYSDK_OFFSET(0xD0727E0)

namespace offsets {
struct OOCFHHENHIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD072870u;
    static constexpr ::std::uintptr_t kRva_PointerPosition = 0xD0727E0u;
    static constexpr int kSlot_PointerPosition = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOCFHHENHIH_TypeDefinitionIndex = 76294u;
#pragma pack(push, 1)
class OOCFHHENHIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD072870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCFHHENHIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCFHHENHIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PointerPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PointerPosition { static constexpr ::std::uintptr_t rva = 0xD0727E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PointerPosition"; using Fn = Fn_PointerPosition; };
    ::UnityEngine::Vector3 PointerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCFHHENHIH_POINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCFHHENHIH_POINTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_PointerPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOCFHHENHIH) == 0x10, "OOCFHHENHIH size mismatch");
UNITYSDK_DIAG_POP
