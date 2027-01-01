#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EIIDDKDCOCL_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC1F70)

namespace offsets {
struct EIIDDKDCOCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78965u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLFEMHDPNEO = 0x10u;
    static constexpr ::std::size_t kField_ONBFILEPHPC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIIDDKDCOCL_TypeDefinitionIndex = 78965u;
#pragma pack(push, 1)
class EIIDDKDCOCL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* FLFEMHDPNEO; // 0x10
    ::RPG::Client::TextID ONBFILEPHPC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIDDKDCOCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIDDKDCOCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIIDDKDCOCL) == 0x28, "EIIDDKDCOCL size mismatch");
static_assert(offsetof(EIIDDKDCOCL, FLFEMHDPNEO) == 0x10, "EIIDDKDCOCL.FLFEMHDPNEO offset mismatch");
static_assert(offsetof(EIIDDKDCOCL, ONBFILEPHPC) == 0x18, "EIIDDKDCOCL.ONBFILEPHPC offset mismatch");
UNITYSDK_DIAG_POP
