#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AHDANEIIJML_EFOONJMOFED_CTOR_OFFSET UNITYSDK_OFFSET(0xF5818D0)
#define AHDANEIIJML_EFOONJMOFED_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF581810)

namespace offsets {
struct AHDANEIIJML__EFOONJMOFED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5818D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF581810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHDANEIIJML__EFOONJMOFED_TypeDefinitionIndex = 84461u;
#pragma pack(push, 1)
class AHDANEIIJML__EFOONJMOFED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5818D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_EFOONJMOFED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_EFOONJMOFED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AHDANEIIJML* (*)(void*, ::RPG::Client::TextID, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF581810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AHDANEIIJML* BPLPBPMEODA(::RPG::Client::TextID a1, ::System::Boolean a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_EFOONJMOFED_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHDANEIIJML* (*)(void*, ::RPG::Client::TextID, ::System::Boolean, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_EFOONJMOFED_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHDANEIIJML__EFOONJMOFED) == 0x10, "AHDANEIIJML__EFOONJMOFED size mismatch");
UNITYSDK_DIAG_POP
