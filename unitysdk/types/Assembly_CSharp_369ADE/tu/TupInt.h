#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_TUPINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59960)

namespace ScenenLightManager {
namespace offsets {
struct TupInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51099u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sid = 0x10u;
    static constexpr ::std::size_t kField_id = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TupInt_TypeDefinitionIndex = 51099u;
#pragma pack(push, 1)
class TupInt : public ::Il2CppObject {
public:
    ::System::Int32 sid; // 0x10
    ::System::Int32 id; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_TUPINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_TUPINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TupInt) == 0x18, "TupInt size mismatch");
static_assert(offsetof(TupInt, sid) == 0x10, "TupInt.sid offset mismatch");
static_assert(offsetof(TupInt, id) == 0x14, "TupInt.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
