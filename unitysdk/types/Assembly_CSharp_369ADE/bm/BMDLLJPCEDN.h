#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMDLLJPCEDN_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0A650)

namespace offsets {
struct BMDLLJPCEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDLLJPCEDN_TypeDefinitionIndex = 49841u;
#pragma pack(push, 1)
class BMDLLJPCEDN : public ::Il2CppObject {
public:
    ::System::String* BJCBMNHOAGO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDLLJPCEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDLLJPCEDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDLLJPCEDN) == 0x18, "BMDLLJPCEDN size mismatch");
static_assert(offsetof(BMDLLJPCEDN, BJCBMNHOAGO) == 0x10, "BMDLLJPCEDN.BJCBMNHOAGO offset mismatch");
UNITYSDK_DIAG_POP
