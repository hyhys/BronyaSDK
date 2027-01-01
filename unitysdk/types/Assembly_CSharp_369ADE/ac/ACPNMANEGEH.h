#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ACPNMANEGEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE5C60)

namespace offsets {
struct ACPNMANEGEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73419u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACPNMANEGEH_TypeDefinitionIndex = 73419u;
#pragma pack(push, 1)
class ACPNMANEGEH : public ::System::Attribute {
public:
    ::RPG::GameCore::EventType LAOACNPDOLD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EventType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPNMANEGEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPNMANEGEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACPNMANEGEH) == 0x18, "ACPNMANEGEH size mismatch");
static_assert(offsetof(ACPNMANEGEH, LAOACNPDOLD) == 0x10, "ACPNMANEGEH.LAOACNPDOLD offset mismatch");
UNITYSDK_DIAG_POP
