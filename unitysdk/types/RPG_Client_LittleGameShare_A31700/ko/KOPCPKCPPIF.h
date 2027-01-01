#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOPCPKCPPIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E2AC0)

namespace offsets {
struct KOPCPKCPPIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38843u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHHIKFDCELA = 0x10u;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E2AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOPCPKCPPIF_TypeDefinitionIndex = 38843u;
#pragma pack(push, 1)
class KOPCPKCPPIF : public ::Il2CppObject {
public:
    ::System::UInt32 MHHIKFDCELA; // 0x10
    ::System::UInt32 FDOELDMEBPE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPCPKCPPIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPCPKCPPIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOPCPKCPPIF) == 0x18, "KOPCPKCPPIF size mismatch");
static_assert(offsetof(KOPCPKCPPIF, MHHIKFDCELA) == 0x10, "KOPCPKCPPIF.MHHIKFDCELA offset mismatch");
static_assert(offsetof(KOPCPKCPPIF, FDOELDMEBPE) == 0x14, "KOPCPKCPPIF.FDOELDMEBPE offset mismatch");
UNITYSDK_DIAG_POP
