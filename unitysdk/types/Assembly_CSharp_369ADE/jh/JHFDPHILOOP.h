#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFDPHILOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B5AC0)

namespace offsets {
struct JHFDPHILOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x10u;
    static constexpr ::std::size_t kField_IDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B5AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFDPHILOOP_TypeDefinitionIndex = 67524u;
#pragma pack(push, 1)
class JHFDPHILOOP : public ::Il2CppObject {
public:
    ::PMDPEENJIHC* Base; // 0x10
    ::Il2CppArray<::System::String*>* IDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFDPHILOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFDPHILOOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFDPHILOOP) == 0x20, "JHFDPHILOOP size mismatch");
static_assert(offsetof(JHFDPHILOOP, Base) == 0x10, "JHFDPHILOOP.Base offset mismatch");
static_assert(offsetof(JHFDPHILOOP, IDs) == 0x18, "JHFDPHILOOP.IDs offset mismatch");
UNITYSDK_DIAG_POP
