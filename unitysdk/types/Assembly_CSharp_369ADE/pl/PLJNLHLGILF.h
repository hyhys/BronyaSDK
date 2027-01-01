#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PLJNLHLGILF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4606D0)

namespace offsets {
struct PLJNLHLGILF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76633u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4606D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLJNLHLGILF_TypeDefinitionIndex = 76633u;
#pragma pack(push, 1)
class PLJNLHLGILF : public ::Il2CppObject {
public:
    ::RPG::Client::UIFloatingTextType GMPGDEINODK; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID AABNPBGMOFN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4606D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJNLHLGILF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJNLHLGILF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLJNLHLGILF) == 0x28, "PLJNLHLGILF size mismatch");
static_assert(offsetof(PLJNLHLGILF, GMPGDEINODK) == 0x10, "PLJNLHLGILF.GMPGDEINODK offset mismatch");
static_assert(offsetof(PLJNLHLGILF, AABNPBGMOFN) == 0x18, "PLJNLHLGILF.AABNPBGMOFN offset mismatch");
UNITYSDK_DIAG_POP
