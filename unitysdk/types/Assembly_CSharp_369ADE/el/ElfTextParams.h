#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFTEXTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE12B600)

namespace RPG::Client {
namespace offsets {
struct ElfTextParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66378u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Params = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE12B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfTextParams_TypeDefinitionIndex = 66378u;
#pragma pack(push, 1)
class ElfTextParams : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* Params; // 0x10
    ::RPG::Client::TextID TextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE12B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTEXTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTEXTPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfTextParams) == 0x28, "ElfTextParams size mismatch");
static_assert(offsetof(ElfTextParams, Params) == 0x10, "ElfTextParams.Params offset mismatch");
static_assert(offsetof(ElfTextParams, TextID) == 0x18, "ElfTextParams.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
