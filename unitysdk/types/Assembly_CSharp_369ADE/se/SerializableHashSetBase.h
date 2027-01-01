#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SERIALIZABLEHASHSETBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF94B220)

namespace RPG::CustomRP {
namespace offsets {
struct SerializableHashSetBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializableHashSetBase_TypeDefinitionIndex = 54077u;
#pragma pack(push, 1)
class SerializableHashSetBase : public ::Il2CppObject {
public:
    using JMNLEBPLEGM = ::RPG::CustomRP::SerializableHashSetBase__JMNLEBPLEGM;
    using HashSet_1 = ::RPG::CustomRP::SerializableHashSetBase__HashSet_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SERIALIZABLEHASHSETBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SERIALIZABLEHASHSETBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializableHashSetBase) == 0x10, "SerializableHashSetBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
