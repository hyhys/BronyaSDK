#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMDGCBKGLF_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0CB0)

namespace offsets {
struct IIMDGCBKGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67520u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDs = 0x10u;
    static constexpr ::std::size_t kField_Base = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDD0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMDGCBKGLF_TypeDefinitionIndex = 67520u;
#pragma pack(push, 1)
class IIMDGCBKGLF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* IDs; // 0x10
    ::PMDPEENJIHC* Base; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDD0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMDGCBKGLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMDGCBKGLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMDGCBKGLF) == 0x20, "IIMDGCBKGLF size mismatch");
static_assert(offsetof(IIMDGCBKGLF, IDs) == 0x10, "IIMDGCBKGLF.IDs offset mismatch");
static_assert(offsetof(IIMDGCBKGLF, Base) == 0x18, "IIMDGCBKGLF.Base offset mismatch");
UNITYSDK_DIAG_POP
