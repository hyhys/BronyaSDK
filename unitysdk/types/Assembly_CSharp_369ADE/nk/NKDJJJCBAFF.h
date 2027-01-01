#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NKDJJJCBAFF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC48A0)

namespace offsets {
struct NKDJJJCBAFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72832u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBJICLPDGFD = 0x10u;
    static constexpr ::std::size_t kField_NGOPIKCKJMA = 0x18u;
    static constexpr ::std::size_t kField_DPIJEOOFHIN = 0x20u;
    static constexpr ::std::size_t kField_OLKEBGEMAOD = 0x28u;
    static constexpr ::std::size_t kField_BNGJDBHHMFO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC48A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKDJJJCBAFF_TypeDefinitionIndex = 72832u;
#pragma pack(push, 1)
class NKDJJJCBAFF : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* NBJICLPDGFD; // 0x10
    ::UnityEngine::Transform* NGOPIKCKJMA; // 0x18
    ::UnityEngine::Vector2 DPIJEOOFHIN; // 0x20
    ::System::Single OLKEBGEMAOD; // 0x28
    ::UnityEngine::Vector3 BNGJDBHHMFO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDJJJCBAFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDJJJCBAFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKDJJJCBAFF) == 0x38, "NKDJJJCBAFF size mismatch");
static_assert(offsetof(NKDJJJCBAFF, NBJICLPDGFD) == 0x10, "NKDJJJCBAFF.NBJICLPDGFD offset mismatch");
static_assert(offsetof(NKDJJJCBAFF, NGOPIKCKJMA) == 0x18, "NKDJJJCBAFF.NGOPIKCKJMA offset mismatch");
static_assert(offsetof(NKDJJJCBAFF, DPIJEOOFHIN) == 0x20, "NKDJJJCBAFF.DPIJEOOFHIN offset mismatch");
static_assert(offsetof(NKDJJJCBAFF, OLKEBGEMAOD) == 0x28, "NKDJJJCBAFF.OLKEBGEMAOD offset mismatch");
static_assert(offsetof(NKDJJJCBAFF, BNGJDBHHMFO) == 0x2C, "NKDJJJCBAFF.BNGJDBHHMFO offset mismatch");
UNITYSDK_DIAG_POP
