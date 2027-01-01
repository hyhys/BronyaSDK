#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEPFHILKPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1035DEE0)
#define DGEPFHILKPM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1035DE90)

namespace offsets {
struct DGEPFHILKPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84798u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEICGCKOAM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035DEE0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1035DE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEPFHILKPM_TypeDefinitionIndex = 84798u;
#pragma pack(push, 1)
class DGEPFHILKPM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*>* GDEICGCKOAM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPFHILKPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPFHILKPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1035DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPFHILKPM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPFHILKPM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEPFHILKPM) == 0x18, "DGEPFHILKPM size mismatch");
static_assert(offsetof(DGEPFHILKPM, GDEICGCKOAM) == 0x10, "DGEPFHILKPM.GDEICGCKOAM offset mismatch");
UNITYSDK_DIAG_POP
