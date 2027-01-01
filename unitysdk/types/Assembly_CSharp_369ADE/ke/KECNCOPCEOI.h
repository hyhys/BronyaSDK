#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ng/NGGKJBIIFLO.h"

#define KECNCOPCEOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E6990)

namespace offsets {
struct KECNCOPCEOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58220u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E6990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KECNCOPCEOI_TypeDefinitionIndex = 58220u;
#pragma pack(push, 1)
class KECNCOPCEOI : public ::NGGKJBIIFLO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentVisibilityForUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAttachmentVisibilityForUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KECNCOPCEOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAttachmentVisibilityForUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KECNCOPCEOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KECNCOPCEOI) == 0x30, "KECNCOPCEOI size mismatch");
UNITYSDK_DIAG_POP
