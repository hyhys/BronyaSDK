#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOGGFNELOEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F72E0)
#define HOGGFNELOEL_OGFHOGEFBJF_OFFSET UNITYSDK_OFFSET(0x1E4F71A0)

namespace offsets {
struct HOGGFNELOEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F72E0u;
    static constexpr ::std::uintptr_t kRva_OGFHOGEFBJF = 0x1E4F71A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGGFNELOEL_TypeDefinitionIndex = 43227u;
#pragma pack(push, 1)
class HOGGFNELOEL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGGFNELOEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGGFNELOEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGFHOGEFBJF = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGFHOGEFBJF { static constexpr ::std::uintptr_t rva = 0x1E4F71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFHOGEFBJF"; using Fn = Fn_OGFHOGEFBJF; };
    ::System::String* OGFHOGEFBJF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGGFNELOEL_OGFHOGEFBJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGGFNELOEL_OGFHOGEFBJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGGFNELOEL) == 0x10, "HOGGFNELOEL size mismatch");
UNITYSDK_DIAG_POP
