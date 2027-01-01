#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAEAOGMOHHA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5ABA90)
#define DAEAOGMOHHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5ABA40)

namespace offsets {
struct DAEAOGMOHHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5ABA90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5ABA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAEAOGMOHHA_TypeDefinitionIndex = 65234u;
#pragma pack(push, 1)
class DAEAOGMOHHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5ABA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAEAOGMOHHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAEAOGMOHHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5ABA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BLPBNHJNGID* BPLPBPMEODA(::KDLIDKMMNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAEAOGMOHHA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAEAOGMOHHA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAEAOGMOHHA) == 0x10, "DAEAOGMOHHA size mismatch");
UNITYSDK_DIAG_POP
