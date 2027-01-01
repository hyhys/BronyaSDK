#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOLOIOMPBHO_CTOR_OFFSET UNITYSDK_OFFSET(0xD14A120)
#define BOLOIOMPBHO_FMBHCCGHAKB_OFFSET UNITYSDK_OFFSET(0xD149EB0)
#define BOLOIOMPBHO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD14A090)

namespace offsets {
struct BOLOIOMPBHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51194u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LACBLLBHPIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14A120u;
    static constexpr ::std::uintptr_t kRva_FMBHCCGHAKB = 0xD149EB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD14A090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOLOIOMPBHO_TypeDefinitionIndex = 51194u;
#pragma pack(push, 1)
class BOLOIOMPBHO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* LACBLLBHPIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLOIOMPBHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLOIOMPBHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMBHCCGHAKB = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FMBHCCGHAKB { static constexpr ::std::uintptr_t rva = 0xD149EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBHCCGHAKB"; using Fn = Fn_FMBHCCGHAKB; };
    ::System::Void FMBHCCGHAKB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLOIOMPBHO_FMBHCCGHAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLOIOMPBHO_FMBHCCGHAKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD14A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLOIOMPBHO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLOIOMPBHO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOLOIOMPBHO) == 0x18, "BOLOIOMPBHO size mismatch");
static_assert(offsetof(BOLOIOMPBHO, LACBLLBHPIO) == 0x10, "BOLOIOMPBHO.LACBLLBHPIO offset mismatch");
UNITYSDK_DIAG_POP
