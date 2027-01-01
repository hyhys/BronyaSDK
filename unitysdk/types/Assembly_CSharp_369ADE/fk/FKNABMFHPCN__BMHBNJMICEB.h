#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKNABMFHPCN_BMHBNJMICEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D850)
#define FKNABMFHPCN_BMHBNJMICEB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1726D7C0)

namespace offsets {
struct FKNABMFHPCN__BMHBNJMICEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726D850u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1726D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKNABMFHPCN__BMHBNJMICEB_TypeDefinitionIndex = 84331u;
#pragma pack(push, 1)
class FKNABMFHPCN__BMHBNJMICEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_BMHBNJMICEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_BMHBNJMICEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FKNABMFHPCN* (*)(void*, ::FIEEBCKMKDF*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1726D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FKNABMFHPCN* BPLPBPMEODA(::FIEEBCKMKDF* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_BMHBNJMICEB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNABMFHPCN* (*)(void*, ::FIEEBCKMKDF*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_BMHBNJMICEB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKNABMFHPCN__BMHBNJMICEB) == 0x10, "FKNABMFHPCN__BMHBNJMICEB size mismatch");
UNITYSDK_DIAG_POP
