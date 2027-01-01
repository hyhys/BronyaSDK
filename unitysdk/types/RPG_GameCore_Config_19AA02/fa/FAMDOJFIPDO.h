#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FAMDOJFIPDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE1AFE0)

namespace offsets {
struct FAMDOJFIPDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26156u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBJBDBHBKEK = 0x10u;
    static constexpr ::std::size_t kField_ENGGCENAFPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE1AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAMDOJFIPDO_TypeDefinitionIndex = 26156u;
#pragma pack(push, 1)
class FAMDOJFIPDO : public ::System::Attribute {
public:
    ::System::String* IBJBDBHBKEK; // 0x10
    ::System::String* ENGGCENAFPM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE1AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMDOJFIPDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMDOJFIPDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAMDOJFIPDO) == 0x20, "FAMDOJFIPDO size mismatch");
static_assert(offsetof(FAMDOJFIPDO, IBJBDBHBKEK) == 0x10, "FAMDOJFIPDO.IBJBDBHBKEK offset mismatch");
static_assert(offsetof(FAMDOJFIPDO, ENGGCENAFPM) == 0x18, "FAMDOJFIPDO.ENGGCENAFPM offset mismatch");
UNITYSDK_DIAG_POP
