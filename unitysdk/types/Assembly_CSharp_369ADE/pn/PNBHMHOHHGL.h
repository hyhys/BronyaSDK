#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNBHMHOHHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD490320)

namespace offsets {
struct PNBHMHOHHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_OpType = 0x18u;
    static constexpr ::std::size_t kField_Base = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD490320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNBHMHOHHGL_TypeDefinitionIndex = 67516u;
#pragma pack(push, 1)
class PNBHMHOHHGL : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::System::String* OpType; // 0x18
    ::PMDPEENJIHC* Base; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD490320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBHMHOHHGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBHMHOHHGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNBHMHOHHGL) == 0x28, "PNBHMHOHHGL size mismatch");
static_assert(offsetof(PNBHMHOHHGL, ID) == 0x10, "PNBHMHOHHGL.ID offset mismatch");
static_assert(offsetof(PNBHMHOHHGL, OpType) == 0x18, "PNBHMHOHHGL.OpType offset mismatch");
static_assert(offsetof(PNBHMHOHHGL, Base) == 0x20, "PNBHMHOHHGL.Base offset mismatch");
UNITYSDK_DIAG_POP
