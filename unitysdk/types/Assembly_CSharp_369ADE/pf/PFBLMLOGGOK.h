#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PFBLMLOGGOK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3397F0)

namespace offsets {
struct PFBLMLOGGOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72592u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGOIDKOLPMO = 0x10u;
    static constexpr ::std::size_t kField_EDKJKBENBBL = 0x14u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3397F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFBLMLOGGOK_TypeDefinitionIndex = 72592u;
#pragma pack(push, 1)
class PFBLMLOGGOK : public ::Il2CppObject {
public:
    ::System::Int32 IGOIDKOLPMO; // 0x10
    ::System::Single EDKJKBENBBL; // 0x14
    ::RPG::Client::TextID KBEPAIAFLHL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3397F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFBLMLOGGOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFBLMLOGGOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFBLMLOGGOK) == 0x28, "PFBLMLOGGOK size mismatch");
static_assert(offsetof(PFBLMLOGGOK, IGOIDKOLPMO) == 0x10, "PFBLMLOGGOK.IGOIDKOLPMO offset mismatch");
static_assert(offsetof(PFBLMLOGGOK, EDKJKBENBBL) == 0x14, "PFBLMLOGGOK.EDKJKBENBBL offset mismatch");
static_assert(offsetof(PFBLMLOGGOK, KBEPAIAFLHL) == 0x18, "PFBLMLOGGOK.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
