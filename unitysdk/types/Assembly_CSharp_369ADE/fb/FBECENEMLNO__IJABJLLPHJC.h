#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FBECENEMLNO_IJABJLLPHJC_CTOR_OFFSET UNITYSDK_OFFSET(0x170CA8D0)
#define FBECENEMLNO_IJABJLLPHJC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170CA810)

namespace offsets {
struct FBECENEMLNO__IJABJLLPHJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CA8D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170CA810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBECENEMLNO__IJABJLLPHJC_TypeDefinitionIndex = 84422u;
#pragma pack(push, 1)
class FBECENEMLNO__IJABJLLPHJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_IJABJLLPHJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_IJABJLLPHJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FBECENEMLNO* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170CA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FBECENEMLNO* BPLPBPMEODA(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_IJABJLLPHJC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBECENEMLNO* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_IJABJLLPHJC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBECENEMLNO__IJABJLLPHJC) == 0x10, "FBECENEMLNO__IJABJLLPHJC size mismatch");
UNITYSDK_DIAG_POP
