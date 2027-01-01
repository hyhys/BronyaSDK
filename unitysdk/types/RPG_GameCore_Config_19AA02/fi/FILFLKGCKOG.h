#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FILFLKGCKOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4F9D0)
#define FILFLKGCKOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4F7F0)

namespace offsets {
struct FILFLKGCKOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11318u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_JJHIJKAJLFD = 0x14u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE4F9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE4F7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FILFLKGCKOG_TypeDefinitionIndex = 11318u;
#pragma pack(push, 1)
class FILFLKGCKOG : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::System::Boolean JJHIJKAJLFD; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE4F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FILFLKGCKOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FILFLKGCKOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FILFLKGCKOG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE4F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FILFLKGCKOG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FILFLKGCKOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FILFLKGCKOG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FILFLKGCKOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FILFLKGCKOG) == 0x28, "FILFLKGCKOG size mismatch");
static_assert(offsetof(FILFLKGCKOG, PHFMCACHFIJ) == 0x10, "FILFLKGCKOG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FILFLKGCKOG, JJHIJKAJLFD) == 0x14, "FILFLKGCKOG.JJHIJKAJLFD offset mismatch");
static_assert(offsetof(FILFLKGCKOG, NMAHGFAPENI) == 0x18, "FILFLKGCKOG.NMAHGFAPENI offset mismatch");
UNITYSDK_DIAG_POP
